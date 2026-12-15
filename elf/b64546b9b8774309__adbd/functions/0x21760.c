// 功能：返回表达式 param_2 & *(uint *)(param_1 + 8) 的值。
// 名称：FUN_00021760
// 地址：0x21760
// 组件：adbd
// 反编译器：Ghidra 12.2

uint FUN_00021760(int param_1,uint param_2)

{
  return param_2 & *(uint *)(param_1 + 8);
}
