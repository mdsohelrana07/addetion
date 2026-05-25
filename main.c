#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main()
{
    int number, guesses, count = 0;
    srand(time(NULL));
    number = rand() % 100 + 1;
    printf("Guesses the number: ");

    do
    {
        scanf("%d", &guesses);
        count++;

        if (guesses > number)
        {
            printf("You guessed a high number.\n");
        }
        else if (guesses < number)
        {
            printf("You guessed a low number.\n");
        }
        else
        {
            printf("You guessed the correct number. Count = %d\n", count);
        }

    } while (guesses != number);

    return 0;
}