// 功能：通过过程链接表转发对 QListData::realloc 的调用。
// 名称：realloc
// 地址：0x4185d1d0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QListData::realloc(int param_1)

{
  realloc(param_1);
  return;
}
