// 功能：通过过程链接表转发对 QTime::start 的调用。
// 名称：start
// 地址：0x41acb3f8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QTime::start(void)

{
  start();
  return;
}
