// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00067160、FUN_0008df1c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000671a0
// 地址：0x671a0
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000671a0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;

  iVar1 = FUN_00067160(param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    piVar3 = *(int **)(param_2 + 0x14);
    piVar4 = *(int **)(param_1 + 0x14);
    if (*piVar3 != 0) {
      iVar1 = FUN_0008df1c(*piVar3);
      *piVar4 = iVar1;
      if (*piVar4 == 0) {
        return 0;
      }
    }
    piVar4[1] = piVar3[1];
    uVar2 = 1;
  }
  return uVar2;
}
