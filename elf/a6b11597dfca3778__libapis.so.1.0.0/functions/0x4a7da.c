// 功能：CmdSocketClient：停止 VerifyAckTimer。
// 名称：stopVerifyAckTimer
// 地址：0x4a7da
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::CmdSocketClient::stopVerifyAckTimer() */

void __thiscall apis::socket_l::CmdSocketClient::stopVerifyAckTimer(CmdSocketClient *this)

{
  if ((*(int *)(this + 0x16c) == 0) || (*(int *)(*(int *)(this + 0x16c) + 8) < 0)) {
    return;
  }
  QTimer::stop();
  return;
}
