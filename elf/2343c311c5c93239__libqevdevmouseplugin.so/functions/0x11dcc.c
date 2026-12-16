// 功能：通过过程链接表转发对 QScreen::virtualGeometry 的调用。
// 名称：virtualGeometry
// 地址：0x11dcc
// 组件：libqevdevmouseplugin.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QScreen::virtualGeometry(void)

{
  virtualGeometry();
  return;
}
