#include <iostream> 
#include <vector> 
#include <string> 
using namespace std; 
class Student { 
protected: 
    string name; 
    string roll_no; 
    string department; 
public: 
       Student(string n, string r, string d) { 
        name = n; 
        roll_no = r; 
        department = d; 
    } 
    virtual ~Student() {} 
       virtual void displayDetails() = 0; 
    /    string getRollNo() { 
        return roll_no; 
 
 
    } 
}; 
 
 
Class 1 - Undergraduate Student 
class UndergradStudent : public Student { 
private: 
    int year; 
 
public: 
    UndergradStudent(string n, string r, string d, int y) 
        : Student(n, r, d), year(y) {} 
 
    void displayDetails() override { 
        cout << "--- Undergraduate Student ---" << endl; 
        cout << "Name: " << name << endl; 
        cout << "Roll No: " << roll_no << endl; 
        cout << "Department: " << department << endl; 
        cout << "Year: " << year << endl; 
        cout << "-----------------------------" << endl; 
    } 
}; 
class GraduateStudent : public Student { 
private: 
    string thesis_topic; 
 
 
 
public: 
    
GraduateStudent(string n, string r, string d, string t) 
        : Student(n, r, d), thesis_topic(t) {} 
 
    void displayDetails() override { 
        cout << "--- Graduate Student ---" << endl; 
        cout << "Name: " << name << endl; 
        cout << "Roll No: " << roll_no << endl; 
        cout << "Department: " << department << endl; 
        cout << "Thesis Topic: " << thesis_topic << endl; 
        cout << "-------------------------" << endl; 
    } 
};
 
class StudentManager { 
private: 
    vector<Student*> students; 
 
public: 
    void addStudent(Student* s) { 
        students.push_back(s); 
        cout << "
 ✅
 Student added successfully!" << endl; 
    } 
 
    void viewAllStudents() { 
        if (students.empty()) { 
            cout << "No student records found." << endl; 
 
 
           
 
  return; 
        } 
        cout << "\n=== All Student Records ===" << endl; 
        for (auto s : students) { 
            s->displayDetails(); 
        } 
    } 
 
    void deleteStudent(string roll) { 
        for (auto it = students.begin(); it != students.end(); ++it) { 
            if ((*it)->getRollNo() == roll) { 
                delete *it; // free memory 
                students.erase(it); 
                cout << "
 🗑
 Student record deleted successfully." << endl; 
                return; 
            } 
        } 
        cout << "
 ⚠
 Student not found." << endl; 
    } 
 
    // Destructor to free allocated memory 
    ~StudentManager() { 
        for (auto s : students) delete s; 
    } 
}; 
 
 
 
 
 
int main() { 
    
StudentManager manager; 
    int choice; 
 
    while (true) { 
        cout << "\n===== STUDENT MANAGEMENT SYSTEM =====" << endl; 
        cout << "1. Add Undergraduate Student" << endl; 
        cout << "2. Add Graduate Student" << endl; 
        cout << "3. View All Students" << endl; 
        cout << "4. Delete Student" << endl; 
        cout << "5. Exit" << endl; 
        cout << "Enter your choice: "; 
        cin >> choice; 
        cin.ignore(); 
 
        if (choice == 1) { 
            string name, roll, dept; 
            int year; 
            cout << "Enter name: "; 
            getline(cin, name); 
            cout << "Enter roll number: "; 
            getline(cin, roll); 
            cout << "Enter department: "; 
             
 
 
 
 
getline(cin, dept); 
            cout << "Enter year: "; 
            cin >> year; 
            manager.addStudent(new UndergradStudent(name, roll, dept, year)); 
        } 
 
        else if (choice == 2) { 
            string name, roll, dept, thesis; 
            cout << "Enter name: "; 
            getline(cin, name); 
            cout << "Enter roll number: "; 
            getline(cin, roll); 
            cout << "Enter department: "; 
            getline(cin, dept); 
            cout << "Enter thesis topic: "; 
            getline(cin, thesis); 
            manager.addStudent(new GraduateStudent(name, roll, dept, thesis)); 
        } 
 
        else if (choice == 3) { 
            manager.viewAllStudents(); 
        } 
 
        else if (choice == 4) { 
            string roll; 
            cout << "Enter roll number to delete: "; 
 
 
             
 
getline(cin, roll); 
            manager.deleteStudent(roll); 
        } 
 
        else if (choice == 5) { 
            cout << "Exiting... Goodbye!" << endl; 
            break; 
        } 
 
        else { 
            cout << "Invalid choice! Try again." << endl; 
        } 
    } 
 
    return 0; 
} 
