#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    srand(time(0));
    int number = rand() % 100 + 1;
    printf("Number Guessing Game\n");
    printf("I have seleted a number between 1 and 100. try to guess it!\n");

    int guess,attempts=0;
    printf("Enter your guess:");
    scanf("%d",&guess);
    attempts++;

    while (guess != number)
    {
        if(guess < number)
        {
            printf("Number is higher that your guess!!!\n,try again**\n");          
        }
        else
        {
            printf("Number is lower that your guess!!!\ntry again**\n");
        }
        printf("Enter your guess: ");
        scanf("%d", &guess);
        attempts++;
    }
    
    printf("congratulations \n You guessed the number %d\n",number);
    printf("No. of Attempts: %d",attempts);
    return 0;
}