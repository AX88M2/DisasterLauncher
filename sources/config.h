#ifndef CONFIG_H
#define CONFIG_H

#define AUTH_BUFFER_SIZE 1024
// If your repository private – then need token for work. BUt if you not need this functional just comment this line
//#define AUTH "ghp_#######################"
#define CHANGELOG_URL "https://raw.githubusercontent.com/FakerNull0/disaster-files/refs/heads/main/ips.txt"
#define LATEST_URL "https://raw.githubusercontent.com/FakerNull0/disaster-files/refs/heads/main/version.json"
#define STATUS_SERVER "127.0.0.1"

#ifdef _WIN32
#define GAME_EXEC "\"game/Sonicexe The Disaster 2D Remake.exe\""
#define SERVER_EXEC "server/DisasterServer.exe"
#define DISASTER_NAME "DisasterWin"
#define SERVER_NAME "ServerWin"
#else
#define GAME_EXEC "\"./Sonicexe The Disaster 2D Remake.AppImage\""
#define SERVER_EXEC "./BetterServer"
#define DISASTER_NAME "DisasterLinux"
#define SERVER_NAME "ServerLinux"
#endif

#ifndef AUTH
#define AUTH NULL
#endif

#endif //CONFIG_H
