#include <iostream>    // Include standard input/output library for console I/O


using std:: cin; using std::cout; using std:: endl;  // Bring specific standard library names into scope

int main(){  // Main program entry point
    // Declare unsigned integer counters for each vowel, initialized to 0
    unsigned aCnt = 0, eCnt = 0, iCnt = 0, oCnt = 0, uCnt = 0;

    char ch;  // Declare character variable to hold each input character
    // Prompt user for input
    cout << "Give me a sentence and I would tell you how many vowels are there." << endl;
    
    // Read characters from standard input until EOF (Ctrl+Z) or input error
    // NOTE: Uses >> operator which SKIPS whitespace (spaces, newlines, tabs)
    // So it won't count vowels in a typical sentence properly
    while(cin >> ch){
        // Switch statement checks the character against each vowel case
        switch(ch){
            case 'a':  // If character is 'a'
                ++aCnt;  // Increment a counter
                break;   // Exit switch statement

            case 'e':  // If character is 'e'
                ++eCnt;  // Increment e counter
                break;   // Exit switch statement
            
            case 'i':  // If character is 'i'
                ++iCnt;  // Increment i counter
                break;   // Exit switch statement
            
            case 'o':  // If character is 'o'
                ++oCnt;  // Increment o counter
                break;   // Exit switch statement
            
            case 'u':  // If character is 'u'
                ++uCnt;  // Increment u counter
                break;   // Exit switch statement
            
            // BUG: Missing default case - other characters are silently ignored
        }  // End of switch statement
    }  // End of while loop

    // Output results with tab-separated formatting
    cout << "The number of vowels in a: \t" << aCnt << endl;
    cout << "The number of vowels in e: \t" << eCnt << endl;
    cout << "The number of vowels in i: \t" << iCnt << endl;
    cout << "The number of vowels in o: \t" << oCnt << endl;
    cout << "The number of vowels in u: \t" << uCnt << endl;
    
    // BUG: Missing return statement (should be return 0; but works in main)
}
