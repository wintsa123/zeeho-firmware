// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00025c58、FUN_0001cfe0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00025ccc
// 地址：0x25ccc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00025ccc(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 extraout_r2;
  int iVar2;

  piVar1 = (int *)param_2[1];
  if (0 < *param_2) {
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      if (*piVar1 != 0) {
        FUN_00025c58(param_1);
      }
      FUN_0001cfe0(param_1,piVar1[1]);
      FUN_0001cfe0(param_1,piVar1[2]);
      piVar1 = piVar1 + 5;
    } while (iVar2 < *param_2);
    piVar1 = (int *)param_2[1];
  }
  FUN_0001cfe0(param_1,piVar1);
  FUN_0001cfe0(param_1,param_2,extraout_r2,param_4);
  return;
}
