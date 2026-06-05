#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>

int main()

{
    char name[50];
    printf("Enter your name to play this game\n");
    scanf("%49s", name);

    srand(time(NULL)); // Seed the random number generator

    for (int i = 0; i < 3; i++)
    {
        printf("Enter your choice (1 for Rock, 2 for Paper, 3 for Scissors): ");
        int userChoice;
        scanf("%d", &userChoice);

        int computerchoice = rand() % 3 + 1; // Random choice for computer
        printf("Computer chose: %d\n", computerchoice);

        if (userChoice == computerchoice)
        {
            printf("ITS A TIE!!!!\n");
        }
        else if ((userChoice == 1 && computerchoice == 3) || (userChoice == 2 && computerchoice == 1) ||
                 (userChoice == 3 && computerchoice == 2))
        {
            printf("You win!\n");
        }
        else
        {
            printf("Computer wins!\n");
        }
       printf("Thank you for playing, %s!\n", name);
        printf("--------------------------------------------------\n");
        

    }

    return 0;
}