// 功能：将调用转交给 nl_cache_mngt_unregister。
// 名称：_FINI_40
// 地址：0x2645c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void _FINI_40(void)

{
  nl_cache_mngt_unregister(0x71ee0);
  return;
}
