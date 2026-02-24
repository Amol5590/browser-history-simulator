#include <iostream>
#include <stack>
using namespace std;

class BrowserHistory {
    stack<string> backStack;
    stack<string> forwardStack;
    string current;

public:
    // Constructor
    BrowserHistory(string homepage) {
        current = homepage;
    }

    // Visit new page
    void visit(string url) {
        backStack.push(current);
        current = url;

        // clear forward history
        while (!forwardStack.empty())
            forwardStack.pop();
    }

    // Go back
    string back() {
        if (backStack.empty()) {
            cout << "No back history\n";
            return current;
        }

        forwardStack.push(current);
        current = backStack.top();
        backStack.pop();
        return current;
    }

    // Go forward
    string forward() {
        if (forwardStack.empty()) {
            cout << "No forward history\n";
            return current;
        }

        backStack.push(current);
        current = forwardStack.top();
        forwardStack.pop();
        return current;
    }

    // Get current page
    string getCurrent() {
        return current;
    }
};

int main() {
    BrowserHistory browser("Home");

    int choice;
    string url;

    while (true) {
        cout << "\n--- Browser Menu ---\n";
        cout << "1. Visit Page\n";
        cout << "2. Back\n";
        cout << "3. Forward\n";
        cout << "4. Current Page\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter URL/Page: ";
            cin >> url;
            browser.visit(url);
            cout << "Visited: " << browser.getCurrent() << endl;
            break;

        case 2:
            cout << "Current Page: " << browser.back() << endl;
            break;

        case 3:
            cout << "Current Page: " << browser.forward() << endl;
            break;

        case 4:
            cout << "Current Page: " << browser.getCurrent() << endl;
            break;

        case 5:
            return 0;

        default:
            cout << "Invalid choice\n";
        }
    }
}