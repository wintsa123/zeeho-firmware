// 功能：返回表达式 *(uint *)(*param_1 + 4) & 0xffffff 的值。
// 名称：FUN_0002f33c
// 地址：0x2f33c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

uint FUN_0002f33c(int *param_1)

{
  return *(uint *)(*param_1 + 4) & 0xffffff;
}
