// 功能：实现 dbus_connection_set_max_message_size：输出日志或调试信息；调用 FUN_4202c04c、FUN_42029b3c、FUN_4202a4b4、FUN_42019184，使用字符串 "dbus_connection_set_max_message_size"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_connection_set_max_message_size
// 地址：0x4201ce78
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_connection_set_max_message_size(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_connection_set_max_message_size","connection != NULL",
                 "dbus-connection.c",0x17ac);
    return;
  }
  FUN_42029b3c(*(undefined4 *)(param_1 + 4));
  *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
  FUN_4202a4b4(*(undefined4 *)(param_1 + 0x34),param_2);
  FUN_42019184(param_1);
  return;
}
