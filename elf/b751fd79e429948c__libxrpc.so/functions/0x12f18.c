// 功能：通过过程链接表转发对 XOSAL::Semaphore::wait 的调用。
// 名称：wait
// 地址：0x12f18
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void XOSAL::Semaphore::wait(void)

{
  wait();
  return;
}
