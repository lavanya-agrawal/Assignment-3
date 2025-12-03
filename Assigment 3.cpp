#include <stdio.h>
#include <conio.h>
#include <windows.h>
#include <stdlib.h>
#include <time.h>

#define W 30      // width of the area
#define H 15      // height of the area
#define MAX 50    // maximum snake size

int sx[MAX], sy[MAX];  // snake body
int slen;              // length(current)
int fx, fy;            // food position
int dir;               // 0=up,1=right,2=down,3=left (direction of snake)
int over;              // game over
int score;             // score

void go(int x, int y){
    COORD c = {x, y};
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), c);
}

void clear(){     //clear the screen
    system("cls");
}

void newFood(){        //new food icons at random positions(inside teh border
    fx = (rand() % (W - 2)) + 1;
    fy = (rand() % (H - 2)) + 1;
}

void startGame(){
    slen = 3;
    sx[0] = W / 2;  sy[0] = H / 2;   // head
    sx[1] = sx[0] - 1; sy[1] = sy[0];
    sx[2] = sx[1] - 1; sy[2] = sy[1];
    dir = 1;          // start right
    over = 0;
    score = 0;
    newFood();
}

void drawBorder(){
    int x, y;
    for(y = 0; y <= H; y++){
        for(x = 0; x <= W; x++){
            if(y == 0 || y == H || x == 0 || x == W)
                printf("#");
            else
                printf(" ");
        }
        printf("\n");
    }
}

void draw(){
    int i;
    clear();
    printf("Snakeu | Score: %d\n", score);
    drawBorder();

    // food
    go(fx, fy + 1);
    printf("F");

    // snake
    for(i = 0; i < slen; i++){
        go(sx[i], sy[i] + 1);
        if(i == 0) printf("O");
        else       printf("o");
    }
}

void input(){
    // read at most once per frame
    if(kbhit()){
        char ch = getch();
        if(ch == 'w' || ch == 'W') dir = 0;
        else if(ch == 'd' || ch == 'D') dir = 1;
        else if(ch == 's' || ch == 'S') dir = 2;
        else if(ch == 'a' || ch == 'A') dir = 3;
        else if(ch == 'x' || ch == 'X') over = 1;
    }
}

void moveSnake(){
    int i;
    // move body
    for(i = slen - 1; i > 0; i--){
        sx[i] = sx[i - 1];
        sy[i] = sy[i - 1];
    }
    // move head (1 step)
    if(dir == 0) sy[0]--;
    else if(dir == 1) sx[0]++;
    else if(dir == 2) sy[0]++;
    else if(dir == 3) sx[0]--;
}

void check(){
    int i;

    // wall hit
    if(sx[0] <= 0 || sx[0] >= W || sy[0] <= 0 || sy[0] >= H){
        over = 1;
        return;
    }

    // self hit
    for(i = 1; i < slen; i++){
        if(sx[0] == sx[i] && sy[0] == sy[i]){
            over = 1;
            return;
        }
    }

    // eat food
    if(sx[0] == fx && sy[0] == fy){
        if(slen < MAX) slen++;
        score += 5;
        Beep(600, 80);
        newFood();
    }
}

int main(){
    char again;

    srand(time(NULL));

    do{
        startGame();

        while(!over){
            draw();
            input();
            moveSnake();
            check();
            Sleep(300);   // very slow for baby mode
        }

        clear();
        printf("\nGame Over!\n");
        printf("Final Score: %d\n", score);
        printf("Play Snakeu again? (y/n): ");
        again = getch();

    }while(again == 'y' || again == 'Y');

    return 0;
}
