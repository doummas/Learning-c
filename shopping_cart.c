#include <stdio.h>
#include <string.h>

int main() {
    char item[30];
    int contity = 0;
    int price = 0;
    int total_price = 0;

    printf("What's item you want to buy\n");
    fgets(item, sizeof(item), stdin);

    printf("What's the price for each %s on $\n",item);
    scanf(" %d",&price);
    printf("How many would you like to buy\n");
    scanf(" %d",&contity);
    total_price = price * contity;
    printf("Total price is %d $",total_price);


    return 0;
}