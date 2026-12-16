// 功能：实现 dbus_connection_get_outgoing_size：检查条件或比较数据并返回判断结果；调用 FUN_4202c04c、FUN_42029b3c、FUN_42026800、FUN_42019184，使用字符串 "dbus_connection_get_outgoing_size"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_connection_get_outgoing_size
// 地址：0x4201d1e8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_connection_get_outgoing_size(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_connection_get_outgoing_size","connection != NULL",
                 "dbus-connection.c",0x185f);
    return 0;
  }
  FUN_42029b3c(*(undefined4 *)(param_1 + 4));
  *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
  uVar1 = FUN_42026800(*(undefined4 *)(param_1 + 0x30));
  FUN_42019184(param_1);
  return uVar1;
}
