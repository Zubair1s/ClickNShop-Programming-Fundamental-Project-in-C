#include<stdio.h>
#include<time.h>
#include<stdlib.h>
#include<unistd.h>
#include<string.h>

int value=0;
int realdiscount[3];
int randomno()
{
sleep(1);
    srand(time(NULL));
    return rand()%9+1;
    }

int electronic();
int groceries();
int germants();
int shopping();
void aboutus();
int calculatebill(int ,int);
int customerinfo();
int* voucher();
void rateus();


int main(){
    printf("===========================================================================================\n");
    printf("---------------------------------------------------------------------------------------------\n");
    printf("-------------------------------WELCOME TO THE ClickNShop-STORE------------------------------- \n");
    printf("---------------------------------------------------------------------------------------------\n");
    printf("===============================================================================================\n");

    int *ptr = voucher();
    for (int i = 0; i < 3; i++) {
       realdiscount[i]=*ptr;
        ptr++;
    }
    printf("Today's Discount Code: ");
    for (int j = 0; j < 3; j++)
    {
        printf("%d",realdiscount[j]);
    }
    printf("\n");

    
    while (1)
    {
        printf("Main Menu:\n");
        printf("1. Shopping \n2. ABOUT US\n3. RateUS\n4. Exit\n");
        char choice;
        printf("Enter Your Choice: \n");
        scanf(" %c",&choice);
        switch (choice)
        {
        case '1':
            shopping();
            break;
        case '2':
            aboutus();
            break;
        case '3':
            rateus();
            break;
        case '4':
            printf("Have A Nice Day. Goodbye!!");
            return 0;

        default:  
            printf("Enter Valid Input: \n");
            break;
        }
    }

    return 0;
}


int* voucher() {
    static int voucher[3];  // Using static to keep the array in memory even after the function returns
    for (int i = 0; i < 3; i++) {
        voucher[i] = randomno();
    }
    return voucher;
}


int shopping(){


    char subchoice;
    printf("\t--------Here Is Everthing You Want-----------\n");
    printf("1-Electronics\n2-Groceries\n3-Germants\n4-Return Back\n");
    printf("Enter Your Choice: ");
    scanf(" %c",&subchoice);
    switch (subchoice)
    {
    case '1':
        electronic();
        break;
    case '2':
        groceries();
        break;
    case '3': 
        germants();
        break;
    case '4':
        return 0;
    default: 
        printf("Enter Valid Input: \n");
        break;



    }

}
void aboutus(){
    char choice;
    printf("-----------------------------------------------The E-Store-----------------------------------------------------------\n");
    printf("----------------------------------------------------------------------------------------------------------------------\n");
    printf("It Is An Online Digital Store Where Anyone Can Purchase AnyThing Anywhere. With The Wide Range Of Variety Of Products. It is One of the biggest store on the internet\nThe Project Is Made By\nZubair Ahmed & Sajjad Hussain\n");
    printf("Press 1 To Go Back:");

    do
    {
    scanf(" %c",&choice);
    switch (choice)
    {
    case '1':
        return;
        break;
    
    default: printf("Enter Valid Choice\n");
        break;
    }
    } while (choice!='1');
     
    
} 

void rateus(){
    int rate;
    printf("Show Your Love By giving Us Rating From 1 To 6:  ");
    
    do
    {
        scanf("%d",&rate);
        if (rate<=6&&rate>=1)
        {
            (rate>3)?printf("Thanks We Appreciate Your Efforts\n"):printf(" We Are Learning and Improving Everyday \n");
        }
        else {printf("You Are Going Out my Friend!!\n");
        }
    } while (rate>6 || rate<1);

}



int electronic(){
    int iphone=999,samsung=1200,processor=233,usb=20,headphone=399,speaker=233;
    int choice2,choice3,quantity;
    
    printf("\n\n");
    printf("1. Iphone 15 Pro                         $%d\n",iphone);
    printf("2. Samsung S23Ultra                      $%d\n",samsung);
    printf("3. Processor i5 10gen                    $%d\n",processor);
    printf("4. USB C-Type                            $%d\n",usb);
    printf("5. Gaming Headphones                     $%d\n",headphone);
    printf("6. Audionic Speakers                     $%d\n",speaker);
    printf("7. Return Back \n");
    printf("Enter Your Choice: ");
    scanf("%d",&choice2);
    if (choice2==7)
    {
        return 1;
    }
    else if (choice2<7)
    {
        printf("Quantity:  \n");
        scanf("%d",&quantity);
         if (quantity<0)
        {
           quantity=quantity*(-1);
        }



        if (choice2==1)
        {
            calculatebill(iphone,quantity);
        }
        else if (choice2==2)
        {
            calculatebill(samsung,quantity);
        }
        else if (choice2==3)
        {
            calculatebill(processor,quantity);
        }
        else if (choice2==4)
        {
            calculatebill(usb,quantity);
        }
        else if (choice2==5)
        {
            calculatebill(headphone,quantity);

        }
        else if (choice2==6)
        {
            calculatebill(speaker,quantity);
        }
        }
        else {
        printf("Enter Valid Input \n");
        }

}


int groceries(){
    int soap=9,rice1kg=25,oil=33,biscuit=10,packofveg=49,noodles=33;
    int choice2,choice3,quantity;
    
    printf("\n\n");
    printf("1. Soap                                  $%d\n",soap);
    printf("2. 1KG Rice                              $%d\n",rice1kg);
    printf("3. 1 Litre Oil                           $%d\n",oil);
    printf("4. Biscuit                               $%d\n",biscuit);
    printf("5. Package of VEG                        $%d\n",packofveg);
    printf("6. Noodles                               $%d\n",noodles);
    printf("7. Return Back \n");
    printf("Enter Your Choice: ");
    scanf("%d",&choice2);
    if (choice2==7)
    {
        return 1;
    }
    else if (choice2<7)
    {
        printf("Quantity:  ");
        scanf("%d",&quantity);
        if (quantity<0)
        {
           quantity=quantity*(-1);
        }
        
        
        if (choice2==1)
        {
            calculatebill(soap,quantity);
        }
        else if (choice2==2)
        {
            calculatebill(rice1kg,quantity);
        }
        else if (choice2==3)
        {
            calculatebill(oil,quantity);
        }
        else if (choice2==4)
        {
            calculatebill(biscuit,quantity);
        }
        else if (choice2==5)
        {
            calculatebill(packofveg,quantity);

        }
        else if (choice2==6)
        {
            calculatebill(noodles,quantity);
        }

    }
    else {
        printf("Enter Valid Input \n");
    }

}

int germants(){
    int frock=9,sneakers=32,blackpant=55,whiteshirt=45,tie=9,socks=5;
    int choice2,choice3,quantity;
    
    printf("\n\n");
    printf("1. Frock                                  $%d\n",frock);
    printf("2. Sneaker                                $%d\n",sneakers);
    printf("3. BlackPants                             $%d\n",blackpant);
    printf("4. WhiteShirt                             $%d\n",whiteshirt);
    printf("5. Tie                                    $%d\n",tie);
    printf("6. Socks                                  $%d\n",socks);
    printf("7. Return Back \n");
    printf("Enter Your Choice: ");
    scanf("%d",&choice2);
    if (choice2==7)
    {
        return 1;
    }
      
    else if (choice2<7)
    {
        printf("Quantity:  ");
        scanf("%d",&quantity);
         if (quantity<0)
        {
           quantity=quantity*(-1);
        }



        if (choice2==1)
        {
            calculatebill(frock,quantity);
        }
        else if (choice2==2)
        {
            calculatebill(sneakers,quantity);
        }
        else if (choice2==3)
        {
            calculatebill(blackpant,quantity);
        }
        else if (choice2==4)
        {
            calculatebill(whiteshirt,quantity);
        }
        else if (choice2==5)
        {
            calculatebill(tie,quantity);

        }
        else if (choice2==6)
        {
            calculatebill(socks,quantity);
        }

    }
    else {
        printf("Enter Valid Input \n");
    }

    

}


int calculatebill(int product, int quantity){
    int total;
    char moreshop;
    int paymentnumber=0,payment;
    char confirm,discountconfirm;
    char paymentmethod[20];
    int discountcode[3];
    FILE* fil;
    printf("Confirm Your Order Buy Pressing Y (OR) For Cancelation Press N :\n"); 
    do
    {
        scanf(" %c",&confirm);
        if (confirm=='y'||confirm=='Y')
        {
            printf("Your Order Has Been Confirmed: \n");
            value+=product*quantity;
            printf("Want To Shop More: \n1. Yes\n2. No ");

            do
            {
            scanf(" %c",&moreshop);
                if (moreshop=='y'||moreshop=='Y')
            {
                shopping();
            }
            else if (moreshop=='n'||moreshop=='N') {
                printf("No Problem \n");
                break;
            }
            else{
                printf("Enter Valid Input");
            }
            } while (moreshop!='y'&&moreshop!='Y');
            
            
           
            
            }
        else if (confirm=='n'||confirm=='N')
        {
            printf("Your ORder Has Been Cancelled \n");
            return 1;
        }
                
        else {
        printf("Enter Valid Input : \n");
        }
        
    } while (confirm!='y'&& confirm!='Y');


 // user Information
    char name[30];
    char address[50];
    long long int phonenumber=0;

    printf("Please Enter Your Details Here So Your Order May Reach You\n");

    printf("Enter Your Name: ");
    scanf(" %[^\n]", name);

    printf("Enter Your Address: ");
    scanf(" %[^\n]", address);

    printf("Enter Your Mobile Phone Number: ");
    scanf("%lld",&phonenumber);

    printf("How You Want To Pay: \n");     
    printf("1.Jazz Cash: \n");
    printf("2.Credit Card: \n");
    printf("3.Easypaisa  \n");
    scanf("%d",&payment);
    if (payment==1)
    {
        printf("Please Enter Your JazzCash Number :\n");
        scanf("%d",&paymentnumber);
         strcpy(paymentmethod,"JazzCash");
    }
    else if (payment==2)
    {
        printf("Enter Your Credit Card Number:\n" );
        scanf("%d",&paymentnumber);
        strcpy(paymentmethod,"CreditCard");
    }
    else if (payment==3)
    {
        printf("Enter Your Easypaisa Number ");
        scanf("%d",&paymentnumber);
     
        strcpy( paymentmethod,"EasyPaisa");
    }
    else {
        printf("Invalid Input \n");
        }

    int count=0;
    int percent=0;


do
{
    printf("Do You Have A Discount Code :\nPress N or Y To Confirm\n");
    scanf(" %c",&discountconfirm);
    if (discountconfirm=='y'||discountconfirm=='Y')
    {
        printf("Enter Discount Code :");
        for (int i = 0; i < 3; i++)
        {
             scanf("%d",&discountcode[i]);
        }
        
        for (int j = 0; j < 3; j++)
        {
            if (discountcode[j]==realdiscount[j])
            {
                count++;
                percent=realdiscount[j];
                percent++;

              

                
            }
            
        }
        if (count==3)
                {
                    printf("Discount Of %d Percent Added",percent);
                    int discount1;
                    discount1=value*percent/100;
                    value=value-discount1;
                }
        else{
            printf("Invalid Discount Code: \n");
        }        
        
        
        
    }
    else if (discountconfirm=='n'|| discountconfirm=='N')
    {
        printf("WE Put Daily Discount Voucher You Better Watch For Them \n");
    }
    else {
        printf("Enter Valid Input\n");
    }
    
} while (discountconfirm!='y'&&discountconfirm!='Y'&& discountconfirm!='n'&&discountconfirm!='N');

fil = fopen("Record.txt","w");                               //open file to write data into file
  if (fil == NULL) {
        printf("Error opening file!\n");
        return 1;                                                    // Exit the program with an error code
    }
fprintf(fil,"1.Name: %s\n2.Address: %s\n3.Phone Number %lld\n4.Total: %d\n5.Payment Method: %s\n6.Payment Number: %d\n",name,address,phonenumber,value,paymentmethod,paymentnumber);
fclose(fil);


    
    printf("\n\n\n");
    printf("\t------------------------Receipt------------------------\n\n");
    printf("\t---------------------------------------------------------\n");
    printf("\tName :                    %s                       \n",name);
    printf("\tAddress :                 %s                    \n",address);
    printf("\tPhone Number:             %lld                  \n",phonenumber);
    printf("\tTotal =                   $%d                      \n",value);
    printf("\tPayment Method:           %s               \n",paymentmethod);
    printf("\tPayment Number            %d             \n\n",paymentnumber);
    printf("\t--------------Thankyou For Shopping -----------------\n\n\n");

  

}
