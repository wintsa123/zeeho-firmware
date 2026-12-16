// 功能：通过过程链接表转发对 QGuiApplicationPrivate::notifyThemeChanged 的调用。
// 名称：notifyThemeChanged
// 地址：0x41860934
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QGuiApplicationPrivate::notifyThemeChanged(void)

{
  notifyThemeChanged();
  return;
}
