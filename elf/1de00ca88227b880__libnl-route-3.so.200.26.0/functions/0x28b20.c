// 功能：读取并返回 param_1 偏移 0x29 处的字段。
// 名称：rtnl_addr_get_prefixlen
// 地址：0x28b20
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined1 rtnl_addr_get_prefixlen(int param_1)

{
  return *(undefined1 *)(param_1 + 0x29);
}
