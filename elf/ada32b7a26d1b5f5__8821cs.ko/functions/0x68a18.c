// 功能：返回表达式 param_1 == (int *)*param_1 的值。
// 名称：rtw_is_list_empty
// 地址：0x68a18
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_is_list_empty(int *param_1)

{
  return param_1 == (int *)*param_1;
}
