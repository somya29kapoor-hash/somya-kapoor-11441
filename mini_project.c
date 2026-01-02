#include <stdio.h>

int main() {
    int choice, n, power, i;
    int result;
    char repeat;

    do {
        // Menu
        printf("\n===== MENU =====\n");
        printf("1. Square of a number\n");
        printf("2. Cube of a number\n");
        printf("3. Power of a number\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                printf("Enter a number: ");
                scanf("%d", &n);
                result = n * n;
                printf("Square of %d = %d\n", n, result);
                break;

            case 2:
                printf("Enter a number: ");
                scanf("%d", &n);
                result = n * n * n;
                printf("Cube of %d = %d\n", n, result);
                break;

            case 3:
                printf("Enter base: ");
                scanf("%d", &n);
                printf("Enter power: ");
                scanf("%d", &power);

                result = 1;
                for(i = 1; i <= power; i++) {
                    result = result * n;
                }

                printf("%d raised to power %d = %d\n", n, power, result);
                break;

            case 4:
                printf("Exiting program...\n");
                return 0;

            default:
                printf("Invalid choice! Please try again.\n");
        }

        printf("\nDo you want to continue? (y/n): ");
        scanf(" %c", &repeat);

    } while(repeat == 'y' || repeat == 'Y');

    return 0;
}
