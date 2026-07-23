#include <stdio.h>

int main() {
    int choice;
    float a, b;

    printf("\n=============================\n");
    printf("   BASIC CALCULATOR IN C\n");
    printf("=============================\n");

    do {
        printf("\nSelect an Operation:\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        if (choice >= 1 && choice <= 4) {
            printf("Enter first number: ");
            scanf("%f", &a);

            printf("Enter second number: ");
            scanf("%f", &b);
        }

        switch (choice) {
            case 1:
                printf("\nResult = %.2f\n", a + b);
                break;

            case 2:
                printf("\nResult = %.2f\n", a - b);
                break;

            case 3:
                printf("\nResult = %.2f\n", a * b);
                break;

            case 4:
                if (b != 0)
                    printf("\nResult = %.2f\n", a / b);
                else
                    printf("\nError! Division by zero is not allowed.\n");
                break;

            case 5:
                printf("\nThank you for using the Calculator!\n");
                break;

            default:
                printf("\nInvalid Choice! Please try again.\n");
        }

    } while (choice != 5);

    return 0;
}