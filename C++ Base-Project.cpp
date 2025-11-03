#include <windows.h>  // Needed for MessageBox
#include <string>
#include <sstream>    // To build the message

int main() {
    std::ostringstream message;

    // Separator line function
    auto separator = [](int length) {
        std::ostringstream sep;
        for (int i = 0; i < length; ++i)
            sep << "*";
        sep << "\n";
        return sep.str();
    };

    int lineLength = 40;  // length of separator lines

    // Your info
    message << separator(lineLength);
    message << "Name: EMMANUEL MANASOKO MAMMAN\n";
    message << separator(lineLength);
    message << "Matric No: BHU/24/04/10/0037\n";
    message << separator(lineLength);
    message << "Letter: V\n";
    message << separator(lineLength);
    message << "Number: 7\n";
    message << separator(lineLength) << "\n";

    // Triangle shape
    int rows = 5;  // Size of the triangle
    message << "Triangle:\n";
    message << separator(lineLength);
    for (int i = 1; i <= rows; ++i) {
        // Print spaces for alignment
        for (int j = 1; j <= rows - i; ++j)
            message << " ";
        // Print stars
        for (int k = 1; k <= 2*i - 1; ++k)
            message << "*";
        message << "\n";
    }
    message << separator(lineLength);

    // Display all in a pop-up window
    MessageBoxA(NULL, message.str().c_str(), "My Info & Triangle", MB_OK | MB_ICONINFORMATION);

    return 0;
}
