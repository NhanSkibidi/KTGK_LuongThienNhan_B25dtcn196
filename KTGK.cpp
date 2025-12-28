#include <iostream>
#include <vector>
#include <string>
using namespace std;
class Employee {
private:
    int id;
    string name;
    float salary;
public:
    Employee() {}
    Employee(int id, string name, float salary) {
        this->id = id;
        this->name = name;
        this->salary = salary;
    }
    void input(int id) {
        this->id = id;
        cin.ignore();
        cout << "Nhap ten: ";
        getline(cin, name);
        cout << "Nhap luong: ";
        cin >> salary;
    }
    void printInfo() {
        cout << "ID: " << id
             << " - Ten: " << name
             << " - Luong: " << salary << endl;
    }
    int getId() {
        return id;
    }
    void setSalary(float salary) {
        this->salary = salary;
    }
};
class EmployeeManager {
private:
    vector<Employee> list;
    int nextId;
public:
    EmployeeManager() {
        nextId = 3001;
    }
    void addEmployee() {
        Employee e;
        e.input(nextId);
        list.push_back(e);
        nextId++;
    }
    void showAll() {
        if (list.empty()) {
            cout << "Danh sach rong!\n";
            return;
        }
        for (int i = 0; i < list.size(); i++) {
            list[i].printInfo();
        }
    }
    void updateSalaryById() {
        int id;
        cout << "Nhap ma nhan vien: ";
        cin >> id;
        for (int i = 0; i < list.size(); i++) {
            if (list[i].getId() == id) {
                float newSalary;
                cout << "Nhap luong moi: ";
                cin >> newSalary;
                list[i].setSalary(newSalary);
                return;
            }
        }
        cout << "Khong tim thay nhan vien!\n";
    }
    void deleteById() {
        int id;
        cout << "Nhap ma nhan vien: ";
        cin >> id;

        for (int i = 0; i < list.size(); i++) {
            if (list[i].getId() == id) {
                list.erase(list.begin() + i);
                return;
            }
        }
        cout << "Khong tim thay nhan vien!\n";
    }
    void menu() {
        int choice;
        do {
            cout << "\n----- MENU -----\n";
            cout << "1. Them nhan vien\n";
            cout << "2. Hien thi danh sach\n";
            cout << "3. Cap nhat luong\n";
            cout << "4. Xoa nhan vien\n";
            cout << "5. Thoat\n";
            cout << "----------------\n";
            cout << "Chon: ";
            cin >> choice;
            switch (choice) {
            case 1:
                addEmployee();
                break;
            case 2:
                showAll();
                break;
            case 3:
                updateSalaryById();
                break;
            case 4:
                deleteById();
                break;
            case 5:
                break;
            default:
                cout << "Lua chon khong hop le!\n";
            }
        } while (choice != 5);
    }
};
int main() {
    EmployeeManager manager;
    manager.menu();
    return 0;
}
