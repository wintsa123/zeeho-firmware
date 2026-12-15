// 功能：定时器超时计数处理：递增 this+0x174 的自动关机移除计数，超过 4 次时调用 stopRemoveAutoShutdownTimer 结束等待。
// 名称：slots_removeAutoShutdownTimeout
// 地址：0x4b52c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::CmdSocketClient::slots_removeAutoShutdownTimeout() */

void __thiscall
apis::socket_l::CmdSocketClient::slots_removeAutoShutdownTimeout(CmdSocketClient *this)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x18e;
  local_1c = "socket/cmdsocketclient.cpp";
  local_18 = "void apis::socket_l::CmdSocketClient::slots_removeAutoShutdownTimeout()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
  QDebug::operator<<(pQVar1,"slots_removeAutoShutdownTimeout===");
  QDebug::~QDebug(aQStack_28);
  iVar2 = *(int *)(this + 0x174);
  *(int *)(this + 0x174) = iVar2 + 1;
  if (4 < iVar2 + 1) {
    local_24 = 1;
    uStack_20 = 0x191;
    local_1c = "socket/cmdsocketclient.cpp";
    local_18 = "void apis::socket_l::CmdSocketClient::slots_removeAutoShutdownTimeout()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
    QDebug::operator<<(pQVar1,"removeAutoShutdownCnt timeout,will send autoshutdown open");
    QDebug::~QDebug(aQStack_28);
    stopRemoveAutoShutdownTimer(this);
  }
  return;
}
