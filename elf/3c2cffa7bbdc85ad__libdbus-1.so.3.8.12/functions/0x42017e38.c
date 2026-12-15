// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dbus_connection_send_with_reply_and_block、dbus_message_unref、dbus_message_set_no_reply、FUN_4202c04c、FUN_42029b3c，使用字符串 "dbus_connection_send"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：FUN_42017e38
// 地址：0x42017e38
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_42017e38(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;

  if (param_3 != 0) {
    iVar2 = dbus_connection_send_with_reply_and_block(param_1,param_2,0xffffffff,param_3);
    if (iVar2 == 0) {
      return 0;
    }
    uVar1 = dbus_message_unref();
    return uVar1;
  }
  dbus_message_set_no_reply(param_2,1);
  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_connection_send","connection != NULL","dbus-connection.c",0xcea)
    ;
  }
  else {
    if (param_2 == 0) {
      FUN_4202c04c(DAT_42049414,"dbus_connection_send","message != NULL","dbus-connection.c",0xceb);
      return 0;
    }
    FUN_42029b3c(*(undefined4 *)(param_1 + 4));
    *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
    iVar2 = FUN_4202a210(*(undefined4 *)(param_1 + 0x34));
    if ((iVar2 != 0) || (*(int *)(param_2 + 0x70) == 0)) {
      uVar1 = FUN_4201b54c(param_1,param_2,0);
      return uVar1;
    }
    FUN_42019184(param_1);
  }
  return 0;
}
