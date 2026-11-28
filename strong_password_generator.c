#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <ctype.h>

int main()
{
    char all[] =
        "abcdefghijklmnopqrstuvwxyz"
        "ABCDEFGHIJKLMNOPQRSTUVWXYZ"
        "0123456789"
        "!@#$%?&*";

    char password[51];
    int length;

    srand(time(NULL));

    printf("Enter password length (8-50): ");
    scanf("%d", &length);

    if (length < 8 || length > 50)
    {
        printf("Invalid length!\n");
        return 1;
    }

    int allLength = strlen(all);

    while (1)
    {
        int hasLower = 0;
        int hasUpper = 0;
        int hasDigit = 0;
        int hasSymbol = 0;

        for (int i = 0; i < length; i++)
        {
            password[i] = all[rand() % allLength];

            if (islower(password[i]))
                hasLower = 1;
            else if (isupper(password[i]))
                hasUpper = 1;
            else if (isdigit(password[i]))
                hasDigit = 1;
            else
                hasSymbol = 1;
        }

        password[length] = '\0';

        if (hasLower && hasUpper && hasDigit && hasSymbol)
            break;
    }

    printf("\nGenerated Strong Password: %s\n", password);

    return 0;
}
