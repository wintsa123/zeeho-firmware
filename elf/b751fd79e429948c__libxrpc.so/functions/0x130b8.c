// 功能：通过过程链接表转发对 XOSAL::Semaphore::signal 的调用。
// 名称：signal
// 地址：0x130b8
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void XOSAL::Semaphore::signal(void)

{
  signal();
  return;
}
