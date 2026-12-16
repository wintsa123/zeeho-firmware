// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0031b384
// 地址：0x31b384
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0031b384(int *param_1,int *param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;

  iVar1 = (int)param_3 >> 1;
  iVar3 = (int)(param_3 + 1) >> 1;
  if (iVar1 < 1) {
    iVar4 = 0;
  }
  else {
    piVar5 = param_2 + -1;
    iVar4 = 0;
    piVar2 = param_2 + iVar3;
    do {
      piVar5 = piVar5 + 1;
      *piVar5 = param_1[iVar4 * 2];
      iVar9 = iVar4 * 2;
      iVar4 = iVar4 + 1;
      *piVar2 = param_1[iVar9 + 1];
      piVar2 = piVar2 + 1;
    } while (iVar1 != iVar4);
    iVar4 = iVar1;
  }
  param_3 = param_3 & 1;
  iVar9 = iVar1 + -1;
  iVar10 = param_3 + iVar9;
  piVar5 = param_1 + iVar3;
  if (param_3 != 0) {
    param_2[iVar4] = param_1[iVar4 * 2];
  }
  if (0 < iVar10) {
    piVar8 = param_2 + iVar3 + -1;
    piVar6 = piVar5 + -1;
    piVar2 = param_2;
    do {
      iVar4 = *piVar2;
      piVar2 = piVar2 + 1;
      piVar8 = piVar8 + 1;
      piVar6 = piVar6 + 1;
      *piVar6 = *piVar8 + (-(iVar4 + *piVar2) >> 1);
    } while (param_2 + iVar10 != piVar2);
  }
  if (param_3 == 0) {
    piVar5[iVar10] = (param_2[iVar10] * -2 >> 1) + param_2[iVar3 + iVar10];
  }
  *param_1 = ((param_1[iVar3] + 1) * 2 >> 2) + *param_2;
  if (0 < iVar9) {
    piVar2 = piVar5;
    piVar6 = param_2 + 1;
    piVar8 = param_1;
    do {
      iVar3 = *piVar2;
      piVar2 = piVar2 + 1;
      piVar7 = piVar6 + 1;
      piVar8 = piVar8 + 1;
      *piVar8 = *piVar6 + (iVar3 + *piVar2 + 2 >> 2);
      piVar6 = piVar7;
    } while (param_2 + iVar1 != piVar7);
  }
  if (param_3 != 0) {
    param_1[iVar1] = ((piVar5[iVar9] + 1) * 2 >> 2) + (param_2 + 1)[iVar9];
  }
  return;
}
