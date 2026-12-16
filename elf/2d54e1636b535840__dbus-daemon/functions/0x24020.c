// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f4dc、FUN_00030994、FUN_000310e8，使用字符串 "dbus_error_has_name"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_00024020
// 地址：0x24020
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00024020(int *param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];

  if (param_1 == (int *)0x0) {
    FUN_0002f4dc(DAT_00059358,"dbus_error_has_name","error != NULL","dbus-errors.c",0x131);
    uVar1 = 0;
  }
  else if (param_2 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_error_has_name","name != NULL","dbus-errors.c",0x132);
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    if (*param_1 != 0) {
      FUN_00030994(auStack_30);
      FUN_00030994(auStack_20,param_2);
      uVar1 = FUN_000310e8(auStack_30,auStack_20);
    }
  }
  return uVar1;
}
