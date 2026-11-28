/*
 * CodeAlpha C Programming Internship
 * Task 1: Basic Calculator (switch-case)
 */
#include <stdio.h>

int main(void)
{
    char op;
    double num1, num2, result;
    char again = 'y';

    printf("=== Simple Calculator ===\n");

    while (again == 'y' || again == 'Y')
    {
        printf("\nEnter first number : ");
        if (scanf("%lf", &num1) != 1) {
            printf("Invalid number.\n");
            while (getchar() != '\n');      /* clear input buffer */
            continue;
        }

        printf("Enter operator (+, -, *, /) : ");
        scanf(" %c", &op);

        printf("Enter second number: ");
        if (scanf("%lf", &num2) != 1) {
            printf("Invalid number.\n");
            while (getchar() != '\n');
            continue;
        }

        switch (op)
        {
            case '+':
                result = num1 + num2;
                printf("Result: %.2f + %.2f = %.2f\n", num1, num2, result);
                break;
            case '-':
                result = num1 - num2;
                printf("Result: %.2f - %.2f = %.2f\n", num1, num2, result);
                break;
            case '*':
                result = num1 * num2;
                printf("Result: %.2f * %.2f = %.2f\n", num1, num2, result);
                break;
            case '/':
                if (num2 == 0)
                    printf("Error: Division by zero is not allowed.\n");
                else {
                    result = num1 / num2;
                    printf("Result: %.2f / %.2f = %.2f\n", num1, num2, result);
                }
                break;
            default:
                printf("Error: Invalid operator '%c'.\n", op);
        }

        printf("\nDo you want to calculate again? (y/n): ");
        scanf(" %c", &again);
    }

    printf("Thank you for using the calculator!\n");
    return 0;
}