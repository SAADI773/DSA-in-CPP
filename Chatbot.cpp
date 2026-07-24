#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <ctime>
#include <cctype>

using namespace std;

class ChatBot {
private:
    vector<string> greetings = {
        "Hello! How can I help you today?",
        "Hi there! What's on your mind?",
        "Hey! Great to see you!",
        "Welcome! How are you doing?"
    };
    
    vector<string> farewells = {
        "Goodbye! Have a great day!",
        "See you later! Take care!",
        "Bye! Come back anytime!",
        "Until next time! Stay awesome!"
    };
    
    vector<string> jokes = {
        "Why do programmers prefer dark mode? Because light attracts bugs!",
        "What's a computer's favorite beat? An algorithm!",
        "Why did the developer go broke? Because he used up all his cache!",
        "What do you call a fake noodle? An Impasta!",
        "Why was the math book sad? Because it had too many problems!"
    };
    
    vector<string> responses = {
        "That's interesting! Tell me more.",
        "I understand. What else is on your mind?",
        "Really? That's fascinating!",
        "I see. How does that make you feel?",
        "That's a great point! Can you elaborate?"
    };
    
public:
    string toLower(string str) {
        transform(str.begin(), str.end(), str.begin(), ::tolower);
        return str;
    }
    
    string getResponse(string input) {
        string lower = toLower(input);
        
        // Greeting detection
        if (lower.find("hello") != string::npos || 
            lower.find("hi") != string::npos || 
            lower.find("hey") != string::npos) {
            return greetings[rand() % greetings.size()];
        }
        
        // Farewell detection
        if (lower.find("bye") != string::npos || 
            lower.find("goodbye") != string::npos ||
            lower.find("exit") != string::npos) {
            return farewells[rand() % farewells.size()];
        }
        
        // Joke request
        if (lower.find("joke") != string::npos || 
            lower.find("funny") != string::npos) {
            return jokes[rand() % jokes.size()];
        }
        
        // Name request
        if (lower.find("your name") != string::npos || 
            lower.find("who are you") != string::npos) {
            return "I'm ChatBot 9000, your friendly AI assistant!";
        }
        
        // Weather query
        if (lower.find("weather") != string::npos || 
            lower.find("temperature") != string::npos) {
            return "I'm not connected to weather APIs, but I hope it's sunny where you are!";
        }
        
        // Time query
        if (lower.find("time") != string::npos) {
            time_t now = time(0);
            string timeStr = ctime(&now);
            return "Current time: " + timeStr;
        }
        
        // Default responses
        if (input.length() < 3) {
            return "Could you say that again? I didn't quite catch that.";
        }
        
        return responses[rand() % responses.size()];
    }
};

int main() {
    srand(time(0));
    ChatBot bot;
    string input;
    
    cout << " Welcome to ChatBot By Saad!\n";
    cout << "Type 'bye' to exit.\n";
    cout << "-----------------------------------\n\n";
    
    while (true) {
        cout << "You: ";
        getline(cin, input);
        
        if (input.empty()) continue;
        
        string response = bot.getResponse(input);
        cout << "Bot: " << response << "\n\n";
        
        if (bot.toLower(input).find("bye") != string::npos ||
            bot.toLower(input).find("goodbye") != string::npos ||
            bot.toLower(input).find("exit") != string::npos) {
            break;
        }
    }
    
    return 0;
}