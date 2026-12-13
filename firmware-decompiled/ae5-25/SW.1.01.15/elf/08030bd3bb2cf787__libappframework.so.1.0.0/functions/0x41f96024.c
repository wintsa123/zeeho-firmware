// 功能：通过过程链接表转发对 QListData::remove 的调用。
// 名称：remove
// 地址：0x41f96024
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QListData::remove(int param_1)

{
  remove(param_1);
  return;
}
