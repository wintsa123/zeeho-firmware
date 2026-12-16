// 功能：读取并返回 param_1 偏移 0x54 处的字段。
// 名称：rtnl_addr_get_last_update_time
// 地址：0x28e98
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_addr_get_last_update_time(int param_1)

{
  return *(undefined4 *)(param_1 + 0x54);
}
