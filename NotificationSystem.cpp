#include <iostream>
#include <memory>
#include <vector>
using namespace std;

/*
 * Example: Notification System using the Strategy Pattern in C++
 *
 * Strategy Pattern:
 * - Defines a family of algorithms (notification types)
 * - Encapsulates each one
 * - Makes them interchangeable at runtime
 */

// Abstract base class (Strategy Interface)
class Notification {
public:
    virtual void send(const string &message) const = 0;
    virtual ~Notification() = default;
};

// Concrete Strategy: Email Notification
class EmailNotification : public Notification {
public:
    void send(const string &message) const override {
        cout << "Email Notification Received\n";
        cout << "Message: " << message << "\n";
        cout << "***********************************\n";
    }
};

// Concrete Strategy: SMS Notification
class SMSNotification : public Notification {
public:
    void send(const string &message) const override {
        cout << "SMS Notification Received\n";
        cout << "Message: " << message << "\n";
        cout << "***********************************\n";
    }
};

// Concrete Strategy: Push Notification
class PushNotification : public Notification {
public:
    void send(const string &message) const override {
        cout << "Push Notification Received\n";
        cout << "Message: " << message << "\n";
        cout << "***********************************\n";
    }
};

// Context class: User
class User {
    unique_ptr<Notification> notify;
    string userName;

public:
    // Constructor: sets initial notification type & user name
    User(unique_ptr<Notification> type, const string &name)
        : notify(move(type)), userName(name) {}

    // Change notification strategy
    void setNotification(unique_ptr<Notification> type) {
        notify = move(type);
    }

    // Send alert to this user
    void alert(const string &message) {
        if (notify) {
            cout << "[ User: " << userName << " ]\n";
            notify->send(message);
        } else {
            cout << "Notification type not set for user: " << userName << "\n";
        }
    }

    string getName() const { return userName; }
};

// Manager to handle multiple users
class NotificationManager {
    vector<unique_ptr<User>> users;

public:
    // Add user to the system
    void addUser(unique_ptr<User> user) {
        users.push_back(move(user));
    }

    // Send alert to all users
    void alertAll(const string &message) {
        for (auto &u : users) {
            u->alert(message);
        }
    }

    // Find user by name
    User* getUserByName(const string &name) {
        for (auto &u : users) {
            if (u->getName() == name) {
                return u.get();
            }
        }
        return nullptr;
    }

    // Change notification type for a specific user
    void changeNotificationType(const string &name, unique_ptr<Notification> type) {
        if (auto *u = getUserByName(name)) {
            cout << "User: " << name << " [ Your notification type has been changed! ]\n";
            u->setNotification(move(type));
        } else {
            cout << "User not found\n";
        }
    }

    // Send a specific alert to a single user
    void changeAlert(const string &name, const string &message) {
        if (auto *u = getUserByName(name)) {
            cout << "User: " << name << " [ Your alert has been updated! ]\n";
            u->alert(message);
        } else {
            cout << "User not found\n";
        }
    }
};

// Main function
int main() {
    NotificationManager manager;

    manager.addUser(make_unique<User>(make_unique<EmailNotification>(), "Tanya Sahu"));
    manager.addUser(make_unique<User>(make_unique<PushNotification>(), "Gagan Mishra"));
    manager.addUser(make_unique<User>(make_unique<SMSNotification>(), "Tanya Mishra"));

    manager.alertAll("Your Password has been changed!");

    manager.changeNotificationType("Tanya Mishra", make_unique<EmailNotification>());
    manager.changeAlert("Tanya Mishra", "Your account is hacked!");

    return 0;
}