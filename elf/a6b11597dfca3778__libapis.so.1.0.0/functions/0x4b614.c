// 功能：处理 OTA 校验应答：记录日志后把 this+0xb2 的校验应答标志置 1。
// 名称：otaVerifyMessageAck
// 地址：0x4b614
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::CmdSocketClient::otaVerifyMessageAck(int, apis::socket_l::MsgHead) */

void apis::socket_l::CmdSocketClient::otaVerifyMessageAck(int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x1e6;
  local_24 = "socket/cmdsocketclient.cpp";
  local_20 =
  "void apis::socket_l::CmdSocketClient::otaVerifyMessageAck(int, apis::socket_l::MsgHead)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
  QDebug::operator<<(pQVar1,"otaVerifyMessageAck===");
  QDebug::~QDebug(aQStack_30);
  *(undefined1 *)(param_1 + 0xb2) = 1;
  return;
}
