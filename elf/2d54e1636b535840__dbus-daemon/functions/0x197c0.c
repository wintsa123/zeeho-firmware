// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ff4c、FUN_00021e2c、FUN_00019594、FUN_00020ff0、FUN_0001c3dc，操作全局量 DAT_000592e4，根据条件分支处理，包含循环遍历。
// 名称：FUN_000197c0
// 地址：0x197c0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_000197c0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  int iVar1;
  undefined4 uVar2;

  iVar1 = *param_1;
  *param_1 = iVar1 + -1;
  if (iVar1 + -1 != 0) {
    return;
  }
  iVar1 = param_1[3];
  while (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 8);
    FUN_0001ff4c(uVar2);
    FUN_00021e2c(uVar2);
    FUN_00019594(uVar2);
    FUN_00020ff0(uVar2);
    iVar1 = param_1[3];
  }
  while (param_1[1] != 0) {
    uVar2 = *(undefined4 *)(param_1[1] + 8);
    FUN_0001ff4c(uVar2);
    FUN_00021e2c(uVar2);
    FUN_00019594(uVar2);
    FUN_00020ff0(uVar2);
  }
  FUN_0001c3dc(param_1[9]);
  uVar2 = FUN_0001509c(param_1[5]);
  FUN_000355ac(uVar2,param_1[7]);
  FUN_0002cf00(param_1[7]);
  FUN_0002eeb4(param_1[6]);
  FUN_000305a8(param_1);
  FUN_00023428(&DAT_000592e4,extraout_r1,extraout_r2,param_4);
  return;
}
