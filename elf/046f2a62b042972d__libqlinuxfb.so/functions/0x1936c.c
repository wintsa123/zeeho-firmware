// 功能：通过过程链接表转发对 QPlatformScreen::screen 的调用。
// 名称：screen
// 地址：0x1936c
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QPlatformScreen::screen(void)

{
  screen();
  return;
}
