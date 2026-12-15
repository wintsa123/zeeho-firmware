// 功能：壁纸校验应答超时处理：未收到应答且重试计数（this+300）小于 11 时递增并重发 wallpaperVerifyMessage，否则停止定时器并清零重试计数。
// 名称：slots_recvWallPaperVerifyAckTimeout
// 地址：0x4f28c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::CmdSocketClient::slots_recvWallPaperVerifyAckTimeout() */

void __thiscall
apis::socket_l::CmdSocketClient::slots_recvWallPaperVerifyAckTimeout(CmdSocketClient *this)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  QDebug aQStack_2c [4];
  undefined4 local_28;
  undefined4 uStack_24;
  char *local_20;
  char *local_1c;
  char *local_18;

  local_28 = 1;
  uStack_24 = 0x412;
  local_20 = "socket/cmdsocketclient.cpp";
  local_1c = "void apis::socket_l::CmdSocketClient::slots_recvWallPaperVerifyAckTimeout()";
  local_18 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_2c,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_recvWallPaperVerifyAckTimeout===");
  QDebug::operator<<(pQVar1,*(int *)(this + 300));
  QDebug::~QDebug(aQStack_2c);
  if ((this[0x12a] == (CmdSocketClient)0x0) && (*(int *)(this + 300) < 0xb)) {
    *(int *)(this + 300) = *(int *)(this + 300) + 1;
    local_28 = 1;
    uStack_24 = 0x41b;
    local_20 = "socket/cmdsocketclient.cpp";
    local_1c = "void apis::socket_l::CmdSocketClient::slots_recvWallPaperVerifyAckTimeout()";
    local_18 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_2c,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
    QDebug::operator<<(pQVar1,
                       "slots_recvWallPaperVerifyAckTimeout,cannot recv wallpaper verify message ack , retry send wallpaperVerifyMessage to app again"
                      );
    QDebug::~QDebug(aQStack_2c);
    uVar2 = *(undefined4 *)(this + 0x144);
    std::__cxx11::string::string((string *)&local_28,(string *)(this + 0x154));
    wallpaperVerifyMessage
              (this,uVar2,*(undefined4 *)(this + 0x148),*(undefined4 *)(this + 0x14c),
               *(undefined4 *)(this + 0x150),(string *)&local_28);
    std::__cxx11::string::_M_dispose();
  }
  else {
    local_28 = 1;
    uStack_24 = 0x414;
    local_20 = "socket/cmdsocketclient.cpp";
    local_1c = "void apis::socket_l::CmdSocketClient::slots_recvWallPaperVerifyAckTimeout()";
    local_18 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_2c,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
    QDebug::operator<<(pQVar1,"recvWallpaperVerifyAckFlag");
    QDebug::~QDebug(aQStack_2c);
    stopWallPaperVerifyAckTimer(this);
    *(undefined4 *)(this + 300) = 0;
  }
  return;
}
