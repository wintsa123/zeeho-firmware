// 功能：连接号指示定时器控制：param_1 为 0 时取消 9 号消息，否则延迟 1000ms 重新投递 9 号消息。
// 名称：AT_INDICATE_CONN_NR
// 地址：0x3e324
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void AT_INDICATE_CONN_NR(int param_1)

{
  if (param_1 == 0) {
    MessageCancel(9);
    return;
  }
  MessageSendLater(9,0,1000);
  return;
}
