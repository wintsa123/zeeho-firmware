// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00026440、FUN_000202ec、FUN_000305a8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000186e4
// 地址：0x186e4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_000186e4(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;

  if (*(int *)(param_2 + 4) != 0) {
    FUN_00026440();
    param_3 = extraout_r2;
  }
  uVar1 = 0;
  if (*(int *)(param_2 + 8) != 0) {
    FUN_000202ec(param_1);
    uVar1 = extraout_r1;
    param_3 = extraout_r2_00;
  }
  FUN_000305a8(param_2,uVar1,param_3,param_4);
  return;
}
