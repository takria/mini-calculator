#include<iostream> 
using namespace std;

void mini() {
    cout << "Welcome to Mini Calculator" << endl;
    int num1, num2;
    char choice;
    bool done = false;

    while (!done) {
        cout << "Enter <+> for addition" << endl;
        cout << "Enter <-> for subtraction" << endl;
        cout << "Enter <*> for multiplication" << endl;
        cout << "Enter </> for division" << endl;
        cout << "Enter <%> for remainder" << endl;
        cout << "Enter <E> for EXIT....!" << endl;

        cout << "-------------------------------------" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        system("cls");
        cout << "-------------------------------------" << endl;
        
        switch (choice) {
            case '+':
            cout << "Enter two numbers: ";
            cin >> num1 >> num2;
            cout << "Sum of " << num1 << " and " << num2 << " is " << num1 + num2 << endl;
            break;
            
            case '-':
            cout << "Enter two numbers: ";
            cin >> num1 >> num2;
            cout << "Subtraction of " << num1 << " and " << num2 << " is " << num1 - num2 << endl;
            break;
            
            case '*':
            cout << "Enter two numbers: ";
            cin >> num1 >> num2;
            cout << "Multiplication of " << num1 << " and " << num2 << " is " << num1 * num2 << endl;
            break;
            
            case '%':
            cout << "Enter two numbers: ";
            cin >> num1 >> num2;
            cout << "Remainder of " << num1 << " and " << num2 << " is " << num1 % num2 << endl;
            break;
            
            case '/':
            cout << "Enter two numbers: ";
            cin >> num1 >> num2;
            if (num2 == 0)
            cout << "Error! Division by zero not allowed." << endl;
            else
                cout << "Division of " << num1 << " and " << num2 << " is " << (float)num1 / num2 << endl;
                break;
                
                case 'E':
                case 'e':
                cout << "Thank you for using our calculator!" << endl;
                done = true;
                break;
                
                default:
                cout << "Please enter a valid choice!" << endl;
                break;
            }
            cout << "-------------------------------------" << endl;
        }
    }
    
int main() {
    mini();
    return 0;
}
