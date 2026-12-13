// 功能：返回表达式 *(int *)(param_1 + 8) == 1 的值。
// 名称：dfb_core_is_master
// 地址：0x45830
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

bool dfb_core_is_master(int param_1)

{
  return *(int *)(param_1 + 8) == 1;
}
