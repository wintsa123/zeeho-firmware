// 功能：将调用转交给 nl_cache_mngt_unregister。
// 名称：_FINI_16
// 地址：0x26318
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void _FINI_16(void)

{
  nl_cache_mngt_unregister(&DAT_00071114);
  return;
}
