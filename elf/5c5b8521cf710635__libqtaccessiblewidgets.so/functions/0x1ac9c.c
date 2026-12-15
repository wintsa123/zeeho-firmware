// 功能：通过过程链接表转发对 QFont::underline 的调用。
// 名称：underline
// 地址：0x1ac9c
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QFont::underline(void)

{
  underline();
  return;
}
