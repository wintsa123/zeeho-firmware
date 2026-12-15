// 功能：读取并返回 param_1 偏移 0x50 处的字段。
// 名称：rtnl_addr_get_create_time
// 地址：0x28e94
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_addr_get_create_time(int param_1)

{
  return *(undefined4 *)(param_1 + 0x50);
}
