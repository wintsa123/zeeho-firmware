// 功能：CmdSocketClient：启动 Ota。
// 名称：startOta
// 地址：0x4b840
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::CmdSocketClient::startOta() */

void __thiscall apis::socket_l::CmdSocketClient::startOta(CmdSocketClient *this)

{
  FILE *__stream;
  QDebug *pQVar1;
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;
  char *local_10;
  char *local_c;

  __stream = fopen64("/media/flash/userdata/update.zip","wb");
  *(FILE **)(this + 0x40) = __stream;
  if (__stream == (FILE *)0x0) {
    local_1c = 1;
    uStack_18 = 0x244;
    local_14 = "socket/cmdsocketclient.cpp";
    local_10 = "void apis::socket_l::CmdSocketClient::startOta()";
    local_c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_20,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x244);
    QDebug::operator<<(pQVar1,"otaPack create failed  -----------");
    QDebug::~QDebug(aQStack_20);
  }
  else {
    setvbuf(__stream,(char *)0x0,0,0x100000);
  }
  return;
}
