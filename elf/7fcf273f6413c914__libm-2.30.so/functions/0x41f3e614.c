// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41f3df24、FUN_41f3ded0、FUN_41f3e020、FUN_41f3df48，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41f3e614
// 地址：0x41f3e614
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41f3e614(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  if (*(int *)(param_1 + 4) == 0) {
    FUN_41f3df24(param_2,param_3,param_4);
    *(int *)(param_3 + 4) = -*(int *)(param_3 + 4);
    return;
  }
  if (*(int *)(param_2 + 4) == 0) {
    FUN_41f3df24(param_1,param_3,param_4,param_4);
    return;
  }
  if (*(int *)(param_1 + 4) == *(int *)(param_2 + 4)) {
    iVar1 = FUN_41f3ded0(param_1,param_2,param_4);
    if (iVar1 == 1) {
      FUN_41f3e020(param_1,param_2,param_3,param_4);
      *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 4);
      return;
    }
    if (iVar1 == -1) {
      FUN_41f3e020(param_2,param_1,param_3,param_4);
      *(int *)(param_3 + 4) = -*(int *)(param_2 + 4);
      return;
    }
    *(undefined4 *)(param_3 + 4) = 0;
  }
  else {
    iVar1 = FUN_41f3ded0(param_1,param_2,param_4);
    if (iVar1 < 1) {
      FUN_41f3df48(param_2,param_1,param_3,param_4);
      *(int *)(param_3 + 4) = -*(int *)(param_2 + 4);
      return;
    }
    FUN_41f3df48(param_1,param_2,param_3,param_4);
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 4);
  }
  return;
}
