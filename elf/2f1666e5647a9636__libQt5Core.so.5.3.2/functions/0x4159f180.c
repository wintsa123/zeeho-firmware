// 功能：返回表达式 (uint)(param_1[1] - *(int *)(*(int *)(*param_1 + 8) + 0x14)) / 5 的值。
// 名称：FUN_4159f180
// 地址：0x4159f180
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4159f180(int *param_1)

{
  return (uint)(param_1[1] - *(int *)(*(int *)(*param_1 + 8) + 0x14)) / 5;
}
