// 功能：将 param_2 写入 param_1 偏移 0x14 处的字段。
// 名称：nl_socket_set_peer_groups
// 地址：0x1e39c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_socket_set_peer_groups(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return;
}
