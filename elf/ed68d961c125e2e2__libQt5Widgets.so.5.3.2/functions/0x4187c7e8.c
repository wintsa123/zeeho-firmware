// 功能：返回表达式 *param_1 + 0x10 + (param_2 + *(int *)(*param_1 + 8)) * 4 的值。
// 名称：FUN_4187c7e8
// 地址：0x4187c7e8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4187c7e8(int *param_1,int param_2)

{
  return *param_1 + 0x10 + (param_2 + *(int *)(*param_1 + 8)) * 4;
}
