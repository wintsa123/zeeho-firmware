// 功能：通过过程链接表转发对 libMessageSendLater 的调用。
// 名称：libMessageSendLater
// 地址：0x30204
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void libMessageSendLater(void)

{
  libMessageSendLater();
  return;
}
