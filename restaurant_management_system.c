#include <stdio.h>

int main() {
    int choice, quantity;
    float total = 0;
    int payment;

    while(1) {
        printf("\n====== RESTAURANT MENU ======\n");
        printf("1. Burger       - ₹120\n");
        printf("2. Pizza        - ₹250\n");
        printf("3. Pasta        - ₹180\n");
        printf("4. Sandwich     - ₹100\n");
        printf("5. Coffee       - ₹80\n");
        printf("6. Exit & Bill\n");
        printf("=============================\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        if(choice == 6) {
            break;
        }

        printf("Enter quantity: ");
        scanf("%d", &quantity);

        switch(choice) {
            case 1: total += 120 * quantity; break;
            case 2: total += 250 * quantity; break;
            case 3: total += 180 * quantity; break;
            case 4: total += 100 * quantity; break;
            case 5: total += 80 * quantity; break;
            default: printf("Invalid choice!\n");
        }
    }

    printf("\n===== BILL DETAILS =====\n");
    printf("Total Amount: ₹%.2f\n", total);

    printf("\nSelect Payment Method:\n");
    printf("1. Cash\n2. Card\n");
    printf("Enter choice: ");
    scanf("%d", &payment);

    if(payment == 1) {
        float cash;
        printf("Enter cash amount: ₹");
        scanf("%f", &cash);

        if(cash >= total) {
            printf("Payment successful!\n");
            printf("Change: ₹%.2f\n", cash - total);
        } else {
            printf("Insufficient cash!\n");
        }
    }
    else if(payment == 2) {
        printf("Enter Card Number: ");
        long long card;
        scanf("%lld", &card);

        printf("Processing payment...\n");
        printf("Payment successful via Card!\n");
    }
    else {
        printf("Invalid payment option!\n");
    }

    printf("\nThank you! Visit again!\n");

    return 0;
}
