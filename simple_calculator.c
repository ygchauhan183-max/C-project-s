#include <stdio.h>
#include <math.h>
void printMenu()
{
    printf("\n\n\nWelcome a simple calculator: ");

    printf("\nChoose of the following Menu: ");
    printf("\n1. Add");
    printf("\n2. Subtract");
    printf("\n3. Multiply");
    printf("\n4. Divided");
    printf("\n5. Modulus");
    printf("\n6. Power");
    printf("\n7. Exist");
    printf("\nEmter your choice: ");
}
int main()
{
    int choice;
    double first, second, result;
    while (1)
    {
        printMenu();
        scanf("%d", &choice);
        if (choice == 7)
        {
            break;
        }
        if (choice < 1 || choice > 7)
        {
            fprintf(stderr, "Invalid Menu Choice:");
            continue;
        }

        printf("\nPlease enter the first number: ");
        scanf("%lf", &first);
        printf("Now, enter the second number: ");
        scanf("%lf", &second);

        switch (choice)
        {
        case 1:
            result = first + second;
            printf("\nResult of opration is: %.2f", result);
            break;
        case 2:
            result = first - second;
            printf("\nResult of opration is: %.2f", result);
            break;
        case 3:
            result = first * second;
            printf("\nResult of opration is: %.2f", result);
            break;
        case 4:
            if (second != 0)
            {
                result = first / second;
                printf("\nResult of opration is: %.2f", result);
            }
            else
            {
                printf("Disible not defined: ");
            }
            break;
        case 5:
            if (second != 0)
            {
                result = (int)first % (int)second;
                printf("\nResult of opration is: %.2f", result);
            }
            else
            {
                printf("Modulus not defined: ");
            }
            break;
        case 6:
            result = pow(first, second);
            printf("\nResult of opration is: %.2f", result);
        }
    }
    return 0;
}