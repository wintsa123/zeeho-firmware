// 功能：返回表达式 *(byte *)(*param_1 + 7) >> 6 的值。
// 名称：FUN_00030454
// 地址：0x30454
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

byte FUN_00030454(int *param_1)

{
  return *(byte *)(*param_1 + 7) >> 6;
}
