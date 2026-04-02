#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>

using namespace std;

int main()
{
    
    string order_Number;            // Variable declartions
    string order_Date;

    string purchase_Name;
    double purchase_Price;
    int    purchase_Qty;

    string return_Name;
    double return_Price;
    int    return_Qty;

	cout << "Enter order number: ";     // Prompt user for input
    getline(cin, order_Number);

    cout << "Enter today's date (MM/DD/YYYY): ";
    getline(cin, order_Date);

    cout << "Enter purchased item name: ";
    getline(cin, purchase_Name);

    cout << "Enter purchased item price: ";
    cin >> purchase_Price;

    cout << "Enter purchased item quantity: ";
    cin >> purchase_Qty;

    cin.ignore();

    cout << "Enter returned item name: ";
    getline(cin, return_Name);

    cout << "Enter returned item price: ";
    cin >> return_Price;

    cout << "Enter returned item quantity: ";
    cin >> return_Qty;

	double purchase_Total = purchase_Price * purchase_Qty;      // Arethmetic calculations
    double return_Total = return_Price * return_Qty;
    double subtotal = purchase_Total - return_Total;
    double tax = subtotal * 0.08;
    double final_Amount = subtotal + tax;

	ofstream outFile("receipt.txt");        // file handling

    cout << "\n";
	cout << "********************************************************************************\n";       // Output formatting
    cout << "*                           SAHIB'S Groceries                                  *\n";
    cout << "********************************************************************************\n";
    cout << "* Order #: " << left << setw(68) << order_Number << "*\n";
    cout << "* Date:    " << left << setw(68) << order_Date << "*\n";
    cout << "--------------------------------------------------------------------------------\n";
    cout << "*  PURCHASED ITEM                                                               *\n";
    cout << "--------------------------------------------------------------------------------\n";
    cout << "* Item Name:    " << left << setw(63) << purchase_Name << "*\n";
    cout << "* Cost/Item:    " << fixed << setprecision(2) << "$" << left << setw(62) << purchase_Price << "*\n";
    cout << "* Quantity:     " << left << setw(63) << purchase_Qty << "*\n";
    cout << "* Item Total:   " << "$" << left << setw(62) << purchase_Total << "*\n";
    cout << "--------------------------------------------------------------------------------\n";
    cout << "*  RETURNED ITEM                                                               *\n";
    cout << "--------------------------------------------------------------------------------\n";
    cout << "* Item Name:    " << left << setw(63) << return_Name << "*\n";
    cout << "* Cost/Item:    " << "$" << left << setw(62) << return_Price << "*\n";
    cout << "* Quantity:     " << left << setw(63) << return_Qty << "*\n";
    cout << "* Return Total: " << "$" << left << setw(62) << return_Total << "*\n";
    cout << "--------------------------------------------------------------------------------\n";
    cout << "*  ORDER SUMMARY                                                               *\n";
    cout << "--------------------------------------------------------------------------------\n";
    cout << "* Subtotal:     " << "$" << left << setw(62) << subtotal << "*\n";
    cout << "* Tax (8%):     " << "$" << left << setw(62) << tax << "*\n";
    cout << "* Amount Due:   " << "$" << left << setw(62) << final_Amount << "*\n";
    cout << "********************************************************************************\n";

    outFile << "\n";
	outFile << "********************************************************************************\n";    // file output formatting
    outFile << "*                           SAHIB'S Groceries                                  *\n";
    outFile << "********************************************************************************\n";
    outFile << "* Order #: " << left << setw(68) << order_Number << "*\n";
    outFile << "* Date:    " << left << setw(68) << order_Date << "*\n";
    outFile << "--------------------------------------------------------------------------------\n";
    outFile << "*  PURCHASED ITEM                                                              *\n";
    outFile << "--------------------------------------------------------------------------------\n";
    outFile << "* Item Name:    " << left << setw(63) << purchase_Name << "*\n";
    outFile << "* Cost/Item:    " << fixed << setprecision(2) << "$" << left << setw(62) << purchase_Price << "*\n";
    outFile << "* Quantity:     " << left << setw(63) << purchase_Qty << "*\n";
    outFile << "* Item Total:   " << "$" << left << setw(62) << purchase_Total << "*\n";
    outFile << "--------------------------------------------------------------------------------\n";
    outFile << "*  RETURNED ITEM                                                               *\n";
    outFile << "--------------------------------------------------------------------------------\n";
    outFile << "* Item Name:    " << left << setw(63) << return_Name << "*\n";
    outFile << "* Cost/Item:    " << "$" << left << setw(62) << return_Price << "*\n";
    outFile << "* Quantity:     " << left << setw(63) << return_Qty << "*\n";
    outFile << "* Return Total: " << "$" << left << setw(62) << return_Total << "*\n";
    outFile << "--------------------------------------------------------------------------------\n";
    outFile << "*  ORDER SUMMARY                                                               *\n";
    outFile << "--------------------------------------------------------------------------------\n";
    outFile << "* Subtotal:     " << "$" << left << setw(62) << subtotal << "*\n";
    outFile << "* Tax (8%):     " << "$" << left << setw(62) << tax << "*\n";
    outFile << "* Amount Due:   " << "$" << left << setw(62) << final_Amount << "*\n";
    outFile << "********************************************************************************\n";

    outFile.close();

    cout << "\nReceipt saved to receipt.txt\n";

    return 0;
}//Main end