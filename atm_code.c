#include <stdio.h>
int main()
{
int pin = 4590, amount = 10000, user_pin, withdraw, deposit;
printf("enter your pin number:");
scanf ("%d",&user_pin);
if (pin==user_pin)
{
    int num;
    printf("your pin is correct select a options in the below sections\n");
    printf ("1.withdraw\n 2.deposit\n 3.checkbalance\n select a option :");
    scanf ("%d",&num);
    switch (num) {
case 1 :
    printf("enter withdrawn amount;");
    scanf("%d",& withdraw);
    amount -= withdraw;
    printf ("your transaction sucesfully ,with drawn amount is %d", withdraw);
    break;
case 2 :
    printf("enter the deposit amount:");
    scanf ("%d",&deposit);
    amount +- deposit;
    printf("your transaction sucessfully , deposit amount is %d",deposit);
    break;
case 3 :
    printf ("your amount balance is %d",amount);
    break ;

default :
    printf ("invalid input");
}
}
return 0;
}
