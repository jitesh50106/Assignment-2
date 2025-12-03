#include <stdio.h>
#include <conio.h>
#include <windows.h>
#include <stdlib.h>
#include <time.h>

/*for bg sound*/
#include <mmsystem.h>

/* remove flicker */

void clear_screen_fast() {
    HANDLE h = GetStdHandle(STD_OUTPUT_HANDLE);
    COORD pos = {0, 0};
    SetConsoleCursorPosition(h, pos);
}

int main() {
    system("color 0F");
    PlaySound(TEXT("bg.wav"), NULL, SND_ASYNC | SND_LOOP);
    srand(time(0));
    
    int ch = 1; 

    while (ch) {
        int i;
        int x = 1;       // player position (0 to 2)               
        int step = 0;    // obstacle vertical movement           
        int obstaclePos = rand() % 3;   // 0,1,2 lane
        int score = 0;
        int lives = 3;                

        while (1) {

            // ---- INPUT ----
            if (_kbhit()) {
                char key = getch();   
                if (key == 75 && x > 0)  // LEFT arrow
				    x--;
                if (key == 77 && x < 2)   // RIGHT arrow
				    x++;
            }

            // ---- DRAW ----
		   //system("cls");
            clear_screen_fast();
            printf(" SCORE: %d   LIVES: %d\n", score, lives);
            printf("|--- --- ---|\n");

            for (i = 0; i < 10; i++) {
                if (i == step) {
                    if (obstaclePos == 0)
                        printf("| X        |\n");
                    else if (obstaclePos == 1)
                        printf("|     X    |\n");
                    else
                        printf("|        X |\n");
                } else {
                    printf("|           |\n");
                }
            }

            // ---- PLAYER ----
            if (x == 0)
                printf("| A         |\n");
            else if (x == 1)
                printf("|     A     |\n");
            else
                printf("|        A  |\n");

            // ---- COLLISION ----
            if (step == 9 && x == obstaclePos) {

//                PlaySound(NULL, NULL, 0);
//                PlaySound(TEXT("impact.wav"), NULL, SND_ASYNC);
                lives--;                           
                Sleep(800);

                if (lives == 0) {                  
                    printf("\nGAME OVER!\nFINAL SCORE: %d\n", score);
                    break;  
                }

                // reset obstacle after hit
                step = 0;
                obstaclePos = rand() % 3;
                continue;                          
            }
            
            Sleep(150);

            // Move obstacle down
            step++;

            // New obstacle
            if (step > 9) {
                step = 0;
                obstaclePos = rand() % 3; // new lane
                score+=10;
            }
        } 


        printf("\nDo you want to play again? (Y/N): ");
        char choice = getch();
        if (choice == 'Y' || choice == 'y') {
            ch = 1;
        } else {
            ch = 0;
            printf("\nThanks for playing!\n");
        }

    } 

    return 0;
}

