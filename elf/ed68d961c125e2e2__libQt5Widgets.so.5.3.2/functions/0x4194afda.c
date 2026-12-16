// 功能：返回表达式 *(int *)(*param_1 + 0xc) - *(int *)(*param_1 + 8) 的值。
// 名称：FUN_4194afda
// 地址：0x4194afda
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4194afda(int *param_1)

{
  return *(int *)(*param_1 + 0xc) - *(int *)(*param_1 + 8);
}
