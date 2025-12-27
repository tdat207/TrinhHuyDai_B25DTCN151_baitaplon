#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Manager {
public:
    virtual void show() = 0;
    virtual void add() = 0;
    virtual void remove() = 0;
    virtual void update() = 0;
    virtual ~Manager() {}
};

class ClassRoom {
private:
    string id, name, major, type;
public:
    void input() {
        cout << "Ma lop: ";
        cin >> id;
        cin.ignore();
        cout << "Ten lop: ";
        getline(cin, name);
        cout << "Chuyen nganh: ";
        getline(cin, major);
        cout << "Phan loai (CNTT/Ngoai ngu): ";
        getline(cin, type);
    }

    void printHeader() {
        cout << "MA LOP | TEN LOP | CHUYEN NGANH | PHAN LOAI\n";
        cout << "-------------------------------------------\n";
    }

    void output() {
        cout << id << " | " << name << " | " << major << " | " << type << "\n";
    }

    string getId() { return id; }

    void updateInfo() {
        cin.ignore();
        cout << "Ten lop moi: ";
        getline(cin, name);
        cout << "Chuyen nganh moi: ";
        getline(cin, major);
        cout << "Phan loai moi: ";
        getline(cin, type);
    }
};

class Student {
private:
    string id, name, birth, email, phone;
public:
    void input() {
        cout << "Ma sinh vien: ";
        cin >> id;
        cin.ignore();
        cout << "Ten sinh vien: ";
        getline(cin, name);
        cout << "Ngay sinh: ";
        getline(cin, birth);
        cout << "Email: ";
        getline(cin, email);
        cout << "So dien thoai: ";
        getline(cin, phone);
    }

    void printHeader() {
        cout << "MSSV | TEN | NGAY SINH | EMAIL | SDT\n";
        cout << "-----------------------------------\n";
    }

    void output() {
        cout << id << " | " << name << " | " << birth << " | " << email << " | " << phone << "\n";
    }

    string getId() { return id; }

    void updateInfo() {
        cin.ignore();
        cout << "Ten moi: ";
        getline(cin, name);
        cout << "Ngay sinh moi: ";
        getline(cin, birth);
        cout << "Email moi: ";
        getline(cin, email);
        cout << "So dien thoai moi: ";
        getline(cin, phone);
    }
};

class ClassManager : public Manager {
private:
    vector<ClassRoom> a;

    int findById(const string& id) {
        for (int i = 0; i < (int)a.size(); i++) {
            if (a[i].getId() == id) return i;
        }
        return -1;
    }

public:
    void show() {
        if (a.empty()) {
            cout << "Danh sach lop rong!\n";
            return;
        }
        a[0].printHeader();
        for (int i = 0; i < (int)a.size(); i++) a[i].output();
    }

    void add() {
        ClassRoom x;
        x.input();
        a.push_back(x);
        cout << "Da them lop!\n";
    }

    void remove() {
        string id;
        cout << "Nhap ma lop can xoa: ";
        cin >> id;
        int pos = findById(id);
        if (pos == -1) {
            cout << "Khong tim thay ma lop!\n";
            return;
        }
        a.erase(a.begin() + pos);
        cout << "Da xoa lop!\n";
    }

    void update() {
        string id;
        cout << "Nhap ma lop can cap nhat: ";
        cin >> id;
        int pos = findById(id);
        if (pos == -1) {
            cout << "Khong tim thay ma lop!\n";
            return;
        }
        a[pos].updateInfo();
        cout << "Da cap nhat lop!\n";
    }
};

class StudentManager : public Manager {
private:
    vector<Student> a;

    int findById(const string& id) {
        for (int i = 0; i < (int)a.size(); i++) {
            if (a[i].getId() == id) return i;
        }
        return -1;
    }

public:
    void show() {
        if (a.empty()) {
            cout << "Danh sach sinh vien rong!\n";
            return;
        }
        a[0].printHeader();
        for (int i = 0; i < (int)a.size(); i++) a[i].output();
    }

    void add() {
        Student x;
        x.input();
        a.push_back(x);
        cout << "Da them sinh vien!\n";
    }

    void remove() {
        string id;
        cout << "Nhap ma sinh vien can xoa: ";
        cin >> id;
        int pos = findById(id);
        if (pos == -1) {
            cout << "Khong tim thay MSSV!\n";
            return;
        }
        a.erase(a.begin() + pos);
        cout << "Da xoa sinh vien!\n";
    }

    void update() {
        string id;
        cout << "Nhap ma sinh vien can cap nhat: ";
        cin >> id;
        int pos = findById(id);
        if (pos == -1) {
            cout << "Khong tim thay MSSV!\n";
            return;
        }
        a[pos].updateInfo();
        cout << "Da cap nhat sinh vien!\n";
    }
};

void subMenu(Manager &m) {
    int ch;
    do {
        cout << "\n----- MENU CON -----\n";
        cout << "1. Hien thi\n";
        cout << "2. Them moi\n";
        cout << "3. Xoa\n";
        cout << "4. Cap nhat\n";
        cout << "0. Quay lai\n";
        cout << "Chon: ";
        cin >> ch;

        if (ch == 1) m.show();
        else if (ch == 2) m.add();
        else if (ch == 3) m.remove();
        else if (ch == 4) m.update();
    } while (ch != 0);
}

int main() {
    ClassManager classManager;
    StudentManager studentManager;

    int ch;
    do {
        cout << "\n===== MENU TONG =====\n";
        cout << "1. Quan ly lop hoc\n";
        cout << "2. Quan ly sinh vien\n";
        cout << "0. Thoat\n";
        cout << "Chon: ";
        cin >> ch;

        if (ch == 1) subMenu(classManager);
        else if (ch == 2) subMenu(studentManager);

    } while (ch != 0);

    cout << "Thoat chuong trinh!\n";
    return 0;
}

