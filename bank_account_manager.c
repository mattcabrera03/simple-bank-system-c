/*
=============================================================================
Title       : bank_account_manager.c
Description : A C program that simulates a simple banking system with up to 
              50 accounts. Supports operations such as opening accounts,
              deposits, withdrawals, balance inquiries, interest calculation,
              and closing accounts via a menu-driven interface.
Author      : matthcab 
Date        : 10/23/2023
Version     : 1.0
Usage       : Compile using GCC (e.g., gcc bank_account_manager.c -o bank)
C Version   : C11
=============================================================================
*/
#include <stdio.h>
#include<ctype.h>

float DWAmt,accNum,interestRate;
float accts[50][2];
char choice;

//function for opening an account
void openAccount()
{
    for(int i=0;i<50;i++)
    {
        //find an account that has not yet been opened
        if(accts[i][0]==-1)
        {
            printf("How much is your initial deposit?\n");
            scanf("%f",&DWAmt);
            //checks if deposit is >100
            if(DWAmt<100)
            {
                printf("ERROR! NOT ENOUGH FOR AN INITIAL DEPOSIT TO OPEN ACCOUNT.\n");
            }
            else
            {
                accts[i][1]=DWAmt;
            }
            //Opens account
            accts[i][0]=100+i;
            //print account number
            printf("Your new account number is: %.0f\n",accts[i][0]);
            break;
        }

    }
}

void checkBalance(float a)
{
    //checks if the account is open
    if(accts[(int)a-100][0]==a)
    {
        printf("Account: %.0f\tBalance $%.2f\n",a,accts[(int)a-100][1]);
    }
}

void deposit(float a,float b)
{
    //checks if the account is open
    if(accts[(int)a-100][0]==a)
    {
        //makes sure deposit is positive
        if(b>0)
        {
            accts[(int)a-100][1]+=b;
            printf("Account: %.0f\t New Balance $%.2f\n",a,accts[(int)a-100][1]);
        }
        else
        {
            printf("ERROR! CAN'T TAKE THIS AMOUNT TO DEPOSIT!");
        }

    }
    else
    {
        printf("ERROR! ACCOUNT %.0f NOT FOUND.",a);
    }
}

void withdrawal(float a,float b)
{
     //checks if the account is open
    if(accts[(int)a-100][0]==a)
    {
        //makes sure withdrawl is positive
        if(b>0)
        {
            //checks to make sure if balance is larger than withdrawal amount
            if(b<accts[(int)a-100][1])
            {
                accts[(int)a-100][1]-=b;
                printf("Account: %.0f\t New Balance $%.2f\n",a,accts[(int)a-100][1]);
            }
        }
    }
}

void closeAccount(float a)
{
    //checks if the account is open
    if(accts[(int)a-100][0]==a)
    {
        //reset balance
        accts[(int)a-100][1]=0;
        //close account
        accts[(int)a-100][0]=-1;
    }
}

void calcInterest(float a)
{
    //cycles through each acct
    for(int i=0;i<50;i++)
    {
    //checks to see if acct is open
        if(accts[i][0]==i+100)
        {
            accts[i][1]=accts[i][1]*(1+a);
            printf("Account: %d\t New Balance:$%.2f\n",i+100,accts[i][1]);
        }
    }
}

void printAll()
{
    for(int i=0;i<50;i++)
    {
        if(accts[i][0]==i+100)
        {
            printf("Account %d\tBalance $%.2f\n",i+100,accts[i][1]);
        }
    }
}

void closeAll()
{
    for(int i=0;i<50;i++)
    {
        if(accts[i][0]==i+100)
        {
            accts[i][1]=0;
            accts[i][0]=-1;
        }
    }
}

int main()
{
//creates 50 accounts
for(int i=0;i<50;i++)
{
    accts[i][0]=-1;
}


while(choice!='E')
{
    printf("\n**********************************************\n");
    printf("Hello! What type of transaction would you like do?\n\n");
    printf("Open an account? (Type O)\n");
    printf("Know balance inquiry? (Type B)\n");
    printf("Make a deposit? (Type D)\n");
    printf("Make a withdraw? (Type W)\n");
    printf("Close account? (Type C)\n");
    printf("Compute Interest? (Type I)\n");
    printf("Print all accounts with amounts? (Type P)\n");
    printf("Exit and close all accounts? (Type E)");
    printf("\n**********************************************\n\n");
    scanf(" %c",&choice);
    choice=toupper(choice);
    switch(choice)
    {
    case 'O':
    openAccount();
    break;

    case 'B':
    printf("Enter the account number's balance you would like to see\n");
    scanf("%f",&accNum);
    checkBalance(accNum);
    break;

    case 'D':
    printf("Enter Account Number you want to deposit into\n");
    scanf("%f",&accNum);
    printf("Enter amount you would like to deposit into Account %.0f\n",accNum);
    scanf("%f",&DWAmt);
    deposit(accNum,DWAmt);
    break;

    case 'W':
    printf("Enter Account Number you want to withdrawal from\n");
    scanf("%f",&accNum);
    printf("Enter amount you would like to withdrawal from Account %.0f\n",accNum);
    scanf("%f",&DWAmt);
    withdrawal(accNum,DWAmt);
    break;

    case 'C':
    printf("Enter the account you wish to close\n");
    scanf("%f",&accNum);
    closeAccount(accNum);
    break;

    case 'I':
    printf("Enter the interest rate (in percent form) you want to calculate\n");
    scanf("%f",&interestRate);
    interestRate = interestRate/100;
    calcInterest(interestRate);
    break;

    case 'P':
    printAll();
    break;

    case 'E':
    closeAll();
    break;

    default: printf("Please enter a correct function...");
    break;
    }
}
printf("Exiting program... (Press any button to exit terminal)");
}
