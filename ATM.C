// ATM Simulation program
// 
#include <stdio.h>

int main()
{

    float balance = 0;
    char choice, menu;
    float cred, deb;

    printf("--*Welcome to ATM Machine of International XYZ bank!*--\n\n\n");

    do
    {
        printf("\nPlease select an option:\n");

        printf("  [1] - Deposit money into your account\n");

        printf("  [2] - Withdraw money from your account\n");

        printf("  [3] - Check your account balance\n");

        printf("  [4] - Exit the ATM\n");

        printf("Enter your choice: ");
        scanf(" %c", &choice);

        switch (choice)
        {
        case '1':
            printf("\nEnter the amount you want to deposit:");
            scanf("%f", &cred);
            if (cred < 0)
            {
                printf("\nERROR! Invalid amount");
            }
            else
            {
                printf("₹%.2f has been deposit to your account successfully!\n", cred);
                balance = cred + balance;
                printf("Your current balance is: ₹%.2f\n", balance);
            }
            break;

        case '2':
            printf("\nEnter the amount you want to withdraw:");
            scanf("%f", &deb);
            if (deb > balance)
            {
                printf("\nERROR! Not enough balance.");
            }
            else
            {
                balance = balance - deb;
                printf("\n₹%.2f has been successfully withdrawn from your account.0", deb);
                printf("\nYour current balance is: %.2f", balance);
            }
            break;

        case '3':
            printf("\nYour current bank balance is:%.2f", balance);
            break;

        case '4':
            printf("\n\nThankyou! For Visiting International XYZ bank ATM!");
            break;

        default:
            printf("ERROR! Invalid option\n");
            break;
        }
    } while (choice != '4');

    return 0;
}