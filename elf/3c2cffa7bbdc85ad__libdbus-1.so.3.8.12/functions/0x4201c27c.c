// 功能：实现 dbus_connection_set_route_peer_messages：设置、写入或发送数据；调用 FUN_4202c04c、FUN_42029b3c、FUN_42019184，使用字符串 "dbus_connection_set_route_peer_messages"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_connection_set_route_peer_messages
// 地址：0x4201c27c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_connection_set_route_peer_messages(int param_1,byte param_2)

{
  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_connection_set_route_peer_messages","connection != NULL",
                 "dbus-connection.c",0x156a);
    return;
  }
  FUN_42029b3c(*(undefined4 *)(param_1 + 4));
  *(byte *)(param_1 + 0x88) = (param_2 & 1) << 2 | 0x20 | *(byte *)(param_1 + 0x88) & 0xdb;
  FUN_42019184(param_1);
  return;
}
