// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f4dc、FUN_0002cfcc、FUN_0001f900，使用字符串 "dbus_connection_set_route_peer_messages"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_000229f8
// 地址：0x229f8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_000229f8(int param_1,byte param_2)

{
  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_connection_set_route_peer_messages","connection != NULL",
                 "dbus-connection.c",0x156a);
    return;
  }
  FUN_0002cfcc(*(undefined4 *)(param_1 + 4));
  *(byte *)(param_1 + 0x88) = (param_2 & 1) << 2 | 0x20 | *(byte *)(param_1 + 0x88) & 0xdb;
  FUN_0001f900(param_1);
  return;
}
