// 功能：通过过程链接表转发对 notifyThreadLock 的调用。
// 名称：notifyThreadLock
// 地址：0x2f67c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void notifyThreadLock(void)

{
  notifyThreadLock();
  return;
}
