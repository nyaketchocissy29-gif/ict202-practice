#include<stdio.h>
int main(){
    int kilograms,cash, cost, change;
    const int PRICE = 4500;
    printf("ENTER THE NUMBER OF KILOGRAMS: ");
    scanf("%d",&cash);
    printf("ENTER CASH PAID: ");
    scanf("%d",&cash);
    cost = kilograms * PRICE;
    change = cash - cost;
    printf("COST: %d", cost);
    printf("CHANGE: %d, change");
return 0;}
