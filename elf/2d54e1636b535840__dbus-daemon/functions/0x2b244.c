// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cfcc、FUN_0002cfdc、FUN_0002cfb4、FUN_000305a8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002b244
// 地址：0x2b244
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002b244(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  int iVar1;

  FUN_0002cfcc(param_1[8]);
  iVar1 = *param_1;
  *param_1 = iVar1 + -1;
  FUN_0002cfdc(param_1[8]);
  if (iVar1 + -1 == 0) {
    FUN_0002cfb4(param_1 + 8);
    FUN_000305a8(param_1,extraout_r1,extraout_r2,param_4);
    return;
  }
  return;
}
