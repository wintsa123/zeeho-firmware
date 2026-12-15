// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024b14、FUN_00011938、FUN_000178e8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000129c4
// 地址：0x129c4
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_000129c4(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;

  piVar5 = param_4;
  iVar1 = FUN_00024b14();
  piVar4 = (int *)param_1[0x85e];
  iVar3 = *(int *)*param_1 + 1;
  if (iVar3 != 0) {
    FUN_00011938(param_2,param_3,*(int *)*param_1,iVar3,piVar5);
  }
  iVar3 = *(int *)(*param_1 + 4);
  if (iVar3 != -1) {
    FUN_00011938(param_2,param_3,iVar3,*param_1,piVar5);
  }
  for (; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
    if (piVar4[0x583] != -1) {
      FUN_00011938(param_2,param_3);
    }
    if (piVar4[0x584] != -1) {
      FUN_00011938(param_2,param_3);
    }
  }
  iVar3 = FUN_000178e8(param_1);
  uVar2 = iVar1 - iVar3;
  if ((int)uVar2 < 1) {
    uVar2 = 1;
  }
  iVar3 = (int)uVar2 >> 10;
  iVar1 = (int)((uVar2 & 0x3ff) * 0x3d09) >> 4;
  if ((iVar3 < *param_4) || ((iVar3 == *param_4 && (iVar1 < param_4[1])))) {
    *param_4 = iVar3;
    param_4[1] = iVar1;
  }
  return;
}
