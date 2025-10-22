#include <iostream>
using namespace std;

int main()
{
    // Arrays to store the final frame and input string
    string frame[50], str[50];

    // Special control characters
    string esc = "esc";  // Escape character
    string flag = "flag"; // Flag character to mark start/end of frame

    int k = 0; // Index for the frame array
    int n = 0; // Length of the input string

    // Start the frame with a flag
    frame[k++] = flag;

    // Prompt user for the length of the input string
    cout << "Enter length of String: ";
    cin >> n;

    // Prompt user to enter the string elements
    cout << "Enter the String (one element at a time):" << endl;
    for (int i = 0; i < n; i++)
        cin >> str[i];

    // Perform byte stuffing:
    // If an element is a flag or escape character, escape it
    for (int i = 0; i < n; i++)
    {
        if (str[i] != flag && str[i] != esc)
            frame[k++] = str[i]; // Add the element as-is
        else
        {
            frame[k++] = esc;    // Add escape character first
            frame[k++] = str[i]; // Then add the element
        }
    }

    // End the frame with a flag
    frame[k++] = flag;

    // Print the final stuffed frame
    cout << "Byte Stuffing Result:" << endl;
    for (int i = 0; i < k; i++)
        cout << frame[i] << "\t"; // Print each element separated by a tab
    cout << endl;

    return 0;
}
