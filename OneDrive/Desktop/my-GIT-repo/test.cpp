#include <iostream>
#include <string>
using namespace std;
const int DAYS = 7;
int main() {
    int branches;
    string dayNames[DAYS] = {
        "Monday", "Tuesday", "Wednesday", 
        "Thursday", "Friday", "Saturday", "Sunday"
    };

    cout << "Enter number of branches: ";
    cin >> branches;
    double sales[branches][DAYS];
    for(int i = 0; i < branches; i++) {
        cout << "\nEnter sales for Branch " << i + 1 << endl;

        for(int j = 0; j < DAYS - 1; j++) {
            double value;

            while(true) {  
                cout << dayNames[j] << ": ";
                cin >> value;

                if(value < 0) {
                    cout << "Error: Sales cannot be negative! Try again.\n";
                } else {
                    break;
                }
            }

            sales[i][j] = value; 
        }
        sales[i][6] = 0;
        cout << "Sunday: Not allowed (Auto set to 0)\n";
    }

    cout << "\n--- Weekly Average Sales (Mon-Sat) ---\n";
    for(int i = 0; i < branches; i++) {
        double sum = 0;
        for(int j = 0; j < DAYS - 1; j++) {
            sum += sales[i][j];
        }

        double avg = sum / 6.0;
        cout << "Branch " << i + 1 << " Average: " << avg << endl;
    }

    return 0;
}
