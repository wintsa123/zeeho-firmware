// 功能：读取并返回 param_1 偏移 0x32 处的字段。
// 名称：rtnl_neigh_get_flags
// 地址：0x41420
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined1 rtnl_neigh_get_flags(int param_1)

{
  return *(undefined1 *)(param_1 + 0x32);
}
