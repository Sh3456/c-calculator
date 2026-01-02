#include <stdio.h>
#include <math.h>

int main() {
    int choice;
    int a, b;

    while (1) {
        printf("\n----- CALCULATOR MENU -----\n");
        printf("1. Add\n");
        printf("2. Subtract\n");
        printf("3. Multiply\n");
        printf("4. Divide\n");
        printf("5. Modulus\n");
        printf("6. Power (a^b)\n");
        printf("7. Check Even/Odd\n");
        printf("8. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 8) {
            printf("Exiting calculator...\n");
            break;
        }

        if (choice == 7) {
            printf("Enter a number: ");
            scanf("%d", &a);
            if (a % 2 == 0)
                printf("%d is Even\n", a);
            else
                printf("%d is Odd\n", a);
            continue;
        }

        printf("Enter two numbers: ");
        scanf("%d %d", &a, &b);

        switch (choice) {
            case 1:
                printf("Result = %d\n", a + b);
                break;

            case 2:
                printf("Result = %d\n", a - b);
                break;

            case 3:
                printf("Result = %d\n", a * b);
                break;

            case 4:
                if (b == 0)
                    printf("Error: Division by zero\n");
                else
                    printf("Result = %d\n", a / b);
                break;

            case 5:
                if (b == 0)
                    printf("Error: Modulus by zero\n");
                else
                    printf("Result = %d\n", a % b);
                break;

            case 6:
                printf("Result = %.0f\n", pow(a, b));
                break;

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}


 
