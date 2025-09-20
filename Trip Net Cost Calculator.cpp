#include <iostream>
using namespace std;

int main(){
    //declare variables
    float transport;
    float room;
    float food;
    float activities;
    int people;

    cout << "Welcome to the Net Cost Calculator!\nWe're going to ask you some questions to get started." << endl; //intro
    
    //get people count
    cout << "\nHow many people are you travelling with? (including yourself, must be a whole number)" << endl;
    cin >> people;
    while (people <= 0){ //stop it from being 0 or a negative number
        cout << "\nYou can't have less than 1 person on a trip. Try again.\nHow many people are you travelling with? (including yourself)" << endl;
        cin >> people;
    }
    
    //get transport amount
    cout << "\nHow much do you expect to spend on transportation?\n$";
    cin >> transport;
   
    //get room amount
    cout << "\nHow much do you expect to spend on rooms? (ex. hotels, airbnb, etc.)\n$";
    cin >> room;
    
    //get food amount
    cout << "\nHow much do you expect to spend on food?\n$";
    cin >> food;
   
    //get activities amount
    cout << "\nHow much do you expect to spend on activities? This includes any entertainment planned.\n$";
    cin >> activities;
   
    //calculate the total
    float total = transport + room + food + activities;
   
    //display
    cout << endl << "Thank you for your entries! Here is the calculated total:\n";
    cout << "\nTotal cost of trip: $" << total << endl;
    cout << "Cost per person: $" << total/people << endl << endl; //two endl so it's not so close to the terminal line after it's done
    
    system("pause");

    return 0;
}
