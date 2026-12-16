// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021814、FUN_00026440、FUN_000285d4、FUN_0002f4dc、FUN_0002cfcc，使用字符串 "dbus_connection_send"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_00039d7c
// 地址：0x39d7c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00039d7c(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (param_3 != 0) {
    iVar1 = FUN_00021814(param_1,param_2,0xffffffff,param_3);
    if (iVar1 == 0) {
      return 0;
    }
    uVar2 = FUN_00026440();
    return uVar2;
  }
  FUN_000285d4(param_2,1);
  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_connection_send","connection != NULL","dbus-connection.c",0xcea)
    ;
  }
  else {
    if (param_2 == 0) {
      FUN_0002f4dc(DAT_00059358,"dbus_connection_send","message != NULL","dbus-connection.c",0xceb);
      return 0;
    }
    FUN_0002cfcc(*(undefined4 *)(param_1 + 4));
    *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
    iVar1 = FUN_0002d6a0(*(undefined4 *)(param_1 + 0x34));
    if ((iVar1 != 0) || (*(int *)(param_2 + 0x70) == 0)) {
      uVar2 = FUN_00021cc8(param_1,param_2,0);
      return uVar2;
    }
    FUN_0001f900(param_1);
  }
  return 0;
}
