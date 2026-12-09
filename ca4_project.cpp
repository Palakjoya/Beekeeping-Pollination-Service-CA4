#include <iostream>
#include <fstream>
#include <vector>
#include <string>
using namespace std;

// 1. Function Template (Generic Programming)
template <typename T>
T getTotalCost(T hives, T rate)
{
    return hives * rate;
}

// 2. Booking Class
class Booking
{
public:
    string bookingID;
    string farmerName;
    string cropName;
    int hives;
    int totalBill;

    Booking(string id, string name, string crop, int h)
    {
        bookingID = id;
        farmerName = name;
        cropName = crop;
        hives = h;
        totalBill = getTotalCost(h, 500); // Uses Function Template
    }

    void show()
    {
        cout << "\n------------------------------";
        cout << "\nBooking ID   : " << bookingID;
        cout << "\nFarmer Name  : " << farmerName;
        cout << "\nCrop Name    : " << cropName;
        cout << "\nHives Booked : " << hives;
        cout << "\nTotal Bill   : Rs. " << totalBill;
        cout << "\n------------------------------";
    }
};

// 3. STL Vector Container to store all bookings
vector<Booking> list;

// Load saved bookings from file into STL vector
void loadBookings()
{
    ifstream in("bookings_ca4.txt");
    if (!in)
        return;

    string id, name, crop;
    int hives;
    while (in >> id >> name >> crop >> hives)
    {
        list.push_back(Booking(id, name, crop, hives));
    }
    in.close();
}

// Option 1: Add Booking
void addBooking()
{
    string id, name, crop;
    int hives;

    cout << "\nEnter Booking ID: ";
    cin >> id;
    cout << "Enter Farmer Name: ";
    cin >> name;
    cout << "Enter Crop Name: ";
    cin >> crop;
    cout << "Enter Number of Hives: ";
    cin >> hives;

    if (hives <= 0)
    {
        cout << "Hives must be greater than 0!\n";
        return;
    }

    Booking b(id, name, crop, hives);
    list.push_back(b); // Add to STL vector

    // Save to file
    ofstream out("bookings_ca4.txt", ios::app);
    out << id << " " << name << " " << crop << " " << hives << "\n";
    out.close();

    cout << "\nBooking Saved in Vector & File!";
    b.show();
}

// Option 2: View All Bookings
void viewBookings()
{
    if (list.empty())
    {
        cout << "\nNo bookings found!\n";
        return;
    }

    cout << "\n=== ALL BOOKINGS (Total: " << list.size() << ") ===";
    for (int i = 0; i < list.size(); i++)
    {
        list[i].show();
    }
}

// Option 3: Search Booking by ID
void searchBooking()
{
    string searchID;
    cout << "\nEnter Booking ID to search: ";
    cin >> searchID;

    for (int i = 0; i < list.size(); i++)
    {
        if (list[i].bookingID == searchID)
        {
            cout << "Booking Found!";
            list[i].show();
            return;
        }
    }
    cout << "Booking ID not found!\n";
}

int main()
{
    loadBookings(); // Load previous records on startup
    int choice;

    while (true)
    {
        cout << "\n\n1. Add Booking\n2. View All Bookings\n3. Search Booking by ID\n4. Exit\nEnter choice: ";
        cin >> choice;

        if (choice == 1)
            addBooking();
        else if (choice == 2)
            viewBookings();
        else if (choice == 3)
            searchBooking();
        else if (choice == 4)
            break;
        else
            cout << "Invalid choice!\n";
    }

    return 0;
}
