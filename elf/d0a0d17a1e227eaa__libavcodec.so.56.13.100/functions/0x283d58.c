// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003e7d00、FUN_00282580，操作全局量 LAB_00283ed4、LAB_00283e22，根据条件分支处理，包含循环遍历。
// 名称：FUN_00283d58
// 地址：0x283d58
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

byte * FUN_00283d58(int param_1,short *param_2,int param_3,int param_4,uint *param_5)

{
  int iVar1;
  int *piVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  byte *pbVar14;
  byte *local_34;

  uVar8 = *(uint *)(param_1 + 200);
  (**(code **)(param_1 + 0x7f8))(param_2);
  if (*(int *)(param_1 + 0x1370) != 0) {
    (**(code **)(param_1 + 0x1818))(param_1,param_2);
  }
  if (*(int *)(param_1 + 0x10b8) == 0) {
    iVar5 = *(int *)(param_1 + 0x1304);
    local_34 = (byte *)0xffffffff;
    iVar4 = *(int *)(param_1 + 0x1360) + param_4 * 0x100;
    iVar11 = 0;
  }
  else {
    iVar4 = 4;
    iVar5 = 8;
    if (*(int *)(param_1 + 0x40) == 0) {
      piVar2 = (int *)(param_1 + 8);
      if (param_3 < 4) {
        piVar2 = (int *)(param_1 + 4);
      }
      iVar5 = *piVar2 << 3;
      iVar4 = iVar5 >> 1;
    }
    iVar11 = 1;
    sVar3 = FUN_003e7d00(iVar4 + *param_2,iVar5);
    if (param_3 < 4) {
      iVar4 = 0x1358;
    }
    else {
      iVar4 = 0x135c;
    }
    *param_2 = sVar3;
    local_34 = (byte *)0x0;
    iVar5 = *(int *)(param_1 + 0x1300);
    iVar4 = *(int *)(param_1 + iVar4) + param_4 * 0x100;
  }
  iVar12 = iVar5 * -0x2000 + 0x1fffff;
  pbVar9 = (byte *)(uVar8 + 0x40);
  do {
    pbVar14 = pbVar9 + ~uVar8;
    pbVar9 = pbVar9 + -1;
    uVar6 = (uint)*pbVar9;
    if ((uint)(iVar12 * 2) < (uint)(*(int *)(iVar4 + uVar6 * 4) * (int)param_2[uVar6] + iVar12)) {
      local_34 = pbVar14;
      if ((int)pbVar14 < iVar11) goto LAB_00283ed4;
      goto LAB_00283e22;
    }
    param_2[uVar6] = 0;
  } while ((byte *)(uVar8 + iVar11) != pbVar9);
  if ((int)local_34 < iVar11) {
LAB_00283ed4:
    uVar6 = 0;
  }
  else {
LAB_00283e22:
    uVar6 = 0;
    pbVar9 = (byte *)(uVar8 + iVar11 + -1);
    do {
      pbVar9 = pbVar9 + 1;
      uVar7 = (uint)*pbVar9;
      iVar11 = *(int *)(iVar4 + uVar7 * 4) * (int)param_2[uVar7];
      if ((uint)(iVar12 * 2) < (uint)(iVar11 + iVar12)) {
        iVar10 = iVar11 + iVar5 * 0x2000;
        iVar1 = iVar5 * 0x2000 - iVar11;
        if (0 < iVar11) {
          iVar1 = iVar10;
        }
        uVar13 = iVar1 >> 0x15;
        if (iVar11 < 1) {
          iVar10 = -uVar13;
        }
        uVar6 = uVar6 | uVar13;
        if (iVar11 < 1) {
          uVar13 = (uint)(short)iVar10;
        }
        param_2[uVar7] = (short)uVar13;
      }
      else {
        param_2[uVar7] = 0;
      }
    } while (local_34 + uVar8 != pbVar9);
  }
  *param_5 = (uint)(*(int *)(param_1 + 0x130c) < (int)uVar6);
  if (*(int *)(param_1 + 0x948) == 0) {
    return local_34;
  }
  FUN_00282580(param_2,param_1 + 0x908,uVar8,local_34);
  return local_34;
}
