#ifndef APPLICATION_H
#define APPLICATION_H

#include "Window.h"
#include "Input/Input.h"
#include <imgui/imgui.h>
#include <memory>

namespace SockEngine {

class Application {
public:
    Application(const std::string& name);
    virtual ~Application();

    void Run();
    virtual void OnUpdate(float deltaTime) = 0;
    virtual void OnRender() = 0;
    virtual void OnImGuiRender() = 0;

    Window& GetWindow() { return *m_Window; }
    bool IsRunning() const { return m_Running; }
    void Close() { m_Running = false; }

    static Application& Get() { return *s_Instance; }

protected:
    std::unique_ptr<Window> m_Window;
    bool m_Running = true;
    float m_LastFrameTime = 0.0f;
    Input m_Input;

    // Performance tracking
    float m_FPS = 0.0f;
    float m_FrameTime = 0.0f;

    // Styling
    ImVec4 text_primary;
    ImVec4 background_primary;
    ImVec4 background_secondary;
    ImVec4 background_tertiary;
    ImVec4 highlight_primary;
    ImVec4 highlight_secondary;

private:
    static Application* s_Instance;

    void SetMainStyle();
};

inline ImVec4 RgbToImVec4(unsigned int r, unsigned int g, unsigned int b, float alpha = 1.0f) {
    return ImVec4(r / 255.0f, g / 255.0f, b / 255.0f, alpha);
}

}

#endif