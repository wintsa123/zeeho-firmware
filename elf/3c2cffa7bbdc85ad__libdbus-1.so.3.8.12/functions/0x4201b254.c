// 功能：实现 dbus_connection_flush：复制、移动或整理数据；调用 FUN_4202c04c、FUN_42029b3c、FUN_4201a6dc、FUN_4201a944，使用字符串 "dbus_connection_flush"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_connection_flush
// 地址：0x4201b254
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_connection_flush(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_connection_flush","connection != NULL","dbus-connection.c",0xe42
                );
    return;
  }
  FUN_42029b3c(*(undefined4 *)(param_1 + 4));
  *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
  uVar1 = FUN_4201a6dc(param_1);
  FUN_4201a944(param_1,uVar1);
  return;
}
