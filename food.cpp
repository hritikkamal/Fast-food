#include<iostream>
#include<conio.h>
using namespace std;

int main()
{
    char name[30], pizza1[] = "Fazita", pizza2[] = "Bar BQ", pizza3[] = "peri peri", pizza4[] = "Creamy Max",
    roll1[] = "Chatani Roll", roll2[] = "Mayo Roll", roll3[] = "Veg Roll", roll4[]= "Chese Roll", Bur1[] = "Zinger Burger", Bur2[] = "Aloo Burger";
    char sand1[] = "Club Sandwich", sand2[] = "Extreme Veg Sandwich", sand3[] = "Chicken Sandwich";
    char bir1[] = "Chicken Biryani", bir2[] = "Veg Biryani", bir3[] = "Prawn Biryani", gotostart;
    int choice=0, pchoice, pchoice1, quantity; // time 40;
    beginning:
    system("CLS");
    cout<<"\t\t\t\t-------------Hritik's Fast Food-------------------\n\n";
    cout<<"Please Enter your Name: ";
    cin.getline(name, 20);
    cout<<"Hello "<<name<<"\n\nWhat would you like to order?\n\n";

    cout<<"\t\t\t\t-------------Menu----------------\n\n";

    cout<<"1) Pizzas\n";
    cout<<"2) Burgers\n";
    cout<<"3) Rolls\n";
    cout<<"4) Sandwiches\n";
    cout<<"5) Biryani\n\n";
    cout<<"\nPlease Enter your choice: ";
    cin>>choice;

    if(choice == 1){
        cout<<"\n1) "<<pizza1<<"\n";
        cout<<"2) "<<pizza2<<"\n";
        cout<<"3) "<<pizza3<<"\n";
        cout<<"4) "<<pizza4<<"\n";
        cout<<"\nPlease Enter which flavour would you like to have?: ";
        cin>>pchoice;
    if(pchoice>=1 && pchoice<6){
        cout<<"\n1) Small Rs. 250\n "<<"2) Regular Rs. 500\n"<<"3) Large Rs. 900\n";
        cout<<"\nChoice Size Please: ";
        cin>>pchoice1;
        if(pchoice1>=1 && pchoice1<=3){
            cout<<"\nPlease Enter Quantity: ";
            cin>>quantity;
            switch (pchoice1)
            {
            case 1: choice = 250*quantity;
                break;
            case 2: choice = 500*quantity;
                break;
            case 3: choice = 900*quantity;
                break;
            
            }
        system("CLS");
        switch(pchoice1){
            case 1: 
            cout<<"\t\t\t-----------Your Order--------------------\n";
            cout<<" "<<quantity<<" "<<pizza1;
            cout<<"\nYour Total Bill is "<<choice<<"\nYour Order Dilivered in 40 minutes";
            cout<<"\n\nThank You For Ordering From Hritik's Fast Food\n";
            break;
            case 2: 
            cout<<"\t\t\t-----------Your Order--------------------\n";
            cout<<" "<<quantity<<" "<<pizza2;
            cout<<"\nYour Total Bill is "<<choice<<"\nYour Order Dilivered in 40 minutes";
            cout<<"\n\nThank You For Ordering From Hritik's Fast Food\n";
            break;
            case 3: 
            cout<<"\t\t\t-----------Your Order--------------------\n";
            cout<<" "<<quantity<<" "<<pizza3;
            cout<<"\nYour Total Bill is "<<choice<<"\nYour Order Dilivered in 40 minutes";
            cout<<"\n\nThank You For Ordering From Hritik's Fast Food\n";
            break;
            case 4: 
            cout<<"\t\t\t-----------Your Order--------------------\n";
            cout<<" "<<quantity<<" "<<pizza4;
            cout<<"\nYour Total Bill is "<<choice<<"\nYour Order Dilivered in 40 minutes";
            cout<<"\n\nThank You For Ordering From Hritik's Fast Food\n";
            break;
        }
        cout<<"Would you like to order anything else? Y / N:";
        cin>>gotostart;
        if(gotostart == 'Y' || gotostart == 'y'){
            goto beginning;
        }
        }
    }
}
    if(choice == 2){
        cout<<"\n1) "<<Bur1<<"\n";
        cout<<"2) "<<Bur2<<"\n";
        cout<<"\nPlease Enter which flavour would you like to have?: ";
        cin>>pchoice;
    if(pchoice>=1 && pchoice<6){
        cout<<"\n1) Small Rs. 25\n "<<"2) Regular Rs. 50\n"<<"3) Large Rs. 90\n";
        cout<<"\nChoice Size Please: ";
        cin>>pchoice1;
        if(pchoice1>=1 && pchoice1<=3){
            cout<<"\nPlease Enter Quantity: ";
            cin>>quantity;
            switch (pchoice1)
            {
            case 1: choice = 25*quantity;
                break;
            case 2: choice = 50*quantity;
                break;
            case 3: choice = 90*quantity;
                break;
            
            }
        system("CLS");
        switch(pchoice1){
            case 1: 
            cout<<"\t\t\t-----------Your Order--------------------\n";
            cout<<" "<<quantity<<" "<<Bur1;
            cout<<"\nYour Total Bill is "<<choice<<"\nYour Order Dilivered in 40 minutes";
            cout<<"\n\nThank You For Ordering From Hritik's Fast Food\n";
            break;
            case 2: 
            cout<<"\t\t\t-----------Your Order--------------------\n";
            cout<<" "<<quantity<<" "<<Bur2;
            cout<<"\nYour Total Bill is "<<choice<<"\nYour Order Dilivered in 40 minutes";
            cout<<"\n\nThank You For Ordering From Hritik's Fast Food\n";
            break;
            
        }
        cout<<"Would you like to order anything else? Y / N:";
        cin>>gotostart;
        if(gotostart == 'Y' || gotostart == 'y'){
            goto beginning;
        }
        }
    }
}
    if(choice == 3){
        cout<<"\n1) "<<roll1<<"\n";
        cout<<"2) "<<roll2<<"\n";
        cout<<"3) "<<roll3<<"\n";
        cout<<"4) "<<roll4<<"\n";
        cout<<"\nPlease Enter which flavour would you like to have?: ";
        cin>>pchoice;
    if(pchoice>=1 && pchoice<6){
        cout<<"\n1) Small Rs. 50\n "<<"2) Regular Rs. 150\n"<<"3) Large Rs. 200\n";
        cout<<"\nChoice Size Please: ";
        cin>>pchoice1;
        if(pchoice1>=1 && pchoice1<=3){
            cout<<"\nPlease Enter Quantity: ";
            cin>>quantity;
            switch (pchoice1)
            {
            case 1: choice = 50*quantity;
                break;
            case 2: choice = 150*quantity;
                break;
            case 3: choice = 200*quantity;
                break;
            
            }
        system("CLS");
        switch(pchoice1){
            case 1: 
            cout<<"\t\t\t-----------Your Order--------------------\n";
            cout<<" "<<quantity<<" "<<roll1;
            cout<<"\nYour Total Bill is"<<choice<<"\nYour Order Dilivered in 40 minutes";
            cout<<"\n\nThank You For Ordering From Hritik's Fast Food\n";
            break;
            case 2: 
            cout<<"\t\t\t-----------Your Order--------------------\n";
            cout<<" "<<quantity<<" "<<roll2;
            cout<<"\nYour Total Bill is "<<choice<<"\nYour Order Dilivered in 40 minutes";
            cout<<"\n\nThank You For Ordering From Hritik's Fast Food\n";
            break;
            case 3: 
            cout<<"\t\t\t-----------Your Order--------------------\n";
            cout<<" "<<quantity<<" "<<roll3;
            cout<<"\nYour Total Bill is "<<choice<<"\nYour Order Dilivered in 40 minutes";
            cout<<"\n\nThank You For Ordering From Hritik's Fast Food\n";
            break;
            case 4: 
            cout<<"\t\t\t-----------Your Order--------------------\n";
            cout<<" "<<quantity<<" "<<roll4;
            cout<<"\nYour Total Bill is "<<choice<<"\nYour Order Dilivered in 40 minutes";
            cout<<"\n\nThank You For Ordering From Hritik's Fast Food\n";
            break;
        }
        cout<<"Would you like to order anything else? Y / N:";
        cin>>gotostart;
        if(gotostart == 'Y' || gotostart == 'y'){
            goto beginning;
        }
        }
    
    }
}
    if(choice == 4){
        cout<<"\n1) "<<sand1<<"\n";
        cout<<"2) "<<sand2<<"\n";
        cout<<"3) "<<sand3<<"\n";
        cout<<"\nPlease Enter which flavour would you like to have?: ";
        cin>>pchoice;
    if(pchoice>=1 && pchoice<6){
        cout<<"\n1) Small Rs. 250\n "<<"2) Regular Rs. 500\n"<<"3) Large Rs. 900\n";
        cout<<"\nChoice Size Please: ";
        cin>>pchoice1;
        if(pchoice1>=1 && pchoice1<=3){
            cout<<"\nPlease Enter Quantity: ";
            cin>>quantity;
            switch (pchoice1)
            {
            case 1: choice = 150*quantity;
                break;
            case 2: choice = 100*quantity;
                break;
            case 3: choice = 120*quantity;
                break;
            
            }
        system("CLS");
        switch(pchoice){
            case 1: 
            cout<<"\t\t\t-----------Your Order--------------------\n";
            cout<<" "<<quantity<<" "<<sand1;
            cout<<"\nYour Total Bill is "<<choice<<"\nYour Order Dilivered in 40 minutes";
            cout<<"\n\nThank You For Ordering From Hritik's Fast Food\n";
            break;
            case 2: 
            cout<<"\t\t\t-----------Your Order--------------------\n";
            cout<<" "<<quantity<<" "<<sand2;
            cout<<"\nYour Total Bill is "<<choice<<"\nYour Order Dilivered in 40 minutes";
            cout<<"\n\nThank You For Ordering From Hritik's Fast Food\n";
            break;
            case 3: 
            cout<<"\t\t\t-----------Your Order--------------------\n";
            cout<<" "<<quantity<<" "<<sand3;
            cout<<"\nYour Total Bill is "<<choice<<"\nYour Order Dilivered in 40 minutes";
            cout<<"\n\nThank You For Ordering From Hritik's Fast Food\n";
            break;
        }
        cout<<"Would you like to order anything else? Y / N:";
        cin>>gotostart;
        if(gotostart == 'Y' || gotostart == 'y'){
            goto beginning;
        }
        }
    }
    if(choice == 5){
        cout<<"\n1) "<<bir1<<"\n";
        cout<<"2) "<<bir2<<"\n";
        cout<<"3) "<<bir3<<"\n";
        cout<<"\nPlease Enter which flavour would you like to have?: ";
        cin>>pchoice;
    if(pchoice>=1 && pchoice<6){
        cout<<"\n1) Small Rs. 250\n "<<"2) Regular Rs. 500\n"<<"3) Large Rs. 900\n";
        cout<<"\nChoice Size Please: ";
        cin>>pchoice1;
        if(pchoice1>=1 && pchoice1<=3){
            cout<<"\nPlease Enter Quantity: ";
            cin>>quantity;
            switch (pchoice1)
            {
            case 1: choice = 160*quantity;
                break;
            case 2: choice = 220*quantity;
                break;
            case 3: choice = 140*quantity;
                break;
            
            }
        system("CLS");
        switch(pchoice1){
            case 1: 
            cout<<"\t\t\t-----------Your Order--------------------\n";
            cout<<" "<<quantity<<" "<<bir1;
            cout<<"\nYour Total Bill is "<<choice<<"\nYour Order Dilivered in 40 minutes";
            cout<<"\n\nThank You For Ordering From Hritik's Fast Food\n";
            break;
            case 2: 
            cout<<"\t\t\t-----------Your Order--------------------\n";
            cout<<" "<<quantity<<" "<<bir2;
            cout<<"\nYour Total Bill is "<<choice<<"\nYour Order Dilivered in 40 minutes";
            cout<<"\n\nThank You For Ordering From Hritik's Fast Food\n";
            break;
            case 3: 
            cout<<"\t\t\t-----------Your Order--------------------\n";
            cout<<" "<<quantity<<" "<<bir3;
            cout<<"\nYour Total Bill is "<<choice<<"\nYour Order Dilivered in 40 minutes";
            cout<<"\n\nThank You For Ordering From Hritik's Fast Food\n";
            break;
        }
        cout<<"Would you like to order anything else? Y / N:";
        cin>>gotostart;
        if(gotostart == 'Y' || gotostart == 'y'){
            goto beginning;
        }
        }
    }
    else{
        system("CLS");
        cout<<"Please Select Right Option: \n";
        cout<<"Would you like to start program again? Y/N: ";
        cin>>gotostart;
        if(gotostart=='Y' || gotostart=='y'){
            goto beginning;
        }
    }
    }
    getch();
}
     return 0;
    }