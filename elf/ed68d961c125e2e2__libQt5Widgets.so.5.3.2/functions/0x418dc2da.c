// 功能：返回表达式 *param_1 + 0x10 + *(int *)(*param_1 + 8) * 4 的值。
// 名称：FUN_418dc2da
// 地址：0x418dc2da
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418dc2da(int *param_1)

{
  return *param_1 + 0x10 + *(int *)(*param_1 + 8) * 4;
}
