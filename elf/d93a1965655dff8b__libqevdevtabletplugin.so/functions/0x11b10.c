// 功能：通过过程链接表转发对 QGuiApplication::primaryScreen 的调用。
// 名称：primaryScreen
// 地址：0x11b10
// 组件：libqevdevtabletplugin.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QGuiApplication::primaryScreen(void)

{
  primaryScreen();
  return;
}
