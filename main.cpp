#include <iostream>
using namespace std;

class TransportSystem
{
private:
    int choice;
    string source, destination;

public:
    void welcomeScreen()
    {
        cout << "\n============================================";
        cout << "\n   SMART PUBLIC TRANSPORT MANAGEMENT SYSTEM";
        cout << "\n============================================\n";
    }

    void mainMenu()
    {
        cout << "\n----------- MAIN MENU -----------\n";
        cout << "1. Bus Services\n";
        cout << "2. Train Services\n";
        cout << "3. Metro Services\n";
        cout << "4. Fare Calculator\n";
        cout << "5. Route Search\n";
        cout << "6. Exit\n";
        cout << "---------------------------------\n";
        cout << "Enter Your Choice : ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            busServices();
            break;

        case 2:
            trainServices();
            break;

        case 3:
            metroServices();
            break;

        case 4:
            fareCalculator();
            break;

        case 5:
            routeSearch();
            break;

        case 6:
            exitSystem();
            break;

        default:
            cout << "\nInvalid Choice!\n";
            mainMenu();
        }
    }

    void busServices()
    {
        cout << "\n========== BUS SERVICES ==========\n";
        cout << "1. City Center -> Railway Station\n";
        cout << "2. Bus Stand -> Airport\n";
        cout << "3. Mall Road -> University\n";
        cout << "4. Ring Road -> Metro Station\n";

        backToMenu();
    }

    void trainServices()
    {
        cout << "\n========== TRAIN SERVICES ==========\n";
        cout << "1. Indore Express - 09:00 AM\n";
        cout << "2. Bhopal Intercity - 12:30 PM\n";
        cout << "3. Delhi Superfast - 06:45 PM\n";
        cout << "4. Mumbai Express - 10:15 PM\n";

        backToMenu();
    }

    void metroServices()
    {
        cout << "\n========== METRO SERVICES ==========\n";
        cout << "1. Blue Line\n";
        cout << "2. Red Line\n";
        cout << "3. Green Line\n";
        cout << "4. Yellow Line\n";

        backToMenu();
    }

    void fareCalculator()
    {
        int km;

        cout << "\n========== FARE CALCULATOR ==========\n";

        cout << "Enter Distance (KM): ";
        cin >> km;

        int fare = km * 5;

        cout << "\nEstimated Fare : Rs. " << fare << endl;

        backToMenu();
    }

    void routeSearch()
    {
        cout << "\n========== ROUTE SEARCH ==========\n";

        cout << "Enter Source : ";
        cin >> source;

        cout << "Enter Destination : ";
        cin >> destination;

        cout << "\nSearching Best Route...\n";

        cout << "\nBest Route Found:\n";
        cout << source << " -> Central Station -> "
             << destination << endl;

        cout << "Estimated Time : 35 Minutes\n";

        backToMenu();
    }

    void exitSystem()
    {
        cout << "\nThank You For Using Smart Public Transport System!\n";
        cout << "Visit Again.\n";
    }

    void backToMenu()
    {
        int option;

        cout << "\n---------------------------------\n";
        cout << "1. Back To Main Menu\n";
        cout << "2. Exit\n";
        cout << "Enter Choice : ";
        cin >> option;

        if (option == 1)
        {
            mainMenu();
        }
        else
        {
            exitSystem();
        }
    }
};

int main()
{
    TransportSystem obj;

    obj.welcomeScreen();
    obj.mainMenu();

    return 0;
}