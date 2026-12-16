// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002f4dc、FUN_00026e48、FUN_00028d70、dbus_message_get_type、dbus_message_get_member，使用字符串 "dbus_connection_send_preallocated"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_000211d8
// 地址：0x211d8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_000211d8(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_connection_send_preallocated","connection != NULL",
                 "dbus-connection.c",0xc96);
  }
  else if (param_2 == (int *)0x0) {
    FUN_0002f4dc(DAT_00059358,"dbus_connection_send_preallocated","preallocated != NULL",
                 "dbus-connection.c",0xc97);
  }
  else if (param_3 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_connection_send_preallocated","message != NULL",
                 "dbus-connection.c",0xc98);
  }
  else if (*param_2 == param_1) {
    iVar1 = FUN_00026e48(param_3);
    if ((iVar1 == 1) && (iVar1 = FUN_00028d70(param_3), iVar1 == 0)) {
      FUN_0002f4dc(DAT_00059358,"dbus_connection_send_preallocated",
                   "dbus_message_get_type (message) != DBUS_MESSAGE_TYPE_METHOD_CALL || dbus_message_get_member (message) != NULL"
                   ,"dbus-connection.c",0xc9a);
    }
    else {
      iVar1 = FUN_00026e48(param_3);
      if ((iVar1 != 4) ||
         ((iVar1 = FUN_00028c1c(param_3), iVar1 != 0 && (iVar1 = FUN_00028d70(param_3), iVar1 != 0))
         )) {
        FUN_0002cfcc(*(undefined4 *)(param_1 + 4));
        *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
        iVar1 = FUN_0002d6a0(*(undefined4 *)(param_1 + 0x34));
        if ((iVar1 == 0) && (*(int *)(param_3 + 0x70) != 0)) {
          FUN_0001f900(param_1);
          return;
        }
        FUN_00020db4(param_1,param_2,param_3,param_4);
        uVar2 = FUN_0001fb84(param_1);
        FUN_000210c0(param_1,uVar2);
        return;
      }
      FUN_0002f4dc(DAT_00059358,"dbus_connection_send_preallocated",
                   "dbus_message_get_type (message) != DBUS_MESSAGE_TYPE_SIGNAL || (dbus_message_get_interface (message) != NULL && dbus_message_get_member (message) != NULL)"
                   ,"dbus-connection.c",0xc9c);
    }
  }
  else {
    FUN_0002f4dc(DAT_00059358,"dbus_connection_send_preallocated",
                 "preallocated->connection == connection","dbus-connection.c",0xc99);
  }
  return;
}
