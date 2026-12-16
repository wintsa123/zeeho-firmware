// 功能：将调用转交给 nl_object_alloc。
// 名称：flnl_result_alloc
// 地址：0x26c9c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void flnl_result_alloc(void)

{
  nl_object_alloc(0x706e4);
  return;
}
