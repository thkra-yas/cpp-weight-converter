#include <iostream>
#include <cstdlib>
#include <cmath>
using namespace std;



int main() {
    int choice;
    double pounds;
    double kilograms;

    do {
        
        cout << "Menu:" << endl;
        cout << "1 - Convert pounds to kilograms" << endl;
        cout << "2 - Convert kilograms to pounds" << endl;
        cout << "3 - Exit the program" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

       
        switch (choice) {
            case 1:
                // Convert pounds to kilograms
                cout << "Enter the weight in pounds: ";
                cin >> pounds;
                kilograms = pounds * 0.453592;
                cout << pounds << " pounds is equal to " << kilograms << " kilograms." << endl;
                break;
            case 2:
                // Convert kilograms to pounds
                cout << "Enter the weight in kilograms: ";
                cin >> kilograms;
                pounds = kilograms * 2.20462;
                cout << kilograms << " kilograms is equal to " << pounds << " pounds." << endl;
                break;
            case 3:
                // Exit the program
                cout << "Exiting..." << endl;
                break;
            
              
            
        }
    } while (choice != 3); 

    return 0;
}



