// 功能：实现 dbus_connection_send_preallocated：设置、写入或发送数据；调用 FUN_4202c04c、dbus_message_get_type、dbus_message_get_member、dbus_message_get_interface、FUN_42029b3c，使用字符串 "dbus_connection_send_preallocated"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_connection_send_preallocated
// 地址：0x4201aa5c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_connection_send_preallocated(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_connection_send_preallocated","connection != NULL",
                 "dbus-connection.c",0xc96);
  }
  else if (param_2 == (int *)0x0) {
    FUN_4202c04c(DAT_42049414,"dbus_connection_send_preallocated","preallocated != NULL",
                 "dbus-connection.c",0xc97);
  }
  else if (param_3 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_connection_send_preallocated","message != NULL",
                 "dbus-connection.c",0xc98);
  }
  else if (*param_2 == param_1) {
    iVar1 = dbus_message_get_type(param_3);
    if ((iVar1 == 1) && (iVar1 = dbus_message_get_member(param_3), iVar1 == 0)) {
      FUN_4202c04c(DAT_42049414,"dbus_connection_send_preallocated",
                   "dbus_message_get_type (message) != DBUS_MESSAGE_TYPE_METHOD_CALL || dbus_message_get_member (message) != NULL"
                   ,"dbus-connection.c",0xc9a);
    }
    else {
      iVar1 = dbus_message_get_type(param_3);
      if ((iVar1 != 4) ||
         ((iVar1 = dbus_message_get_interface(param_3), iVar1 != 0 &&
          (iVar1 = dbus_message_get_member(param_3), iVar1 != 0)))) {
        FUN_42029b3c(*(undefined4 *)(param_1 + 4));
        *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
        iVar1 = FUN_4202a210(*(undefined4 *)(param_1 + 0x34));
        if ((iVar1 == 0) && (*(int *)(param_3 + 0x70) != 0)) {
          FUN_42019184(param_1);
          return;
        }
        FUN_4201a638(param_1,param_2,param_3,param_4);
        uVar2 = FUN_42019408(param_1);
        FUN_4201a944(param_1,uVar2);
        return;
      }
      FUN_4202c04c(DAT_42049414,"dbus_connection_send_preallocated",
                   "dbus_message_get_type (message) != DBUS_MESSAGE_TYPE_SIGNAL || (dbus_message_get_interface (message) != NULL && dbus_message_get_member (message) != NULL)"
                   ,"dbus-connection.c",0xc9c);
    }
  }
  else {
    FUN_4202c04c(DAT_42049414,"dbus_connection_send_preallocated",
                 "preallocated->connection == connection","dbus-connection.c",0xc99);
  }
  return;
}
