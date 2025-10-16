#include <iostream>
#include <map>
#include <string>
using namespace std;

int main()
 {
    map<int, string> student;

    student[1] = "Alice";
    student[2] = "Bob";
    student.insert({3, "Charlie"});
    student.insert({4, "David"});

    cout << "Map Elements (Key -> Value):" << endl;
    for (auto it = student.begin(); it != student.end(); ++it) 
	{
        cout << it->first << " -> " << it->second << endl;
    }

    int key = 3;
    auto it = student.find(key);
    if (it != student.end()) 
	{
        cout << "\nFound: " << it->first << " -> " << it->second << endl;
    } else {
        cout << "\nKey " << key << " not found." << endl;
    }


    student.erase(2);
    cout << "\nAfter deleting key 2:" << endl;
    for (auto &pair : student) 
	{
        cout << pair.first << " -> " << pair.second << endl;
    }

    cout << "\nSize of the map: " << student.size() << endl;

    return 0;
}


