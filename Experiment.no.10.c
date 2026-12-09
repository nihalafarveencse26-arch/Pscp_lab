C
#include <stdio.h>

int main()
{
    char customer[30];
    char medicine[10][30];
    int quantity[10], n, i;
    float price[10], amount[10];
    float total = 0, discount, net;

    printf("================================\n");
    printf("      MEDICAL SHOP BILLING\n");
    printf("================================\n");

    printf("\nEnter Customer Name: ");
    scanf("%s", customer);

    printf("Enter Number of Medicines: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("\nEnter Medicine Details %d\n", i+1);

        printf("Medicine Name: ");
        scanf("%s", medicine[i]);

        printf("Enter Quantity: ");
        scanf("%d", &quantity[i]);

        printf("Enter Price: ");
        scanf("%f", &price[i]);

        amount[i] = quantity[i] * price[i];

        total = total + amount[i];
    }

    printf("\n================================\n");
    printf("          CUSTOMER BILL\n");
    printf("================================\n");

    printf("\nCustomer Name: %s", customer);

    printf("\n--------------------------------\n");
    printf("Medicine Details\n");
    printf("--------------------------------\n");

    for(i = 0; i < n; i++)
    {
        printf("\nMedicine: %s", medicine[i]);
        printf("\nQuantity: %d", quantity[i]);
        printf("\nPrice: %.2f", price[i]);
        printf("\nAmount: %.2f\n", amount[i]);
    }

    printf("\n--------------------------------\n");

    if(total >= 1000)
    {
        discount = total * 0.05;
    }
    else
    {
        discount = 0;
    }

    net = total - discount;

    printf("\nTotal Amount: Rs. %.2f", total);
    printf("\nDiscount: Rs. %.2f", discount);
    printf("\nNet Amount: Rs. %.2f", net);

    printf("\n--------------------------------\n");
    printf("\nThank You! Visit Again.");
    printf("\n================================\n");

    return 0;
}
