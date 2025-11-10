#include <stdio.h>

int main() {
    char name[40];
    char address[40];
    int id;
    char mob[15];
    int bill = 0;
    int choice, quantity, service = 0;
    char more, extra;

    printf("=====================================\n");
    printf("   WELCOME TO THE ROYAL LOUNGE\n");
    printf("=====================================\n");

    printf("Enter customer name: ");
    scanf("%s", name);
    printf("Enter address: ");
    scanf("%s", address);
    printf("Enter customer ID: ");
    scanf("%d", &id);
    printf("Enter mobile number: ");
    scanf("%s", mob);

    printf("\n---------- MENU ----------\n");
    printf("1. Burger - Rs.80\n");
    printf("2. Pizza - Rs.150\n");
    printf("3. Sandwich - Rs.60\n");
    printf("4. Coffee - Rs.50\n");
    printf("5. Ice Cream - Rs.100\n");

    do {
        printf("Enter item number (1-5): ");
        scanf("%d", &choice);
        printf("Enter quantity: ");
        scanf("%d", &quantity);

        if(choice == 1)
            bill += 80 * quantity;
        else if(choice == 2)
            bill += 150 * quantity;
        else if(choice == 3)
            bill += 60 * quantity;
        else if(choice == 4)
            bill += 50 * quantity;
        else if(choice == 5)
            bill += 100 * quantity;
        else
            printf("Invalid choice\n");

        printf("Do you want to order more items? (y/n): ");
        scanf(" %c", &more);
    } while(more == 'y' || more == 'Y');

    printf("Do you want any extra service? (Y/N): ");
    scanf(" %c", &extra);

    if(extra == 'Y' || extra == 'y') {
        do {
            printf("Choose extra service:\n");
            printf("1. Cold Drink - Rs.40\n");
            printf("2. Dessert - Rs.80\n");
            printf("3. Special Salad - Rs.60\n");
            printf("4. No extra service\n");
            scanf("%d", &service);

            if(service == 1)
                bill += 40;
            else if(service == 2)
                bill += 80;
            else if(service == 3)
                bill += 60;
            else if(service != 4)
                printf("Invalid service selected\n");

        } while(service != 4);
    }

    printf("\n------ BILL RECEIPT ------\n");
    printf("Restaurant: The Royal Lounge\n");
    printf("Customer Name: %s\n", name);
    printf("Address: %s\n", address);
    printf("Customer ID: %d\n", id);
    printf("Mobile: %s\n", mob);
    printf("Total Amount: Rs.%d\n", bill);
    printf("Thank you for visiting The Royal Lounge!\n");

    return 0;
}