#include <stdio.h>
int main()
{
    int age, health_condition, premium;
    char gender;
    //input
    printf("Enter the age = ");
    scanf("%d",&age);
    printf("enter gender(M/F) = ");
    scanf(" %c",&gender);
    printf("enter the health_condition(1 == healthy && 0 == unhealthy) = ");
    scanf("%d",&health_condition);
    //process
    printf("Age = %d \n",age);
    printf("Gender =  %c \n",gender);
    printf("Health_condition = %d \n",health_condition);
    if(age <25)
    {
        if(health_condition == 1)
            premium = 5000;
        else
        printf("Not Eligible for Insurance");
    }
    else if(age >= 25 && age <= 40)
    {
        if(health_condition == 1)
           premium = 7000;
        else
        premium = 9500;
    }
    else if(age >= 41 && age <= 60)
    {
        if(health_condition == 1)
           premium = 10000;
        else
        premium = 13000;
    }
    else if(age >60)
    {
        if(health_condition == 1)
           premium = 15000;
           else
            printf("Not Eligible for Insurance");
    }
      // 10% disscount for femail
    if (gender == 'F' || gender == 'f')
    {
        premium = premium - (premium * 0.10);
    }
    printf("\nFinal Premium rs = %d\n", premium);
}