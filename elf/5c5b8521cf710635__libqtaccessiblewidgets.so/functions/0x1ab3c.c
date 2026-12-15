// 功能：通过过程链接表转发对 QLineEdit::text 的调用。
// 名称：text
// 地址：0x1ab3c
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QLineEdit::text(void)

{
  text();
  return;
}
