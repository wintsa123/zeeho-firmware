// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 UNK_000e54cc、UNK_000e55a4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000417e0
// 地址：0x417e0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000417e0(int param_1,uint param_2,uint param_3,uint *param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  byte *pbVar8;
  int iVar9;
  uint *puVar10;
  int *piVar11;

  if (param_3 == 0x200) {
    iVar1 = 0xd8;
    piVar11 = (int *)&UNK_000e54cc;
  }
  else if ((int)param_3 < 0x201) {
    if (param_3 != 0x1e0) {
      return 0x2080;
    }
    iVar1 = 0xd8;
    piVar11 = (int *)&UNK_000e55a4;
  }
  else {
    if ((param_3 - 0x3c0 & 0xffffffbf) != 0) {
      return 0x2080;
    }
    iVar1 = 0xc;
    piVar11 = (int *)&UNK_000e5d50;
  }
  iVar5 = 0;
  iVar9 = 8000;
  piVar7 = piVar11;
  while (piVar7 = piVar7 + 3, param_1 != iVar9) {
    iVar5 = iVar5 + 1;
    if (iVar1 == iVar5) {
      return 0x3100;
    }
    iVar9 = *piVar7;
  }
  if (param_2 == 2) {
    uVar6 = param_3 & ~((int)param_3 >> 0x20);
    if ((int)param_3 < 0) {
      uVar6 = param_3 + 7;
    }
    pbVar8 = (byte *)piVar11[iVar5 * 3 + 2] + 1;
    param_3 = (int)uVar6 >> 3;
    *param_5 = (uint)*(byte *)piVar11[iVar5 * 3 + 2];
    goto LAB_00041846;
  }
  if ((int)param_2 < 3) {
    if (param_2 < 2) goto LAB_00041892;
  }
  else if (param_2 == 3) {
LAB_00041892:
    pbVar8 = (byte *)piVar11[iVar5 * 3 + 1] + 1;
    *param_5 = (uint)*(byte *)piVar11[iVar5 * 3 + 1];
    goto LAB_00041846;
  }
  pbVar8 = (byte *)0x0;
LAB_00041846:
  if (iVar1 == iVar5) {
    return 0x3100;
  }
  uVar6 = *param_5;
  if ((int)uVar6 < 1) {
    uVar2 = 0;
    uVar4 = 0;
  }
  else {
    *param_4 = 0;
    uVar2 = (uint)*pbVar8;
    if ((int)uVar2 < (int)param_3) {
      uVar4 = 0;
      puVar10 = param_4;
      do {
        uVar3 = uVar4;
        uVar6 = *param_5;
        uVar4 = uVar3 + 1;
        if ((int)uVar6 <= (int)uVar4) goto LAB_00041878;
        puVar10 = puVar10 + 1;
        *puVar10 = uVar2;
        pbVar8 = pbVar8 + 1;
        uVar2 = uVar2 + *pbVar8;
      } while ((int)uVar2 < (int)param_3);
      uVar4 = uVar3 + 2;
    }
    else {
      uVar4 = 1;
    }
    uVar6 = *param_5;
  }
LAB_00041878:
  if ((int)uVar6 <= (int)uVar4) {
    uVar4 = uVar6;
  }
  *param_5 = uVar4;
  if ((int)uVar2 <= (int)param_3) {
    param_3 = uVar2;
  }
  param_4[uVar4] = param_3;
  return 0;
}
