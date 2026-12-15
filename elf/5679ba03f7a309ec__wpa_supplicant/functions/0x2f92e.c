// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002c238、FUN_0002f47c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002f92e
// 地址：0x2f92e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int * FUN_0002f92e(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  if (param_1 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_0002c238(param_2);
    if (piVar1 != (int *)0x0) {
      piVar1[3] = 2;
      iVar2 = FUN_0002f47c(param_1);
      iVar3 = *(int *)(param_1 + 4);
      *piVar1 = iVar3;
      piVar1[1] = param_1 + 4;
      piVar1[2] = iVar2;
      *(int **)(iVar3 + 4) = piVar1;
      *(int **)(param_1 + 4) = piVar1;
    }
  }
  return piVar1;
}
