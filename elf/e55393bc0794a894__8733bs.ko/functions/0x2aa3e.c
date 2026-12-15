// 功能：实现 rtw_dec_to_roam：处理相关业务逻辑；读写参数对象字段。
// 名称：rtw_dec_to_roam
// 地址：0x2aa3e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_dec_to_roam(int param_1)

{
  *(char *)(param_1 + 0x20) = *(char *)(param_1 + 0x20) + -1;
  return;
}
