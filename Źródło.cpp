
#include <iostream>
#include <string>
#include <cstring> 
#include <climits> 
#include <vector>
using namespace std;

//1. Create a template for the two - argument function Smaller(both types are the
//same), which returns the smaller of the two arguments.Test it on examples.
//template <typename T>
//T Smaller(T a, T b) {
//    if (a < b) {
//        return a;
//    }
//    else {
//        return b;
//    }
//}
//int main() {
//    cout << "Smaller of 5 and 1670 is: " << Smaller(5, 1670) << endl;
//    cout << "Smaller of 7.098 and 7.03 is: " << Smaller(7.098, 7.03) << endl;
//    return 0;
//}

//2. Define a specialised template function that
//a) takes a vector of strings and overwrites contents of a vector by
//concatenating this same string n times, when n is int b) takes a vector of
//classes containing a number as a private field and multiply that number by a
//given value.

//class MyClass {
//private:
//    double number;
//public:
//    MyClass(double num) : number(num) {}
//    void multiplyBy(double value) { number *= value; }
//    void print() const { cout << number; }
//};
//
//template <typename T, typename U>
//void modifyVector(vector<T>& vec, U modifier);
//
//template <>
//void modifyVector<string, int>(vector<string>& vec, int n) {
//    for (string& s : vec) {
//        string original = s;
//        s = "";
//        for (int i = 0; i < n; ++i) {
//            s += original;
//        }
//    }
//}
//template <>
//void modifyVector<MyClass, double>(vector<MyClass>& vec, double multiplier) {
//    for (MyClass& obj : vec) {
//        obj.multiplyBy(multiplier);
//    }
//}
//int main() {
//
//    vector<string> stringVec = { "x" };
//    modifyVector(stringVec, 3);
//    cout << stringVec[0] << endl;
//
//    vector<MyClass> classVec;
//    classVec.push_back(MyClass(5.0));
//    modifyVector(classVec, 10.0);
//    classVec[0].print();
//    cout << endl;
//
//    return 0;
//}
//3. Create a template of class Top3, parameterized by a type.
//The class should :
//    -contain three variables of the given type named : first, second, third;
//-have a default constructor, a three - argument constructor(consecutive
//    arguments assigned to variables first, second, third), a destructor;
//-have a public print method that will display first, second and third
//elements; Declare an object FavoritesNumbers of type Top3 to store 3 int
//objects.Declare an object FavoritePlayers of type Top3 to store 3 Player
//objects.

//class Player {
//public:
//    string name;
//    Player() { name = "Brak"; }
//    Player(string n) { name = n; }
//
//    friend ostream& operator<<(ostream& out, const Player& p) {
//        out << p.name;
//        return out;
//    }
//};
//template <typename T>
//class Top3 {
//public:
//    T a, b, c;
//
//    Top3() {}
//    Top3(T x, T y, T z) {
//        a = x;
//        b = y;
//        c = z;
//    }
//    ~Top3() {}
//    void show() {
//        cout << a << ", " << b << ", " << c << endl;
//    }
//};
//
//int main() {
//    Top3<int> FavoritesNumbers(7, 10, 1);
//
//    Player p1("Krakowczyk"),p2("Suzuki"), p3("Harouu");
//    Top3<Player> FavoritePlayers(p1, p2, p3);
//
//    cout << "Ulubione liczby: ";
//    FavoritesNumbers.print();
//    cout << "Ulubieni gracze: ";
//    FavoritePlayers.print();
//
//    return 0;
//}

//4. Create a template of class Top, parameterized by a type and a value
//The class should :
//    -contain an array top of a given type, where the size of an array is
//    determined by a given value;
//-contain an array of bools called set, that describes which variables in
//the top array are set(the size of the array is determined by the given value);
//-have a constructor, a destructor;
//-have a public void print method that will display the elements of the
//top array with their assigned positions;
//-have a public two - argument void set method that inserts an object of a
//given type into a given position(position as int) of the top array; remember to
//check the range and set the set array accordingly;
//-have a public one - argument method void remove that removes the specified
//element(and sets the appropriate set variable to false), remember to check the
//range; Declare a FavoriteDouble object of type Top to hold 3 double objects.
//Declare the TopPlayers object of type Top to hold 30 Player objects.
//Test method calls.

//class Player {
//public:
//    string name;
//    Player() { name = "Brak"; }
//    Player(string n) { name = n; }
//    friend ostream& operator<<(ostream& out, const Player& p) {
//        out << p.name;
//        return out;
//    }
//};
//
//template <typename T, int N>
//class Top {
//public:
//    T top[N];
//    bool set[N];
//
//    Top() {
//        for (int i = 0; i < N; i++) set[i] = false;
//    }
//    ~Top() {}
//    void print() {
//        cout << "Zawartosc (pozycje 0.." << (N - 1) << "):" << endl;
//        for (int i = 0; i < N; i++) {
//            cout << i << ": ";
//            if (set[i]) cout << top[i] << endl;
//            else cout << "(puste)" << endl;
//        }
//    }
//    void set_value(const T& value, int pos) {
//        if (pos >= 0 && pos < N) {
//            top[pos] = value;
//            set[pos] = true;
//        }
//        else {
//            cout << "Poza zakresem: " << pos << endl;
//        }
//    }
//    void remove(int pos) {
//        if (pos >= 0 && pos < N) {
//            set[pos] = false;
//        }
//        else {
//            cout << "Poza zakresem: " << pos << endl;
//        }
//    }
//};
//int main() {
//    Top<double, 3> FavoriteDouble;
//    FavoriteDouble.set_value(3.14, 0);
//    FavoriteDouble.set_value(2.71, 1);
//    FavoriteDouble.set_value(1.41, 2);
//    cout << "FavoriteDouble:" << endl;
//    FavoriteDouble.print();
//
//    FavoriteDouble.remove(1);
//    cout << "\nFavoriteDouble:" << endl;
//    FavoriteDouble.print();
//
//    Top<Player, 15> TopPlayers;
//    Player a("Ala");
//    Player b("Lucy");
//    Player c("Gerald");
//
//    TopPlayers.set_value(a, 0);
//    TopPlayers.set_value(b, 5);
//    TopPlayers.set_value(c, 14);
//
//    cout << "\nTopPlayers:" << endl;
//    TopPlayers.print();
//
//    TopPlayers.remove(5);
//    cout << "\nTopPlayers:" << endl;
//    TopPlayers.print();
//
//    return 0;
//}
//5. Create a TopDescription class that inherits from the Top class and
//additionally contains a description field of a given type.The class should have
//a constructor setting the description.Declare an object Best of type
//TopDescription, which contains 5 objects Player and the description of type
//string(eg "Top Players”).
//	Declare an object BestTimes of type TopDescription, which contains 20 double
//	variables and the description of the Player type. 7)  Create a TopPlayers class
//	that inherits from the Top class for a specialized type : Player and additionally
//	contains field minHeight of the int type.
//	Redefine the set and remove methods in the TopPlayers class, to change the
//	minHeight field accordingly to the height of the shortest player.Add the
//	smallest() function that returns the height of the shortest player(the variable
//		minHeight).Declare the Shortest object of type TopPlayers to store 3 players.

//class Player {
//public:
//    string name;
//    int height;
//    Player() { name = "Brak"; height = 0; }
//    Player(string n, int h) { name = n; height = h; }
//    friend ostream& operator<<(ostream& out, const Player& p) {
//        out << p.name << " (" << p.height << ")";
//        return out;
//    }
//};
//
//template <typename T, int N>
//class Top {
//public:
//    T top[N];
//    bool set[N];
//    Top() { for (int i = 0; i < N; i++) set[i] = false; }
//    ~Top() {}
//
//    void print() {
//        for (int i = 0; i < N; i++) {
//            cout << i << ": ";
//            if (set[i]) cout << top[i] << "\n";
//            else cout << "(puste)\n";
//        }
//    }
//
//    void set_value(const T& value, int pos) { set(value, pos); }
//
//    virtual void set(const T& value, int pos) {
//        if (pos >= 0 && pos < N) { top[pos] = value; set[pos] = true; }
//        else cout << "Poza zakresem\n";
//    }
//
//    virtual void remove(int pos) {
//        if (pos >= 0 && pos < N) { set[pos] = false; }
//        else cout << "Poza zakresem\n";
//    }
//};
//
//template <typename T, int N, typename D>
//class TopDescription : public Top<T, N> {
//public:
//    D description;
//    TopDescription(const D& d) { description = d; }
//};
//
//template <int N>
//class TopPlayers : public Top<Player, N> {
//public:
//    int minHeight;
//    TopPlayers() : Top<Player, N>() { minHeight = 0; }
//
//    void set(const Player& value, int pos) override {
//        if (pos < 0 || pos >= N) { cout << "Poza zakresem\n"; return; }
//        this->top[pos] = value; this->set[pos] = true;
//        recomputeMin();
//    }
//
//    void remove(int pos) override {
//        if (pos < 0 || pos >= N) { cout << "Poza zakresem\n"; return; }
//        this->set[pos] = false;
//        recomputeMin();
//    }
//
//    int smallest() { return minHeight; }
//
//private:
//    void recomputeMin() {
//        bool any = false;
//        int m = 0;
//        for (int i = 0; i < N; i++) {
//            if (this->set[i]) {
//                if (!any) { m = this->top[i].height; any = true; }
//                else if (this->top[i].height < m) m = this->top[i].height;
//            }
//        }
//        minHeight = any ? m : 0;
//    }
//};
//
//int main() {
//    TopDescription<Player, 5, string> Best("Top Players");
//    Best.set(Player("Adam", 180), 0);
//    Best.set(Player("Ola", 165), 1);
//    Best.set(Player("Tomek", 175), 2);
//    cout << Best.description << ":\n";
//    Best.print();
//
//    TopDescription<double, 20, Player> BestTimes(Player("Opis", 0));
//    BestTimes.set(10.5, 0);
//    BestTimes.set(9.99, 1);
//    cout << "\nCzasy:\n";
//    BestTimes.print();
//
//    TopPlayers<3> Shortest;
//    Shortest.set(Player("Kuba", 182), 0);
//    Shortest.set(Player("Mika", 158), 1);
//    Shortest.set(Player("Leo", 170), 2);
//    cout << "\nMin height: " << Shortest.smallest() << "\n";
//    Shortest.remove(1);
//    cout << "Min height po remove(1): " << Shortest.smallest() << "\n";
//    cout << "Zawartosc Shortest:\n";
//    Shortest.print();
//
//    return 0;
//}

//6. Create a TopPlayers class that inherits from the Top class for a specialized
//type : Player and additionally contains field minHeight of the int type.Redefine
//the set and remove methods in the TopPlayers class, to change the minHeight
//field accordingly to the height of the shortest player.Add the smallest()
//function that returns the height of the shortest player(the variable
//    minHeight).Declare the Shortest object of type TopPlayers to store 3 players.
//    Test method calls.

class Player {
public:
    string name;
    int height;
    Player() { name = "Brak"; height = 0; }
    Player(string n, int h) { name = n; height = h; }
    friend ostream& operator<<(ostream& out, const Player& p) {
        out << p.name << " (" << p.height << ")";
        return out;
    }
};
template <typename T, int N>
class Top {
public:
    T top[N];
    bool set[N];
    Top() { for (int i = 0; i < N; i++) set[i] = false; }
    void set_value(T value, int pos) {
        if (pos >= 0 && pos < N) { top[pos] = value; set[pos] = true; }
    }
    void remove(int pos) {
        if (pos >= 0 && pos < N) { set[pos] = false; }
    }
    void print() {
        for (int i = 0; i < N; i++) {
            if (set[i]) cout << top[i] << endl;
            else cout << "(puste)" << endl;
        }
    }
};
class TopPlayers : public Top<Player, 3> {
public:
    int minHeight;
    TopPlayers() { minHeight = 0; }

    void set_value(Player value, int pos) {
        if (pos >= 0 && pos < 3) {
            top[pos] = value;
            set[pos] = true;
            updateMin();
        }
    }

    void remove(int pos) {
        if (pos >= 0 && pos < 3) {
            set[pos] = false;
            updateMin();
        }
    }

    int smallest() { return minHeight; }
private:
    void updateMin() {
        int m = 0; bool first = true;
        for (int i = 0; i < 3; i++) {
            if (set[i]) {
                if (first) { m = top[i].height; first = false; }
                else if (top[i].height < m) m = top[i].height;
            }
        }
        minHeight = first ? 0 : m;
    }
};
int main() {
    TopPlayers Shortest;
    Player a("Ala", 180), b("Ola", 160), c("ada", 175);
    Shortest.set_value(a, 0);
    Shortest.set_value(b, 1);
    Shortest.set_value(c, 2);
    cout << "Najmniejszy wzrost: " << Shortest.smallest() << endl;
    Shortest.print();
    Shortest.remove(1);
    cout << "\nPo usunieciu najmniejszego garcza:" << endl;
    Shortest.print();
    cout << "Najmniejszy wzrost: " << Shortest.smallest() << endl;
    return 0;
}
