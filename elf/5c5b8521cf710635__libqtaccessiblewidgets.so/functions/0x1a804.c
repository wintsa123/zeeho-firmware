// 功能：通过过程链接表转发对 QTextCursor::selectionStart 的调用。
// 名称：selectionStart
// 地址：0x1a804
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QTextCursor::selectionStart(void)

{
  selectionStart();
  return;
}
