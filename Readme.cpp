#🐍 Snakeu – Simple Console Snake Game (C)
---
##About This Game
For assignment 3, I extended my earlier snake game idea and added more features to make it a proper little game.
Snakeu is a very simple console Snake game written in C.
It is made for beginners to understand basic game logic using arrays, loops, and simple keyboard input.

The game runs in the Windows console and uses ASCII characters to draw the snake, food, and border.
---
##What the Game Has
###✔ Snake Movement
The snake:

Is drawn using O for the head and o for the body.

Moves inside a box made of # characters.

Starts with a small length and moves one step at a time.

###✔ Food
Food is shown as F.

It appears at random positions inside the border.

When the snake’s head reaches the food, the snake grows longer and the score increases.

###✔ Score
The current score is shown at the top of the screen.

Each food eaten increases the score by 5 points.

###✔ Game Over Conditions
The game ends when:

The snake hits the wall (border).

The snake bites itself (head touches its own body).

The player presses X to quit.
---
##How to Play
Controls:

-W – move up

-S – move down

-A – move left

-D – move right

-X – quit the game

##Goal:

Move the snake to eat the food F.

Avoid hitting the walls and yourself.

Try to get the highest score you can.

When the game is over, you can choose to play again by pressing y or quit with any other key.

##What I Learned
While making Snakeu, I learned and practiced:

-Using arrays to store positions of snake body parts.

-Updating positions every frame to simulate movement.

-Basic collision detection with walls, food, and the snake itself.

-Using rand() and srand(time(NULL)) to place food randomly.

-Reading keyboard input without waiting using kbhit() and getch().

-Moving the console cursor using SetConsoleCursorPosition() to redraw the game.
---
##How to Run
This game is made for Windows.

Save the code as snakeu.c.

Open CMD or PowerShell in the folder where snakeu.c is saved.

Compile using GCC:

bash
gcc snakeu.c -o snakeu
snakeu.exe
---
##Note
This is a basic ASCII console game made in C for learning purposes.
It works best in the Windows command prompt or PowerShell.

Made by: Lavanya Agrawal
B.Tech CSE