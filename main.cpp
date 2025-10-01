/*Joseph Sangem
Academy for Computer and Information Sciences
Compound If Statements
September 29, 2025
*/
#include <iostream>
using namespace std;
int main() {
  //Part A - Smart Thermometer
  bool isHome = true;
  int currenttemp;
  int password = 1234;
  string username;
  int age;
  string day;

  if(isHome == false) {
    cout << "System idle. No one is home." << endl;
  }

  else{
  cout << "You are home. Enter the current temperature: " << endl;
  cin >> currenttemp;
   }

   if(currenttemp > 75) {
    cout << "Activating cooling system" << endl;
   }

   else if(currenttemp < 65) {
    cout << "Activating heating system." << endl;
   }

   else if(currenttemp >= 65 && currenttemp <= 75) {
    cout << "Temperature is stable. System standby." << endl;
   }

   //Part B - Password Checker
    cout << "Enter your username: " << endl;
    cin >> username;
    cout << "Enter your password: " << endl;
    cin >> password;

    if(username == "admin") {
      if(password == 1234) {
        cout << "Access granted." << endl;
        
    }
    }

    else {
        cout << "Acess denied." << endl;
    }

    //Part C - Arcade Free Pass
    cout << "Enter your age: " << endl;
    cin >> age;
    cout << "Enter the day of the week" << endl;
    cin >> day;
    if(age <= 12 || day == "Tuesday") {
        cout << "You get a free pass!" << endl;
    }

    else {
        cout << "Sorry you do not get a free pass at the arcade. " << endl;
    }

}
