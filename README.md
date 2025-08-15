# Notification System (C++ Strategy Pattern)

This project demonstrates the **Strategy Design Pattern** in C++ by implementing a flexible notification system.  
Users can receive alerts via **Email**, **SMS**, or **Push Notifications**, and the notification type can be changed at runtime.

---

## Features
- **OOP & Polymorphism** — Uses an abstract base class with multiple concrete implementations.
- **Modern C++** — Uses `unique_ptr` and `make_unique` to manage memory safely.
- **Runtime Flexibility** — Change the notification type for a user at any time.
- **Scalable** — Easily add new notification types without modifying existing code.

---

## Class Diagram
![UML Diagram](notification_system_uml.png)

---

## Sample Output
```
[ User: Tanya Sahu ]
Email Notification Received
Message: Your Password has been changed!
***********************************

[ User: Gagan Mishra ]
Push Notification Received
Message: Your Password has been changed!
***********************************

[ User: Tanya Mishra ]
SMS Notification Received
Message: Your Password has been changed!
***********************************

User: Tanya Mishra [ Your notification type has been changed! ]
User: Tanya Mishra [ Your alert has been updated! ]
[ User: Tanya Mishra ]
Email Notification Received
Message: Your account is hacked!
***********************************
```

---

## How to Compile & Run
```bash
g++ -std=c++14 NotificationSystem.cpp -o NotificationSystem
./NotificationSystem
```

---

## Possible Extensions
- Add a `WhatsAppNotification` type.
- Load user and notification type from a configuration file.
- Save and retrieve notifications from a database.
