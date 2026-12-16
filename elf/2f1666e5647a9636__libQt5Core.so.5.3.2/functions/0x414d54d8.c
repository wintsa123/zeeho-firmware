// 功能：返回表达式 *(int *)(*param_1 + 0xc) == *(int *)(*param_1 + 8) 的值。
// 名称：FUN_414d54d8
// 地址：0x414d54d8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_414d54d8(int *param_1)

{
  return *(int *)(*param_1 + 0xc) == *(int *)(*param_1 + 8);
}
