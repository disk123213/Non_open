
#include <windows.h>

int main() {
    // 显示一个简单的消息框
    while (true){
        Sleep(0.1);
        MessageBox(NULL, "YOU don't look well. You should see a doctor!", "What's the matter with you?!", MB_OK | MB_ICONINFORMATION);
    }
    

    return 0;
}