// 功能：实现 nl_socket_disable_auto_ack：清理、释放相关资源或注销对象；读写参数对象字段。
// 名称：nl_socket_disable_auto_ack
// 地址：0x1e128
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_socket_disable_auto_ack(int param_1)

{
  *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x20;
  return;
}
