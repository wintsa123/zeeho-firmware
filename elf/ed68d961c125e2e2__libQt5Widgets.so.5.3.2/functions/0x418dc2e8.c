// 功能：返回表达式 *(int *)(*param_1 + 0xc) == *(int *)(*param_1 + 8) 的值。
// 名称：FUN_418dc2e8
// 地址：0x418dc2e8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_418dc2e8(int *param_1)

{
  return *(int *)(*param_1 + 0xc) == *(int *)(*param_1 + 8);
}
