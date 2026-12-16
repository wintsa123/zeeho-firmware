// 功能：通过过程链接表转发对 QListData::prepend 的调用。
// 名称：prepend
// 地址：0x1abcc
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QListData::prepend(void)

{
  prepend();
  return;
}
