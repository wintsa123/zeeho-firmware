// 功能：将调用转交给 nl_object_alloc。
// 名称：flnl_request_alloc
// 地址：0x27024
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void flnl_request_alloc(void)

{
  nl_object_alloc(&DAT_00070790);
  return;
}
