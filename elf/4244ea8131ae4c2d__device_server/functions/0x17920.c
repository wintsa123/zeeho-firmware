// 功能：通过过程链接表转发对 android::Thread::requestExit 的调用。
// 名称：requestExit
// 地址：0x17920
// 组件：device_server
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Thread::requestExit(void)

{
  requestExit();
  return;
}
