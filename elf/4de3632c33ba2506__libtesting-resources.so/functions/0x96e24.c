// 功能：通过过程链接表转发对 std::setw 的调用。
// 名称：setw
// 地址：0x96e24
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::setw(int param_1)

{
  setw(param_1);
  return;
}
