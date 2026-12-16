// 功能：返回表达式 param_1 == (int *)*param_1 的值。
// 名称：_rtw_queue_empty
// 地址：0x68b8a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool _rtw_queue_empty(int *param_1)

{
  return param_1 == (int *)*param_1;
}
