// 功能：通过过程链接表转发对 Heartbeat_cleanup 的调用。
// 名称：Heartbeat_cleanup
// 地址：0x15c0c
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void Heartbeat_cleanup(void)

{
  Heartbeat_cleanup();
  return;
}
