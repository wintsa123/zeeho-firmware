// 功能：读取并返回 param_1 偏移 0x20 处的字段。
// 名称：rtnl_ematch_data
// 地址：0x2ac3c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_ematch_data(int param_1)

{
  return *(undefined4 *)(param_1 + 0x20);
}
