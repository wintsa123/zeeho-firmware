// 功能：通过过程链接表转发对 SvcControl::isResumeMode 的调用。
// 名称：isResumeMode
// 地址：0x14688
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SvcControl::isResumeMode(void)

{
  isResumeMode();
  return;
}
