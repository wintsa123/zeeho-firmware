// 功能：通过过程链接表转发对 QWindowSystemInterface::windowSystemEventsQueued 的调用。
// 名称：windowSystemEventsQueued
// 地址：0x181bc
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QWindowSystemInterface::windowSystemEventsQueued(void)

{
  windowSystemEventsQueued();
  return;
}
