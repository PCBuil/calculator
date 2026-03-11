#include <print>
#include <iostream>
using namespace std;

int main(){
    while (1) {
        int choice;

        print("Choose an option 1. Add 2. Sub 3. Multiply 4. Div 5. Exit : ");
        cin >> choice;

        int firNum;
        int secNum;
        int total;
        double divtotal;
        double divFirNum;
        double divSecNum;

        if (choice == 5){
            println("Bye");
            break;
        }

        switch (choice){
            case 1:
                int firNum;
                int secNum;
                print("First number: ");
                cin >> firNum;
                print("Second number: ");
                cin >> secNum;
                total = firNum + secNum;
                println("The total is: {}", total);
                break;
            case 2:
                print("First number: ");
                cin >> firNum;
                print("Second number: ");
                cin >> secNum;
                total = firNum - secNum;
                println("The total is: {}", total);
                break;
            case 3:
                print("First number: ");
                cin >> firNum;
                print("Second number: ");
                cin >> secNum;
                total = firNum * secNum;
                println("The total is: {}", total);
                break;
            case 4:
                print("First number: ");
                cin >> divFirNum;
                print("Second number: ");
                cin >> divSecNum;
                divtotal = divFirNum / divSecNum;
                println("The total is: {}", divtotal);
                break;
        }
        
    }
}