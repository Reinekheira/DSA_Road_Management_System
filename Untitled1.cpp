#include <iostream>
#include <vector>
#include <iomanip>
#include <fstream>
using namespace std;


const int MAX_CITIES = 100;
vector<string> cities;
int roadMatrix[MAX_CITIES][MAX_CITIES] = {0};
float budgetMatrix[MAX_CITIES][MAX_CITIES] = {0.0};

int getCityIndex(const string& name){
	for(int i = 0;i < cities.size();i++){
		if(cities[i] == name){
			return i;
		}
	}
	
	return -1;
}

void addCities(){
	int n;
	
	cout<< "Enter number of cities: ";
	cin>>n;
	
	cin.ignore();
	
	for (int i = 0;i < n;i++){
		string name;
		
		cout<<"Enter city name: ";
		getline(cin, name);
		
		if(getCityIndex(name) == -1){
			cities.push_back(name);
		} else {
			cout<< "City already exists!\n";
		}
	}
}


void addRoad(){
	string c1, c2;
	
	cout<<"Enter first city: ";
	cin >> ws;
	getline(cin, c1);
	
	
	cout<<"Enter second city: ";
	getline(cin, c2);
	
	int i = getCityIndex(c1);
	int j = getCityIndex(c2);
	
	if(i != -1 && j != -1 && i != j){
		roadMatrix[i][j] = 1;
		roadMatrix[j][i] = 1;
		
		cout<<"Road added successfully\n";
	}
	else{
		cout<<"Invalid cities\n";
	}
}

void addBudget(){
	string c1, c2;
	float budhet;
	
	cout<<"Enter first city: ";
	cin >> ws;
	getline(cin, c1);
	
	cout<< "Enter second city: ";
	getline(cin, c2);
	
	int i = getCityIndex(c1);
	int j = getCityIndex(c2);
	
	if(roadMatrix[i][j] == 1){
		cout<< "Enter budget: ";
		cin >> budget;
		
		budgetMatrix[i][j] = budget;
		budgetMatrix[j][i] = budget;
		
		cout<<"Budget added successfully\n";
		
	} else{
		cout<< "Road does not exist\n";
	}
}

void editCity(){
	int index;
	
	cout<<"Enter city index: ";
	cin >> index;
	
	if(index >= 1 && index <= cities.size()){
		string newName;
		
		cout<<"Enter new city name: ";
		cin>> ws;
		getline(cin, newName);
		
		cities[index - 1] = newName;
		
		cout<<"City updated successfully\n";
	} else {
		cout<< "Invalid index\n";
	}
}

void searchCity(){
	int index;
	
	cout<<"Enter city index: ";
	cin >> index;
	
	if(index >= 1 && index <= cities.size()){
		cout<<cities[index - 1]<<endl;
	} else{
		cout<<"City not found\n";
	}
}

void displayCities(){
	for(int i = 0; i < cities.size();i++){
		cout<< i + 1 << ". "<< cities[1]<< endl;
	}
}

void displayRoads(){
	for(int i = 0; i < cities.size();i++){
		for(int j = 0;j < cities.size()){
			cout<<roadMatrix[i][j] << " ";
		}
		
		cout<<endl;
	}
}

void saveToFile(){
	ofstream cityFile("cities.txt");
	
	cityFile << "Index City_Name\n";
	
	for(int i = 0;i < cities.size();i++){
		cityFile << i + 1<< " "
		         << cities[i] << endl;
	}
	
	cityFile.close();
}

int main()
{
    int choice;

    do
    {
        cout << "1. Add cities\n";
        cout << "2. Add roads\n";
        cout << "3. Add budget\n";
        cout << "4. Edit city\n";
        cout << "5. Search city\n";
        cout << "6. Display cities\n";
        cout << "7. Display roads\n";
        cout << "8. Display all data\n";
        cout << "9. Exit\n";

        cin >> choice;

        switch(choice)
        {
            case 1:
                addCities();
                break;

            case 2:
                addRoad();
                break;

            case 3:
                addBudget();
                break;

            case 4:
                editCity();
                break;

            case 5:
                searchCity();
                break;

            case 6:
                displayCities();
                break;

            case 7:
                displayRoads();
                break;

            case 8:
                displayBudget();
                break;

            case 9:
                saveToFile();
                break;

            default:
                cout << "Invalid choice";
        }

    } while(choice != 9);

    return 0;
}
