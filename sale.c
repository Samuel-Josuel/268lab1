#include<stdio.h>

int main(){
    
    int goods1, goods2, goods3;
    float total1, total2 ,total3;

    //Goods1 with discount
    printf("Enter price goods1: ");
    scanf("%d", &goods1);
    total1 = goods1-(goods1*0.05) ;
    printf("Price includes discount and VAT = %.2f\n", total1 + (total1 * 0.07)) ;
    
    //Goods2 with discount
    printf("Enter price goods2: ");
    scanf("%d", &goods2);
    total2 = (goods1 + goods2) - ((goods1 + goods2)*0.15) ;
    printf("Price includes discount and VAT = %.2f\n", total2 + (total2 * 0.07)) ;
    
    //Goods3 with discount
    printf("Enter price goods1: ");
    scanf("%d", &goods3);
    total3 = (goods1 + goods2 + goods3) - ((goods1 + goods2 + goods3)*0.30);
    printf("Price includes discount and VAT = %.2f\n", total3 + (total3 * 0.07)) ;    
    return 0;
}