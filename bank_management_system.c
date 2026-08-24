#include <stdio.h>
#include <string.h>

typedef struct { char name[50]; long acc; double balance; } Account;

int main() {
    Account me = {"kaveri 1", 100234567L, 5000.00};
    Account other = {"kaveri 2", 100987654L, 3000.00};
    int choice; double amt;

    do {
        printf("\n1.Balance 2.Deposit 3.Withdraw 4.Transfer 5.Details 6.Exit\nChoice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Balance: %.2f\n", me.balance);
                break;
            case 2:
                printf("Amount: "); scanf("%lf", &amt);
                if (amt > 0) { me.balance += amt; printf("New balance: %.2f\n", me.balance); }
                else printf("Invalid amount.\n");
                break;
            case 3:
                printf("Amount: "); scanf("%lf", &amt);
                if (amt <= 0) printf("Invalid amount.\n");
                else if (amt > me.balance) printf("Insufficient balance.\n");
                else { me.balance -= amt; printf("New balance: %.2f\n", me.balance); }
                break;
            case 4:
                printf("Transfer to %s. Amount: ", other.name); scanf("%lf", &amt);
                if (amt <= 0) printf("Invalid amount.\n");
                else if (amt > me.balance) printf("Insufficient balance.\n");
                else { me.balance -= amt; other.balance += amt; printf("New balance: %.2f\n", me.balance); }
                break;
            case 5:
                printf("Name: %s\nAccount: %ld\nBalance: %.2f\n", me.name, me.acc, me.balance);
                break;
            case 6:
                printf("Goodbye!\n");
                break;
            default:
                printf("Invalid choice.\n");
        }
    } while (choice != 6);

    return 0;
}