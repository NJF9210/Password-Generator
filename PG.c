#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    srand(time(0));
    int size;
    int wantSC;
    printf("How long do you want your password to be? ");
    scanf("%d", &size);
    char password[size + 1];
    password[size] = '\0';
    printf("Do you want special characters? (@ + ^ *)\n");
    printf("Type 1 for yes, or 0 for no: ");
    scanf("%d", &wantSC);
    for(int index = 0; index < size; index++)
    {
        char chr = rand() % 95 + 32;
        if(!wantSC && ((chr > 32 && chr < 48) || (chr > 57 && chr < 65) || (chr > 90 && chr < 97) || (chr < 127 && chr > 122)))
        {
            index--;
        }
        else
        {
            password[index] = chr;
        }
    }
    printf("Your password is %s\n", password);
    return 0;
}