// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000252ba、FUN_0005398c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00053a4c
// 地址：0x53a4c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00053a4c(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  piVar2 = (int *)FUN_000252ba(0x10);
  if (piVar2 == (int *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    iVar5 = *param_1;
    piVar2[2] = param_2;
    piVar2[3] = param_3;
    piVar1 = (int *)(iVar5 + 0x80);
    iVar4 = *piVar1;
    *piVar2 = iVar4;
    piVar2[1] = (int)piVar1;
    *(int **)(iVar4 + 4) = piVar2;
    *(int **)(iVar5 + 0x80) = piVar2;
    FUN_0005398c(param_1);
    uVar3 = 0;
  }
  return uVar3;
}
