// 功能：实现 dbus_connection_send：设置、写入或发送数据；调用 FUN_4202c04c、FUN_42029b3c、FUN_4202a210、FUN_4201b54c、FUN_42019184，使用字符串 "dbus_connection_send"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_connection_send
// 地址：0x4201b584
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_connection_send(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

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
    iVar1 = FUN_4202a210(*(undefined4 *)(param_1 + 0x34));
    if ((iVar1 != 0) || (*(int *)(param_2 + 0x70) == 0)) {
      uVar2 = FUN_4201b54c(param_1,param_2,param_3);
      return uVar2;
    }
    FUN_42019184(param_1);
  }
  return 0;
}
