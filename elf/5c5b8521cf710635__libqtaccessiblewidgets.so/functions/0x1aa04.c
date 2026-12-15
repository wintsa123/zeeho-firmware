// 功能：通过过程链接表转发对 QGroupBox::title 的调用。
// 名称：title
// 地址：0x1aa04
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QGroupBox::title(void)

{
  title();
  return;
}
