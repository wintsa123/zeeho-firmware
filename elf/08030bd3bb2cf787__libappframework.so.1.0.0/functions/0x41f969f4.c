// 功能：通过过程链接表转发对 QListData::insert 的调用。
// 名称：insert
// 地址：0x41f969f4
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QListData::insert(int param_1)

{
  insert(param_1);
  return;
}
