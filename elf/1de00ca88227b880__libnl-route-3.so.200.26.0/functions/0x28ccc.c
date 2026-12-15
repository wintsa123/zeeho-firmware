// 功能：读取并返回 param_1 偏移 0x34 处的字段。
// 名称：rtnl_addr_get_peer
// 地址：0x28ccc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_addr_get_peer(int param_1)

{
  return *(undefined4 *)(param_1 + 0x34);
}
