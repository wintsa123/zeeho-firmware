// 功能：SocketClient：发送 数据。
// 名称：sendData
// 地址：0x494b0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::SocketClient::sendData(int, char*, int) */

void __thiscall
apis::socket_l::SocketClient::sendData(SocketClient *this,int param_1,char *param_2,int param_3)

{
  ssize_t sVar1;
  QDebug *pQVar2;
  int *piVar3;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  int local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if (*(int *)(this + 0x38) == 0) {
    sVar1 = send(param_1,param_2,param_3,0x4000);
    local_2c = 1;
    if (sVar1 < 1) {
      local_28 = 0x1e;
      local_24 = "socket/socketclient.cpp";
      local_20 = "virtual void apis::socket_l::SocketClient::sendData(int, char*, int)";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[SocketClient]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1e);
      QDebug::operator<<(pQVar2,"socket send failed -----------");
      QDebug::~QDebug(aQStack_30);
      if (sVar1 == 0) {
        return;
      }
      piVar3 = __errno_location();
      local_28 = *piVar3;
      if (local_28 == 0x20) {
        local_2c = 1;
        local_24 = "socket/socketclient.cpp";
        local_20 = "virtual void apis::socket_l::SocketClient::sendData(int, char*, int)";
        local_1c = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[SocketClient]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x20);
        QDebug::operator<<(pQVar2,"Connection broken by peer");
        QDebug::~QDebug(aQStack_30);
        *(undefined4 *)(this + 0x38) = 2;
        this[0x34] = (SocketClient)0x0;
        return;
      }
      return;
    }
    local_28 = 0x25;
    local_24 = "socket/socketclient.cpp";
    local_20 = "virtual void apis::socket_l::SocketClient::sendData(int, char*, int)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[SocketClient]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x25);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"socket send success -----------");
    QDebug::operator<<(pQVar2,sVar1);
  }
  else {
    local_2c = 1;
    local_28 = 0x28;
    local_24 = "socket/socketclient.cpp";
    local_20 = "virtual void apis::socket_l::SocketClient::sendData(int, char*, int)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[SocketClient]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x28);
    QDebug::operator<<(pQVar2,"socket no connect -----------");
  }
  QDebug::~QDebug(aQStack_30);
  return;
}
