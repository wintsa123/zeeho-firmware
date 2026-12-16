// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002f4dc、FUN_000240bc、FUN_0002cfcc、FUN_0002d6a0、FUN_0001f900，使用字符串 "dbus_connection_send_with_reply_and_block"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_00021814
// 地址：0x21814
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00021814(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int local_24 [2];

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_connection_send_with_reply_and_block","connection != NULL",
                 "dbus-connection.c",0xdd7);
    uVar2 = 0;
  }
  else if (param_2 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_connection_send_with_reply_and_block","message != NULL",
                 "dbus-connection.c",0xdd8);
    uVar2 = 0;
  }
  else if (param_3 < -1) {
    uVar2 = 0;
    FUN_0002f4dc(DAT_00059358,"dbus_connection_send_with_reply_and_block",
                 "timeout_milliseconds >= 0 || timeout_milliseconds == -1","dbus-connection.c",0xdd9
                );
  }
  else if ((param_4 == 0) || (iVar1 = FUN_000240bc(param_4), iVar1 == 0)) {
    FUN_0002cfcc(*(undefined4 *)(param_1 + 4));
    *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
    iVar1 = FUN_0002d6a0(*(undefined4 *)(param_1 + 0x34));
    if ((iVar1 == 0) && (*(int *)(param_2 + 0x70) != 0)) {
      FUN_0001f900(param_1);
      FUN_00024214(param_4,"org.freedesktop.DBus.Error.Failed",
                   "Cannot send file descriptors on this connection.");
      uVar2 = 0;
    }
    else {
      FUN_0001f900(param_1);
      iVar1 = FUN_00021604(param_1,param_2,local_24,param_3);
      if (iVar1 == 0) {
        FUN_0002410c(param_4,"org.freedesktop.DBus.Error.NoMemory",DAT_0005935c);
        uVar2 = 0;
      }
      else if (local_24[0] == 0) {
        FUN_00024214(param_4,"org.freedesktop.DBus.Error.Disconnected","Connection is closed");
        uVar2 = 0;
      }
      else {
        FUN_0002ae48(local_24[0]);
        uVar2 = FUN_0002ad84(local_24[0]);
        FUN_0002b068(local_24[0]);
        iVar1 = FUN_000298a4(param_4,uVar2);
        if (iVar1 != 0) {
          FUN_00026440(uVar2);
          return 0;
        }
      }
    }
  }
  else {
    uVar2 = 0;
    FUN_0002f4dc(DAT_00059358,"dbus_connection_send_with_reply_and_block",
                 "(error) == NULL || !dbus_error_is_set ((error))","dbus-connection.c",0xdda);
  }
  return uVar2;
}
