#include <iostream>
using namespace std;

// Function Definition: Yeh integer leta hai aur uska square wapas karta hai
int findSquare(int x) {
    return x * x; // x ko x se multiply kiya
}

main() {
    int val;
    cout << "Enter a number: ";
    cin >> val;
    
    // Function Call: Yahan findSquare function ko bulaya gaya hai
    cout << "Square of " << val << " is: " << findSquare(val);
}
