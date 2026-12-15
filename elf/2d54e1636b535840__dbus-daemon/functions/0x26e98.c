// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f4dc、FUN_0003c03c、FUN_000262e0、FUN_0003baec、FUN_0002465c，使用字符串 "dbus_message_iter_init"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_00026e98
// 地址：0x26e98
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00026e98(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined *local_20;
  int local_1c [2];

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_message_iter_init","message != NULL","dbus-message.c",0x817);
    uVar2 = 0;
  }
  else {
    if (param_2 == (int *)0x0) {
      FUN_0002f4dc(DAT_00059358,"dbus_message_iter_init","iter != NULL","dbus-message.c",0x818);
      return 0;
    }
    iVar1 = FUN_0003c03c(param_1 + 4,8,&local_20,local_1c);
    if (iVar1 == 0) {
      local_20 = &DAT_00058d58;
      local_1c[0] = 0;
    }
    else {
      local_1c[0] = local_1c[0] + 1;
    }
    FUN_000262e0(param_1);
    *param_2 = param_1;
    param_2[1] = *(uint *)(param_1 + 0x5c) & 0x1fffff | 0x600000;
    uVar2 = FUN_0003baec(param_1 + 4);
    FUN_0002465c(param_2 + 2,uVar2,local_20,local_1c[0],param_1 + 0x40,0);
    iVar1 = FUN_000246d8(param_2 + 2);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = 1;
    }
  }
  return uVar2;
}
