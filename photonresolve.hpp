#pragma once

#include "BNMResolve.hpp"
#include <vector>
#include <cstdint>


struct NetPlayer;
struct Player;
struct Hashtable;
struct PhotonNetwork;
struct ServerSettings;
struct ScriptableObject;
struct AppSettings;
struct RaiseEventOptions;
struct SendOptions;
struct PhotonView;
struct RoomInfo;
struct Room;
struct AuthenticationValues;
struct TypedLobby;
struct RoomOptions;


// IF YOU USE PLEASE CREDIT czan and Smaliman CZ is the goat for the ENUMS loll
// im gonna add more to this soon i just havent yet

enum RpcTarget {
    All, Others, MasterClient, AllBuffered,
    OthersBuffered, AllViaServer, AllBufferedViaServer
};

enum PunLogLevel { ErrorsOnly, Informational, Full };
enum ConnectionProtocol : uint8_t { Udp, Tcp, WebSocket = 4, WebSocketSecure };
enum AuthModeOption { Auth, AuthOnce, AuthOnceWss };
enum DebugLevel : uint8_t { OFF, ERROR, WARNING, INFO, ALL = 5 };
enum CustomAuthenticationType : uint8_t {
    Custom, Steam, Facebook, Oculus, PlayStation4,
    PlayStation = 4, Xbox, Viveport = 10, NintendoSwitch,
    PlayStation5, Playstation5 = 12, Epic, FacebookGaming = 15, None = 255
};
enum MatchmakingMode : uint8_t { FillRoom, SerialMatching, RandomMatching };
enum LobbyType : uint8_t { Default, SqlLobby = 2, AsyncRandomLobby };


namespace PhotonResolve {

    static inline PhotonNetwork* photonNetwork = nullptr;
    static inline ServerSettings* serverSettings = nullptr;
    static inline AppSettings* appSettings = nullptr;


    static inline AuthenticationValues* authValues = nullptr;


    void Init();


    void SetAuthValues(const std::string& userID, CustomAuthenticationType type);
    void ConnectUsingSettings();
    void Disconnect();


    void JoinRoom(const std::string& roomName);
    void CreateRoom(const std::string& roomName, RoomOptions* options, TypedLobby* lobby);
    void LeaveRoom();


    void RaiseEvent(uint8_t eventCode, void* eventContent, RaiseEventOptions* options, SendOptions* sendOptions);
}

// herez an example on how to use
// void PhotonResolve::ConnectUsingSettings() {
//    if (photonNetwork && serverSettings) {
//        photonNetwork->ConnectUsingSettings(serverSettings);
//    }
//}
// great for swapping n stuff also find the Photon classes yourslef twin :sob