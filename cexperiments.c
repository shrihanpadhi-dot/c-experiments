#include <stdio.h>

int main(void)
{
    printf("Hello, Fedora!\n");
    printf("Give me a number: ");
    int the_number = 0;
    while (true)
    {
        int number = 0;
        if (scanf(" %d", &number) != 1)
        {
            printf("You need to go back to first grade.\n");
            int character;
            printf("The number, again: ");
            while ((character = getchar()) != '\n' && character != EOF)
            {
            }
            // getchar consumes the first letter in the stdin buffer by reading it until newline as specified by condition in loop and yay happens.
        }
        else
        {
            the_number = number;
            break;
        }
    }
    printf("You entered: %d\n", the_number);
    return 0;
}