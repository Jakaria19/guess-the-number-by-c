#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    srand(time(0));
    int num, randomNumber = (rand() % 100) + 1, num_of_guess = 0;
    // printf("random number is: %d\n", randomNumber);

    printf("Guess the number between 1 to 100: \n");
    scanf("%d", &num);

    while (num != randomNumber)
    {
        if (num > randomNumber)
        {
            printf("Lower number please.\n");
            scanf("%d", &num);
        }
        else if (num < randomNumber)
        {
            printf("Higher number please.\n");
            scanf("%d", &num);
        }
        num_of_guess++;
    }

    printf("You have guessed the right number in %d guesses.\n", num_of_guess);
    printf("The number is: %d\n", randomNumber);

    return 0;
}