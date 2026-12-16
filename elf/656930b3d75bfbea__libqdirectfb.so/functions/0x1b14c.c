// 功能：返回表达式 (param_1 & 0xfff) >> 7 的值。
// 名称：FUN_0001b14c
// 地址：0x1b14c
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

uint FUN_0001b14c(uint param_1)

{
  return (param_1 & 0xfff) >> 7;
}
