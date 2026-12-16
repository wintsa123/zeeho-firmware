// 功能：通过过程链接表转发对 FirstFrameMonitor::getInstance 的调用。
// 名称：getInstance
// 地址：0x14760
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FirstFrameMonitor::getInstance(void)

{
  getInstance();
  return;
}
