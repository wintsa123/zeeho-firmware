// 功能：返回表达式 1 < *(int *)(param_1 + 0x10) 的值。
// 名称：nl_addr_shared
// 地址：0x168b4
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

bool nl_addr_shared(int param_1)

{
  return 1 < *(int *)(param_1 + 0x10);
}
