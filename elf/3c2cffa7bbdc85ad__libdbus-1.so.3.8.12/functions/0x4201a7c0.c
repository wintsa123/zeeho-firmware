// 功能：实现 dbus_connection_borrow_message：输出日志或调试信息；调用 FUN_4202c04c、dbus_connection_get_dispatch_status、FUN_42029b3c、FUN_4201a76c、FUN_4202c70c，使用字符串 "dbus_connection_borrow_message"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_connection_borrow_message
// 地址：0x4201a7c0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int dbus_connection_borrow_message(int param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_connection_borrow_message","connection != NULL",
                 "dbus-connection.c",0xf0f);
    iVar2 = 0;
  }
  else {
    iVar1 = dbus_connection_get_dispatch_status();
    iVar2 = 0;
    if (iVar1 == 0) {
      FUN_42029b3c(*(undefined4 *)(param_1 + 4));
      *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
      FUN_4201a76c(param_1);
      iVar2 = FUN_4202c70c(param_1 + 0x1c);
      *(int *)(param_1 + 0x24) = iVar2;
      if ((*(int *)(param_1 + 0x58) == 0) &&
         (iVar1 = dbus_message_is_signal(iVar2,"org.freedesktop.DBus.Local","Disconnected"),
         iVar1 != 0)) {
        *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 8;
      }
      if (iVar2 == 0) {
        FUN_42019070(param_1);
      }
      FUN_42019184(param_1);
    }
  }
  return iVar2;
}
