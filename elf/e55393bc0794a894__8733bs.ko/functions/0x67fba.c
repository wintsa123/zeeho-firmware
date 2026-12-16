// 功能：返回表达式 param_1[1] + -1 == *param_1 的值。
// 名称：rtw_cbuf_full
// 地址：0x67fba
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtw_cbuf_full(int *param_1)

{
  return param_1[1] + -1 == *param_1;
}
