// 功能：实现 dbus_server_set_timeout_functions：执行同步、等待或加解锁操作；调用 FUN_4202c04c、FUN_42029b3c、FUN_42029b4c、FUN_4202994c，使用字符串 "dbus_server_set_timeout_functions"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_server_set_timeout_functions
// 地址：0x420271b4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4
dbus_server_set_timeout_functions
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_server_set_timeout_functions","server != NULL","dbus-server.c",
                 0x3e0);
    return 0;
  }
  FUN_42029b3c(*(undefined4 *)(param_1 + 8));
  bVar1 = *(byte *)(param_1 + 0x58);
  iVar3 = *(int *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(byte *)(param_1 + 0x58) = bVar1 | 2;
  if (iVar3 == 0) {
    FUN_4202c04c("Re-entrant call to %s\n","dbus_server_set_timeout_functions");
    uVar2 = 0;
  }
  else {
    *(byte *)(param_1 + 0x58) = bVar1 & 0xfd;
    FUN_42029b4c(*(undefined4 *)(param_1 + 8));
    uVar2 = FUN_4202994c(iVar3,param_2,param_3,param_4,param_5,param_6);
    FUN_42029b3c(*(undefined4 *)(param_1 + 8));
  }
  *(int *)(param_1 + 0x30) = iVar3;
  *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) & 0xfd;
  FUN_42029b4c(*(undefined4 *)(param_1 + 8));
  return uVar2;
}
