//#include <iostream>
//#include <algorithm>
//using namespace std;
//
//struct Coord { int x = 0, y = 0; };
//
//class Rectangle {
//    int w, h;
//    char ch;
//    Coord pos;
//public:
//    Rectangle() : Rectangle(5, 3, '#', { 0, 0 }) {}
//    explicit Rectangle(int s) : Rectangle(s, s, '#', { 0, 0 }) {}
//    Rectangle(int w, int h, char ch = '#', Coord pos = { 0, 0 }) : w(1), h(1), ch('#'), pos{ 0, 0 } {
//        resize(w - 1, h - 1);
//        setSymbol(ch);
//        move(pos.x, pos.y);
//    }
//    void setSymbol(char c) { ch = c ? c : '#'; }
//    void resize(int dh, int dw) { h = max(1, h + dh); w = max(1, w + dw); }
//    void move(int dx, int dy) { pos.x = max(0, pos.x + dx); pos.y = max(0, pos.y + dy); }
//    void draw() const {
//        for (int y = 0; y < pos.y; ++y) cout << '\n';
//        for (int r = 0; r < h; ++r) {
//            for (int x = 0; x < pos.x; ++x) cout << ' ';
//            for (int c = 0; c < w; ++c) cout << ch;
//            cout << '\n';
//        }
//    }
//};
//
//int main() {
//    Rectangle r(6, 3, '*', { 3, 1 });
//    r.move(2, 1);
//    r.resize(-1, -2);
//    r.draw();
//}


//#include <iostream>
//#include <fstream>
//#include <cstring>
//using namespace std;
//
//class Student {
//    char* name;
//    int age, * marks, count, cap;
//    double avg = 0;
//
//    void setAvg() {
//        int s = 0;
//        for (int i = 0; i < count; ++i) s += marks[i];
//        avg = count ? (double)s / count : 0;
//    }
//    void setNamePtr(const char* s) {
//        delete[] name;
//        s = (s && *s) ? s : "Unknown";
//        name = new char[strlen(s) + 1];
//        strcpy(name, s);
//    }
//public:
//    Student() : Student("Unknown", 18) {}
//    Student(const char* n, int a) : name(nullptr), age(18), count(0), cap(4), avg(0) {
//        marks = new int[cap];
//        setNamePtr(n);
//        setAge(a);
//    }
//    ~Student() { delete[] name; delete[] marks; }
//
//    const char* getName() const { return name; }
//    int getAge() const { return age; }
//    int getCount() const { return count; }
//    double getAvg() const { return avg; }
//    void setName(const char* n) { setNamePtr(n); }
//    void setAge(int a) { age = (a >= 0 && a <= 120) ? a : 18; }
//
//    void AddMark(int m) {
//        if (m < 1 || m > 12) return;
//        if (count == cap) {
//            cap *= 2;
//            int* p = new int[cap];
//            memcpy(p, marks, count * sizeof(int));
//            delete[] marks;
//            marks = p;
//        }
//        marks[count++] = m;
//        setAvg();
//    }
//
//    void Print() const {
//        cout << name << ", " << age << ", avg: " << avg << ", marks: ";
//        for (int i = 0; i < count; ++i) cout << marks[i] << (i + 1 < count ? ", " : "\n");
//    }
//
//    bool Save(const char* f = "student.txt") const {
//        ofstream out(f);
//        if (!out) return false;
//        out << age << ' ' << count << '\n' << name << '\n';
//        for (int i = 0; i < count; ++i) out << marks[i] << ' ';
//        return true;
//    }
//
//    bool Load(const char* f = "student.txt") {
//        ifstream in(f);
//        if (!in) return false;
//        int a, n;
//        char s[256];
//        if (!(in >> a >> n)) return false;
//        in.ignore();
//        in.getline(s, 256);
//        setAge(a);
//        setNamePtr(s);
//        delete[] marks;
//        cap = n > 4 ? n : 4;
//        marks = new int[cap];
//        count = 0;
//        for (int i = 0, m; i < n && (in >> m); ++i) AddMark(m);
//        return true;
//    }
//};
//
//int main() {
//    Student s("Олена", 19);
//    s.AddMark(10);
//    s.AddMark(12);
//    s.Print();
//    s.Save();
//
//    Student s2;
//    s2.Load();
//    s2.Print();
//}