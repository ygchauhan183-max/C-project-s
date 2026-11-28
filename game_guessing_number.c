#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int guess = 0, random;
    int no_of_guessing = 0;
    srand(time(0));

    printf("~~~Welcome to the world of Guessing Number~~~\n");
    random = (rand() % 100) + 1; // 1 se 100 ke beech number

    do
    {
        printf("\nPlease enter your Guess Number between (1 to 100): ");
        fflush(stdout);

        if (scanf("%d", &guess) != 1)
        {
            printf("\nInvalid input. Program exit.\n");
            return 1;
        }
        no_of_guessing++;

        if (guess < random)
        {
            printf("Guess a larger number. ");
        }
        else if (guess > random)
        {
            printf("Guess a smaller number. ");
        }
        else
        {
            printf("Congratulation !!!You have successfully guessed the Number in %d attempts.", no_of_guessing);
        }

    } while (guess != random);

    printf("\nBye Bye, Thanks for playing.");
    printf("\nDeveloped By: Yogesh");

    return 0;
}