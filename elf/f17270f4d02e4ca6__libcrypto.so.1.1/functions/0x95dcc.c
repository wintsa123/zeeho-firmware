// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008a7cc、FUN_0008a688、FUN_0008a93c、FUN_0008a8a4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00095dcc
// 地址：0x95dcc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00095dcc(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;

  iVar6 = param_3 * 2;
  iVar2 = param_3 + -1;
  param_1[iVar6 + 0x3fffffff] = 0;
  puVar3 = param_1 + 1;
  *param_1 = 0;
  puVar5 = param_2;
  if (0 < iVar2) {
    puVar5 = param_2 + 1;
    uVar1 = FUN_0008a7cc(puVar3,puVar5,iVar2,*param_2);
    puVar3[iVar2] = uVar1;
    puVar3 = param_1 + 3;
  }
  iVar2 = param_3 + -2;
  if (0 < iVar2) {
    puVar4 = puVar3 + param_3 + 0x3ffffffd;
    do {
      uVar1 = FUN_0008a688(puVar3,puVar5 + 1,iVar2,*puVar5);
      iVar2 = iVar2 + -1;
      puVar4 = puVar4 + 1;
      *puVar4 = uVar1;
      puVar3 = puVar3 + 2;
      puVar5 = puVar5 + 1;
    } while (iVar2 != 0);
  }
  FUN_0008a93c(param_1,param_1,param_1,iVar6);
  FUN_0008a8a4(param_4,param_2,param_3);
  FUN_0008a93c(param_1,param_1,param_4,iVar6);
  return;
}
