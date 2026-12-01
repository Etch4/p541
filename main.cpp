 #include <iostream>
using namespace std;

int main() {
    class A3 {
    public:
        int array_03[5];
    };

    class A2 {
    public:
        int array_02[5] = {2, 2, 2, 2, 2};
    };

    class A1 {
    public:
        int array_01[5] = {1, 1, 1, 1, 1};
        
        A3 operator+(const A2& other) {
            A3 result;
            for (int i = 0; i < 5; i++) 
                result.array_03[i] = array_01[i] + other.array_02[i];
            return result;
        }
    };

    A1 a1;
    A2 a2;
    A3 a3;
    
    int counter = 0;
    while (counter < 5)
    cout  << * ( a1.array_01 + counter++) << " ";
    cout << endl;

    // add a1 and a2 into a3
    a3 = a1.operator+(a2);

    // show a3 array_03
    for (int i = 0; i < 5; i++)
        cout << a3.array_03[i] << " ";

    cout << endl;
    
    int array_04[5] = {4, 4, 4, 4, 4};
    int array_06[5] = {6, 6, 6, 6, 6};
    int array_10[5];

    // add array_04 and array_06 into array_10
    // and show array_10
    for (int i = 0; i < 5; i++) 
        cout << ( array_10[i] = array_06[i] + array_04[i] )  << " ";
    
    cout << endl;
    return 0;
}
