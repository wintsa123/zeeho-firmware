// 功能：实现 nl_socket_enable_msg_peek：初始化、分配或创建对象并建立所需关联；读写参数对象字段。
// 名称：nl_socket_enable_msg_peek
// 地址：0x1e7ac
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_socket_enable_msg_peek(int param_1)

{
  *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x18;
  return;
}
