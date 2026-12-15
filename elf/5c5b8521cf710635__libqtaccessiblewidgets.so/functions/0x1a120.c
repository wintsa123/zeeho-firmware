// 功能：通过过程链接表转发对 QTextBlock::isValid 的调用。
// 名称：isValid
// 地址：0x1a120
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QTextBlock::isValid(void)

{
  isValid();
  return;
}
