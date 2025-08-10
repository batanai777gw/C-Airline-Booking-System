#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>

using namespace std;

void mainMenu();

// The header file Flight.h likely contains class definitions.
// Since it wasn't provided, I will define a placeholder ticket class
// to allow the code to compile.

class tickets
{
public:
    void Bill()
    {
        // This is where you would implement the logic to write
        // ticket details to a file (e.g., records.txt).
        cout << "Generating your ticket and saving it to a file..." << endl;
    }
    void display()
    {
        // This is where you would implement the logic to read
        // the ticket details from the file and display them.
        cout << "Displaying your ticket details..." << endl;
    }
};

class Management
{
public:
    Management()
    {
        mainMenu();
    }
};

class Details
{
public:
    static string name, gender;
    int phoneNo;
    int age;
    string add;
    static int cId;
    char arr[100];

    void information()
    {
        cout << "\nEnter the customer ID: ";
        cin >> cId;
        cout << "\nEnter the name: ";
        cin.ignore(); // Clears the input buffer
        getline(cin, name);
        cout << "\nEnter the age: ";
        cin >> age;
        cout << "\nAddress: ";
        cin.ignore(); // Clears the input buffer
        getline(cin, add);
        cout << "\nGender: ";
        cin >> gender;
        cout << "Your details are saved with us\n" << endl;
    }
};

int Details::cId;
string Details::name;
string Details::gender;

class registration
{
public:
    static int choice;
    int choice1;
    int back;
    static float charges;

    void flights()
    {
        string flightN[] = {"Dubai", "South Africa", "Canada", "UK", "USA", "Australia"};

        cout << "\nWelcome to the Airlines!" << endl;
        cout << "Following are the flights available:" << endl;

        for(int a = 0; a < 6; a++)
        {
            cout << (a+1) << ". flight to " << flightN[a] << endl;
        }

        cout << "\nPress the number of the country of which you want to book the flight: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
            {
                cout << "___________________Welcome to Dubai Emirates________________\n" << endl;
                cout << "Your comfort is our priority. Enjoy the journey!" << endl;
                cout << "Following are the flights \n" << endl;
                cout << "1. DUB - 498" << endl;
                cout << "\t06-01-2022 8:00AM 10hrs  R14000" << endl;
                cout << "2. DUB - 658" << endl;
                cout << "\t09-01-2022 4:00AM 12hrs    R10000" << endl;
                cout << "3. DUB - 508" << endl;
                cout << "\t11-01-2022 11:00AM 11hrs  R9000" << endl;

                cout << "\nSelect the flight you want to book: ";
                cin >> choice1;

                if (choice1 == 1) { charges = 14000; }
                else if (choice1 == 2) { charges = 10000; }
                else if (choice1 == 3) { charges = 9000; }
                else {
                    cout << "Invalid input, shifting to the previous menu." << endl;
                    flights();
                }
                cout << "\nYou have successfully booked the flight! You can go back to the main menu and get your ticket." << endl;
                break;
            }
            case 2:
            {
                cout << "___________________Welcome to SA Airlines________________\n" << endl;
                cout << "Your comfort is our priority. Enjoy the journey!" << endl;
                cout << "Following are the flights \n" << endl;
                cout << "1. SA - 177" << endl;
                cout << "\t06-01-2022 2:00PM 10hrs  R20000" << endl;
                cout << "2. SA - 212" << endl;
                cout << "\t09-01-2022 7:00PM 23hrs    R12000" << endl;
                cout << "3. SA - 508" << endl;
                cout << "\t11-01-2022 11:00PM 21hrs  R5000" << endl;

                cout << "\nSelect the flight you want to book: ";
                cin >> choice1;

                if (choice1 == 1) { charges = 20000; }
                else if (choice1 == 2) { charges = 12000; }
                else if (choice1 == 3) { charges = 5000; }
                else {
                    cout << "Invalid input, shifting to the previous menu." << endl;
                    flights();
                }
                cout << "\nYou have successfully booked the flight! You can go back to the main menu and get your ticket." << endl;
                break;
            }
            case 3:
            {
                cout << "___________________Welcome to Air Canada________________\n" << endl;
                cout << "Your comfort is our priority. Enjoy the journey!" << endl;
                cout << "Following are the flights \n" << endl;
                cout << "1. CAN - 123" << endl;
                cout << "\t01-02-2023 6:00AM 15hrs  R22000" << endl;
                cout << "2. CAN - 456" << endl;
                cout << "\t05-02-2023 9:00AM 14hrs    R18500" << endl;
                cout << "3. CAN - 789" << endl;
                cout << "\t10-02-2023 3:00PM 16hrs  R17000" << endl;

                cout << "\nSelect the flight you want to book: ";
                cin >> choice1;

                if (choice1 == 1) { charges = 22000; }
                else if (choice1 == 2) { charges = 18500; }
                else if (choice1 == 3) { charges = 17000; }
                else {
                    cout << "Invalid input, shifting to the previous menu." << endl;
                    flights();
                }
                cout << "\nYou have successfully booked the flight! You can go back to the main menu and get your ticket." << endl;
                break;
            }
            case 4:
            {
                cout << "___________________Welcome to British Airways________________\n" << endl;
                cout << "Your comfort is our priority. Enjoy the journey!" << endl;
                cout << "Following are the flights \n" << endl;
                cout << "1. UK - 111" << endl;
                cout << "\t03-03-2023 10:00AM 12hrs  R25000" << endl;
                cout << "2. UK - 222" << endl;
                cout << "\t07-03-2023 1:00PM 11hrs    R23000" << endl;
                cout << "3. UK - 333" << endl;
                cout << "\t12-03-2023 5:00PM 13hrs  R21000" << endl;

                cout << "\nSelect the flight you want to book: ";
                cin >> choice1;

                if (choice1 == 1) { charges = 25000; }
                else if (choice1 == 2) { charges = 23000; }
                else if (choice1 == 3) { charges = 21000; }
                else {
                    cout << "Invalid input, shifting to the previous menu." << endl;
                    flights();
                }
                cout << "\nYou have successfully booked the flight! You can go back to the main menu and get your ticket." << endl;
                break;
            }
            case 5:
            {
                cout << "___________________Welcome to American Airlines________________\n" << endl;
                cout << "Your comfort is our priority. Enjoy the journey!" << endl;
                cout << "Following are the flights \n" << endl;
                cout << "1. USA - 900" << endl;
                cout << "\t05-04-2023 9:00AM 18hrs  R30000" << endl;
                cout << "2. USA - 800" << endl;
                cout << "\t10-04-2023 1:00PM 17hrs    R28500" << endl;
                cout << "3. USA - 700" << endl;
                cout << "\t15-04-2023 6:00PM 19hrs  R26000" << endl;

                cout << "\nSelect the flight you want to book: ";
                cin >> choice1;

                if (choice1 == 1) { charges = 30000; }
                else if (choice1 == 2) { charges = 28500; }
                else if (choice1 == 3) { charges = 26000; }
                else {
                    cout << "Invalid input, shifting to the previous menu." << endl;
                    flights();
                }
                cout << "\nYou have successfully booked the flight! You can go back to the main menu and get your ticket." << endl;
                break;
            }
            case 6:
            {
                cout << "___________________Welcome to Qantas Airways________________\n" << endl;
                cout << "Your comfort is our priority. Enjoy the journey!" << endl;
                cout << "Following are the flights \n" << endl;
                cout << "1. AUS - 555" << endl;
                cout << "\t08-05-2023 7:00AM 20hrs  R35000" << endl;
                cout << "2. AUS - 666" << endl;
                cout << "\t12-05-2023 11:00AM 22hrs    R33000" << endl;
                cout << "3. AUS - 777" << endl;
                cout << "\t18-05-2023 2:00PM 21hrs  R31000" << endl;

                cout << "\nSelect the flight you want to book: ";
                cin >> choice1;

                if (choice1 == 1) { charges = 35000; }
                else if (choice1 == 2) { charges = 33000; }
                else if (choice1 == 3) { charges = 31000; }
                else {
                    cout << "Invalid input, shifting to the previous menu." << endl;
                    flights();
                }
                cout << "\nYou have successfully booked the flight! You can go back to the main menu and get your ticket." << endl;
                break;
            }
            default:
            {
                cout << "Invalid input. shifting to the main menu." << endl;
                mainMenu();
                break;
            }
        }
    }
};
float registration::charges;
int registration::choice;

class ticket : public registration, Details
{
    public:

        void Bill()
        {
            string destination="";
            ofstream outf("records.txt");
            {
                outf<<"________________Travel Airlines______________"<<endl;
                outf<<"__________________Ticket_____________________"<<endl;
                outf<<"_____________________________________________"<<endl;

                outf<<"Customer ID:"<<Details::cId<<endl;
                outf<<"Customer Name:"<<Details::name<<endl;
                outf<<"Customer Gender:"<<Details::gender<<endl;
                outf<<"\tDescription:"<<endl<<endl;

                if(registration::choice==1)
                {
                    destination = "Dubai";
                }
                else if (registration::choice==2)
                {
                    destination = "South Africa";
                }
                 else if (registration::choice==3)
                {
                    destination = "Canada";
                }
                 else if (registration::choice==4)
                {
                    destination = "UK";
                }
                 else if (registration::choice==5)
                {
                    destination = "USA";
                }
                 else if (registration::choice==6)
                {
                    destination = "Australia";
                }
                outf<<"Destination\t\t"<<destination<<endl; // Corrected typo
                outf<<"Flight cost :\t\t"<<registration::charges<<endl;
            }
            outf.close(); // Added missing semicolon
        }
        void dispBill()
        {
            ifstream ifs("records.txt");
            {
                if(!ifs)
                {
                    cout<<"File error!"<<endl;
                }
                while(!ifs.eof())
                {
                    ifs.getline(arr, 100);
                    cout<<arr<<endl;
                }
            }
            ifs.close();
        }
};

void mainMenu()
{
    int lchoice;
    int back;

    cout << "\t             SA Airlines \n" << endl;
    cout << "\t_________________Main Menu_____________" << endl;
    cout << "\t____________________________________________________" << endl;
    cout << "\t|\t\t\t\t\t\t|" << endl;
    cout << "\t\t Press 1 to add the Customer Details          \t" << endl;
    cout << "\t\t Press 2 for Flight Registration              \t" << endl;
    cout << "\t\t Press 3 for Tickets and Charges              \t" << endl;
    cout << "\t\t Press 4 to Exit                              \t" << endl;
    cout << "\t|\t\t\t\t\t\t|" << endl;
    cout << "\t__________________________________________________________" << endl;

    cout << "Enter the choice: ";
    cin >> lchoice;

    Details d;
    registration r;
    ticket t; // Replaced 'tickets' with 'ticket' to match the class name

    switch(lchoice)
    {
        case 1:
        {
            cout << "______________Customers_____________\n" << endl;
            d.information();
            cout << "Press 1 to go back to Main Menu: ";
            cin >> back;

            if(back == 1)
            {
                mainMenu();
            }
            else
            {
                mainMenu();
            }
            break;
        }

        case 2:
        {
            cout << "________Book a flight using this system_____________\n" << endl;
            r.flights();
            break;
        }
        case 3:
        {
            cout << "________GET YOUR TICKET__________\n" << endl;
            t.Bill();

            cout << "Your ticket is printed, you can collect it \n" << endl;
            cout << "Press 1 to display your ticket: ";

            cin >> back;
            if(back == 1)
            {
                t.dispBill(); // Corrected function call from display() to dispBill()
                cout << "Press 1 to go back to main menu: ";
                cin >> back;
                if(back == 1)
                {
                    mainMenu();
                }
                else
                {
                    mainMenu();
                }
            }
            else
            {
                mainMenu();
            }
            break;
        }

        case 4:
        {
            cout << "\n\n\t__________Thank You_________"<< endl;
            break;
        }

        default:
        {
            cout << "Invalid input, Please try again!\n" << endl;
            mainMenu();
            break;
        }
    }
}

int main()
{
    Management Mobj;
    return 0;
}