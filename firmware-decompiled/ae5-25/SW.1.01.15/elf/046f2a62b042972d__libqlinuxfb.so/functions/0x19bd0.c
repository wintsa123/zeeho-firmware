// 功能：通过过程链接表转发对 QPlatformScreen::resizeMaximizedWindows 的调用。
// 名称：resizeMaximizedWindows
// 地址：0x19bd0
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QPlatformScreen::resizeMaximizedWindows(void)

{
  resizeMaximizedWindows();
  return;
}
