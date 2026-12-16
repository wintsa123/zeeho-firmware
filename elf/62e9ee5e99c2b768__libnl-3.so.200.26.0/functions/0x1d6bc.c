// 功能：将调用转交给 nl_complete_msg，不传入参数。
// 名称：nl_auto_complete
// 地址：0x1d6bc
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_auto_complete(void)

{
  nl_complete_msg();
  return;
}
