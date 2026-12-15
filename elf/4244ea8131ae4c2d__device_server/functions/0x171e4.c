// 功能：通过过程链接表转发对 android::Thread::readyToRun 的调用。
// 名称：readyToRun
// 地址：0x171e4
// 组件：device_server
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Thread::readyToRun(void)

{
  readyToRun();
  return;
}
