// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002d130、FUN_00030758、FUN_0002d028、FUN_000306b4，操作全局量 DAT_0005984c，根据条件分支处理。
// 名称：FUN_0002f9b4
// 地址：0x2f9b4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002f9b4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined8 uVar1;

  FUN_0002d130(0);
  uVar1 = FUN_00030758(DAT_0005984c,param_1);
  if ((int)uVar1 == 0) {
    FUN_0002d028(0,(int)((ulonglong)uVar1 >> 0x20),extraout_r2,param_4);
    return;
  }
  FUN_000306b4(DAT_0005984c);
  DAT_0005984c = 0;
  FUN_0002d028(0,extraout_r1,extraout_r2_00,param_4);
  return;
}
