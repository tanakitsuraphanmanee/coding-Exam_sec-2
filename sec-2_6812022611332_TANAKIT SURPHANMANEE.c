#include <stdio.h>

int main(){
 int transation;
 int Chanel;
    printf("*** Transation Fee Calculate*** \n");
    printf("enter number of transation:[3-12] ");
    scanf("%d" , &transation);
    printf("enter Chane Type for TXN:[O,B,A] ");
    scanf("%d", &Chanel);
   switch (Chanel)
   {
case 1: 
    printf("Online ออนไลน์ \n");
    break;
case 2: 
    printf("bank ที่สาขา \n");
    break;
case 3: 
    printf("ATM ตู้ATM \n");
   default:
    break;
   }

if (Chanel == 1)
    {
        printf("Online ออนไลน์ \n");
    }
else if(Chanel == 2)
   {
        printf("bank ที่สาขา \n");
    }
else if (Chanel == 3)  { 
        printf("ATM ตู้ATM \n");
        
        break;
    }
    while (condition)
    {
        /* code */
    }
    

    printf("...(input continues)...")

return 0;
}

