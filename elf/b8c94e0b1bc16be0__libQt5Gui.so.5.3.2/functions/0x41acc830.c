// 功能：通过过程链接表转发对 QListData::append 的调用。
// 名称：append
// 地址：0x41acc830
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QListData::append(void)

{
  append();
  return;
}
