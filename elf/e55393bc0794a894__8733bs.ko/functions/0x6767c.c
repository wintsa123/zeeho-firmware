// 功能：返回表达式 param_1 == (int *)*param_1 的值。
// 名称：_rtw_queue_empty
// 地址：0x6767c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool _rtw_queue_empty(int *param_1)

{
  return param_1 == (int *)*param_1;
}
