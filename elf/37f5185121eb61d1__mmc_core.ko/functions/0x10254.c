// 功能：返回表达式 *(uint *)(param_1 + 0x2b4) & 1 的值。
// 名称：mmc_can_discard
// 地址：0x10254
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

uint mmc_can_discard(int param_1)

{
  return *(uint *)(param_1 + 0x2b4) & 1;
}
