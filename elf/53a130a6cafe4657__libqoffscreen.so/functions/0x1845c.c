// 功能：通过过程链接表转发对 QScreen::handle 的调用。
// 名称：handle
// 地址：0x1845c
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QScreen::handle(void)

{
  handle();
  return;
}
