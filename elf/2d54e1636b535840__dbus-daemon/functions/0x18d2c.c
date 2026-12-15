// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00018cfc、FUN_000305a8，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00018d2c
// 地址：0x18d2c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00018d2c(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int local_18;
  int aiStack_14 [2];

  iVar1 = FUN_00018cfc(param_1,&local_18,aiStack_14,0);
  if (iVar1 == 0) {
    return 0;
  }
  if (0 < aiStack_14[0]) {
    piVar2 = (int *)(local_18 + -4);
    iVar1 = 0;
    do {
      piVar2 = piVar2 + 1;
      iVar1 = iVar1 + 1;
      if (*piVar2 == param_2) {
        FUN_000305a8();
        return 1;
      }
    } while (iVar1 != aiStack_14[0]);
  }
  FUN_000305a8();
  return 0;
}
