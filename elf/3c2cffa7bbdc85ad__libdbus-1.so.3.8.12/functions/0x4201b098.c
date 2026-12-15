// 功能：实现 dbus_connection_send_with_reply_and_block：设置、写入或发送数据；调用 FUN_4202c04c、dbus_error_is_set、FUN_42029b3c、FUN_4202a210、FUN_42019184，使用字符串 "dbus_connection_send_with_reply_and_block"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_connection_send_with_reply_and_block
// 地址：0x4201b098
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4
dbus_connection_send_with_reply_and_block(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int local_24 [2];

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_connection_send_with_reply_and_block","connection != NULL",
                 "dbus-connection.c",0xdd7);
    uVar2 = 0;
  }
  else if (param_2 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_connection_send_with_reply_and_block","message != NULL",
                 "dbus-connection.c",0xdd8);
    uVar2 = 0;
  }
  else if (param_3 < -1) {
    uVar2 = 0;
    FUN_4202c04c(DAT_42049414,"dbus_connection_send_with_reply_and_block",
                 "timeout_milliseconds >= 0 || timeout_milliseconds == -1","dbus-connection.c",0xdd9
                );
  }
  else if ((param_4 == 0) || (iVar1 = dbus_error_is_set(param_4), iVar1 == 0)) {
    FUN_42029b3c(*(undefined4 *)(param_1 + 4));
    *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
    iVar1 = FUN_4202a210(*(undefined4 *)(param_1 + 0x34));
    if ((iVar1 == 0) && (*(int *)(param_2 + 0x70) != 0)) {
      FUN_42019184(param_1);
      dbus_set_error(param_4,"org.freedesktop.DBus.Error.Failed",
                     "Cannot send file descriptors on this connection.");
      uVar2 = 0;
    }
    else {
      FUN_42019184(param_1);
      iVar1 = dbus_connection_send_with_reply(param_1,param_2,local_24,param_3);
      if (iVar1 == 0) {
        dbus_set_error_const(param_4,"org.freedesktop.DBus.Error.NoMemory",DAT_42049418);
        uVar2 = 0;
      }
      else if (local_24[0] == 0) {
        dbus_set_error(param_4,"org.freedesktop.DBus.Error.Disconnected","Connection is closed");
        uVar2 = 0;
      }
      else {
        dbus_pending_call_block(local_24[0]);
        uVar2 = dbus_pending_call_steal_reply(local_24[0]);
        dbus_pending_call_unref(local_24[0]);
        iVar1 = dbus_set_error_from_message(param_4,uVar2);
        if (iVar1 != 0) {
          dbus_message_unref(uVar2);
          return 0;
        }
      }
    }
  }
  else {
    uVar2 = 0;
    FUN_4202c04c(DAT_42049414,"dbus_connection_send_with_reply_and_block",
                 "(error) == NULL || !dbus_error_is_set ((error))","dbus-connection.c",0xdda);
  }
  return uVar2;
}
