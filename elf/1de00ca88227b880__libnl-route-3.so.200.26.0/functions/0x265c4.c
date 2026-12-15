// 功能：将调用转交给 __trans_list_clear。
// 名称：_FINI_60
// 地址：0x265c4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void _FINI_60(void)

{
  __trans_list_clear(&DAT_000729a0);
  return;
}
