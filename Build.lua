-- premake5.lua
workspace "SockEngine"
   architecture "x64"
   configurations { "Debug", "Release", "Dist" }
   startproject "Editor"

   -- Workspace-wide build options for MSVC
   filter "system:windows"
      buildoptions { "/EHsc", "/Zc:preprocessor", "/Zc:__cplusplus" }

OutputDir = "%{cfg.system}-%{cfg.architecture}/%{cfg.buildcfg}"

group "ThirdParty"
   include "Engine/ThirdParty/glad/Build-Glad.lua"
group ""

group "Engine"
	include "Engine/Build-Core.lua"
   include "Editor/Build-Editor.lua"
group ""
