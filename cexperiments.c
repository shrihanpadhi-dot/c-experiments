#include <stdio.h>
#include <string.h>
void clear_stdin_buffer(void)
{
    int character = 0;
    while ((character = getchar()) != '\n' && character != EOF)
    {
    }
}

int main(void)
{
    printf("Hello, Fedora!\n");
    printf("What's your full name? : ");
    char the_name[50];
    char name[50];
    char firstname[20];
    scanf("%19s", firstname);
    scanf("%49[^\n]", name);
    clear_stdin_buffer();
    printf("Do you want me to use your first or your full name? (first/full): ");
    char answer[6];
    scanf(" %5s", answer);
    clear_stdin_buffer();
    if (strcmp(answer, "full") == 0)
    {
        strcpy(the_name, firstname);
        strcat(the_name, name);
    }
    else if (strcmp(answer, "first") == 0)
    {
        strcpy(the_name, firstname);
    }
    else
    {
        printf("Invalid answer. Your name is hereby 'Dumb'.\n");
        strcpy(the_name, "Dumb");
    }

    printf("Hello, %s!\n", the_name);
    printf("Give me a number: ");
    int the_number = 0;

    while (true)
    {
        int number = 0;
        if (scanf(" %d", &number) != 1)
        {
            printf("You need to go back to first grade.\n");

            clear_stdin_buffer();
            printf("The number, again: ");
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