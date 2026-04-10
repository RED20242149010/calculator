#include <stdio.h>

int main() {
    int choice;
    double num1, num2, result;
    char again;

    do {
        printf("\n=====================================\n");
        printf("        SIMPLE CALCULATOR\n");
        printf("=====================================\n");
        printf("1. Addition (+)\n");
        printf("2. Subtraction (-)\n");
        printf("3. Multiplication (*)\n");
        printf("4. Division (/)\n");
        printf("5. Modulus (%%)\n");
        printf("=====================================\n");

        printf("Enter your choice (1-5): ");
        scanf("%d", &choice);

        printf("\nEnter first number: ");
        scanf("%lf", &num1);
        printf("Enter second number: ");
        scanf("%lf", &num2);

        printf("\n-------------------------------------\n");

        switch(choice) {
            case 1:
                result = num1 + num2;
                printf("Result: %.2lf + %.2lf = %.2lf\n", num1, num2, result);
                break;

            case 2:
                result = num1 - num2;
                printf("Result: %.2lf - %.2lf = %.2lf\n", num1, num2, result);
                break;

            case 3:
                result = num1 * num2;
                printf("Result: %.2lf * %.2lf = %.2lf\n", num1, num2, result);
                break;

            case 4:
                if(num2 != 0)
                    printf("Result: %.2lf / %.2lf = %.2lf\n", num1, num2, num1 / num2);
                else
                    printf("Error: Division by zero!\n");
                break;

            case 5:
                printf("Result: %d %% %d = %d\n", (int)num1, (int)num2, (int)num1 % (int)num2);
                break;

            default:
                printf("Invalid choice!\n");
        }

        printf("-------------------------------------\n");
        printf("Do you want to continue? (y/n): ");
        scanf(" %c", &again);

    } while(again == 'y' || again == 'Y');

    printf("\nThank you for using the calculator!\n");
    printf("=====================================\n");

    return 0;
}
