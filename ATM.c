#include <stdio.h>
#include <stdlib.h>


void checkbalance(float balance );
float deposit();
float withdraw(float balnce );


int main()
{
   //ATM MACHINE
   float balance;
   int choice;
printf("-------ATM MONEY MACHINE-------\n");

do{
printf("Hello Welcome Please Enter Your Choice\n");
printf("1. Check balance\n");
printf("2. Deposit\n");
printf("3. Withdraw\n");
printf("4. Exit\n");
scanf("%d",&choice);
switch(choice){
case 1:
    checkbalance(balance);
    break;
case 2:
    balance = balance+deposit();
    break;
case 3:
    balance=balance -withdraw(balance);
    break;
case 4:
    printf("THANK YOU FOR BANKING WITH US\n");
default:
    printf("INVALID CHOICE !!!PLEASE SELECT 1-4\n");

    break;


    }






}while (choice!=4);


return 0;
}
void checkbalance(float balance ){
printf("YOUR CURRENT BALANCE IS $%.2f\n",balance);
}
float deposit(){
float amount;
printf("Enter amount to deposit $");
scanf("%f",&amount);
if(amount<0){
    printf(" Invalid");
    return 0;
}
else {
        printf ("succesfully deposited %f\n",amount);
        return amount;

        }

}
float withdraw(float balance ){
float amount;
printf("Enter amount to withdraw");
scanf("%f",&amount);

if(amount<0){
    printf("INVALID");
    return 0;
    }

else if(amount>balance){
    printf("Insufficient funds ,Your current balance is %f\n",balance);
    return 0;
}
else{
    printf("Succesfull withdrawal of %.2f amount\n",amount);
    return amount;
}}


