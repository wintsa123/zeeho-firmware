// 功能：将 param_2 写入 param_1 偏移 0x10 处的字段。
// 名称：nl_socket_set_peer_port
// 地址：0x1e394
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_socket_set_peer_port(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}
