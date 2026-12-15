// 功能：返回表达式 *param_1 + *(int *)(*param_1 + 0xc) * 4 + 0xc 的值。
// 名称：FUN_414f8c6c
// 地址：0x414f8c6c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_414f8c6c(int *param_1)

{
  return *param_1 + *(int *)(*param_1 + 0xc) * 4 + 0xc;
}
