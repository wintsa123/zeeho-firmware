// 功能：socket_l：设置 nonblocking。
// 名称：set_nonblocking
// 地址：0x496e0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::set_nonblocking(int) */

undefined4 apis::socket_l::set_nonblocking(int param_1)

{
  uint uVar1;
  QDebug *pQVar2;
  int iVar3;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  uVar1 = fcntl64(param_1,3,0);
  if (uVar1 == 0xffffffff) {
    local_24 = 1;
    uStack_20 = 0x31;
    local_1c = "socket/socketclient.cpp";
    local_18 = "int apis::socket_l::set_nonblocking(int)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[SocketClient]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x31);
    QDebug::operator<<(pQVar2,"fcntl F_GETFL");
  }
  else {
    iVar3 = fcntl64(param_1,4,uVar1 | 0x800);
    if (iVar3 != -1) {
      return 0;
    }
    local_24 = 1;
    uStack_20 = 0x37;
    local_1c = "socket/socketclient.cpp";
    local_18 = "int apis::socket_l::set_nonblocking(int)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[SocketClient]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x37);
    QDebug::operator<<(pQVar2,"fcntl F_SETFL");
  }
  QDebug::~QDebug(aQStack_28);
  return 0xffffffff;
}
