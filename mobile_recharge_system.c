#include<stdio.h>

int main()
{
    float recharge;

    int premium;

    printf("Enter recharge amount\n");
    scanf("%f",&recharge);

    printf("Premium User?\n");

    printf("1 = Yes\n");
    printf("0 = No\n");

    scanf("%d",&premium);

    if(recharge>=499)
    {
        printf("Plan: Unlimited Calls + 3GB/day\n");
    }
    else if(recharge>=299)
    {
        printf("Plan: Unlimited Calls + 2GB/day\n");
    }
    else if(recharge>=199)
    {
        printf("Plan: Unlimited Calls + 1GB/day\n");
    }
    else
    {
        printf("Plan: Basic Plan\n");
    }

    if(premium==1)
    {
        printf("Extra Bonus: 2GB Data\n");
    }
    else
    {
        printf("No Bonus Data\n");
    }

    return 0;
}
