// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f4dc、FUN_0002cfcc、FUN_0002ed2c、FUN_0002cfdc，使用字符串 "dbus_server_set_data"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_0002beb8
// 地址：0x2beb8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_0002beb8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *local_20;
  undefined4 local_1c [2];

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_server_set_data","server != NULL","dbus-server.c",0x468);
    return 0;
  }
  FUN_0002cfcc(*(undefined4 *)(param_1 + 8));
  *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 2;
  iVar1 = FUN_0002ed2c(&DAT_00059344,param_1 + 0x40,param_2,param_3,param_4,&local_20,local_1c);
  *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) & 0xfd;
  FUN_0002cfdc(*(undefined4 *)(param_1 + 8));
  if ((iVar1 != 0) && (local_20 != (code *)0x0)) {
    (*local_20)(local_1c[0]);
  }
  return iVar1;
}
