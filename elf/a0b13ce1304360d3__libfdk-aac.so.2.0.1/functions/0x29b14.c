// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x10000。
// 名称：FUN_00029b14
// 地址：0x29b14
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00029b14(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int aiStack_38 [9];

  piVar9 = (int *)(param_1 + -4);
  uVar8 = 0;
  piVar2 = param_2;
  piVar5 = piVar9;
  do {
    piVar5 = piVar5 + 1;
    iVar7 = *piVar5;
    piVar4 = piVar2 + 1;
    if (iVar7 < 0) {
      iVar7 = (0x10000 - iVar7 >> 0x11) * -2;
    }
    else {
      iVar7 = (iVar7 + 0x10000 >> 0x11) << 1;
    }
    *piVar2 = iVar7;
    uVar8 = uVar8 + iVar7;
    piVar2 = piVar4;
  } while (param_2 + 8 != piVar4);
  if ((uVar8 & 3) != 0) {
    piVar5 = param_2 + -1;
    piVar2 = aiStack_38;
    do {
      piVar9 = piVar9 + 1;
      piVar5 = piVar5 + 1;
      *piVar2 = *piVar9 + *piVar5 * -0x10000;
      piVar2 = piVar2 + 1;
    } while (piVar9 != (int *)(param_1 + 0x1c));
    iVar6 = 0;
    iVar1 = 0;
    iVar7 = 0;
    piVar5 = aiStack_38;
    do {
      iVar3 = *piVar5;
      if (iVar3 < 0) {
        iVar3 = -iVar3;
      }
      if (iVar1 < iVar3) {
        iVar1 = iVar3;
        iVar6 = iVar7;
      }
      iVar7 = iVar7 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar7 != 8);
    if (aiStack_38[iVar6] < 0) {
      iVar7 = param_2[iVar6] + -2;
    }
    else {
      iVar7 = param_2[iVar6] + 2;
    }
    param_2[iVar6] = iVar7;
  }
  return;
}
