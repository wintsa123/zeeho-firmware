// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffe1。
// 名称：FUN_0009e38c
// 地址：0x9e38c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0009e38c(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int local_34;

  local_34 = param_1[9];
  iVar4 = param_1[10];
  if (param_2 < (int)(uint)*(byte *)(*param_1 + 0x30)) {
    iVar10 = param_1[0x12];
  }
  else {
    iVar10 = param_1[0x11];
  }
  if (param_1[7] == 0x18) {
    iVar14 = param_1[6] + 6;
  }
  else {
    iVar14 = param_1[6] + 7;
  }
  iVar6 = *(int *)(param_1[0x1a] + param_2 * 4);
  uVar11 = ((0xf - iVar10) - iVar14) - param_7;
  uVar9 = ((0xf - param_1[0x13]) - iVar14) - param_7;
  uVar13 = uVar11;
  if ((int)uVar11 < -0x1f) {
    uVar13 = 0xffffffe1;
  }
  uVar12 = 0xffffffe1;
  if (-0x1f < (int)uVar9) {
    uVar12 = uVar9;
  }
  if (param_6 == 0) {
    if (param_4 <= local_34) {
      local_34 = param_4;
    }
    if (param_3 < local_34) {
      piVar3 = (int *)(iVar6 + param_3 * 4);
      piVar1 = (int *)(param_3 * 4 + param_5);
      do {
        piVar2 = piVar3 + 1;
        if ((int)uVar11 < 1) {
          iVar10 = *piVar3 >> (-uVar13 & 0xff);
        }
        else {
          iVar10 = *piVar3 << (uVar13 & 0xff);
        }
        *piVar1 = iVar10;
        piVar3 = piVar2;
        piVar1 = piVar1 + 1;
        param_3 = local_34;
      } while (piVar2 != (int *)(iVar6 + local_34 * 4));
    }
    if (param_4 <= iVar4) {
      iVar4 = param_4;
    }
    if (param_3 < iVar4) {
      piVar3 = (int *)(iVar6 + param_3 * 4);
      piVar1 = (int *)(param_3 * 4 + param_5);
      do {
        piVar2 = piVar3 + 1;
        if ((int)uVar9 < 1) {
          iVar10 = *piVar3 >> (-uVar12 & 0xff);
        }
        else {
          iVar10 = *piVar3 << (uVar12 & 0xff);
        }
        *piVar1 = iVar10;
        piVar3 = piVar2;
        piVar1 = piVar1 + 1;
        param_3 = iVar4;
      } while (piVar2 != (int *)(iVar6 + iVar4 * 4));
    }
    if (param_3 < param_4) {
      puVar5 = (undefined4 *)(param_5 + param_3 * 4);
      do {
        puVar8 = puVar5 + 1;
        *puVar5 = 0;
        puVar5 = puVar8;
      } while ((undefined4 *)(param_5 + param_4 * 4) != puVar8);
      return;
    }
  }
  else {
    if (param_4 <= local_34) {
      local_34 = param_4;
    }
    iVar10 = *(int *)(param_1[0x1b] + param_2 * 4);
    if (param_3 < local_34) {
      param_3 = param_3 * 4;
      piVar3 = (int *)(iVar6 + param_3);
      do {
        piVar1 = (int *)(param_6 + param_3);
        if ((int)uVar11 < 1) {
          iVar14 = *piVar3 >> (-uVar13 & 0xff);
        }
        else {
          iVar14 = *piVar3 << (uVar13 & 0xff);
        }
        if (0 < (int)uVar11) {
          *(int *)(param_5 + param_3) = iVar14;
        }
        if ((int)uVar11 < 1) {
          *(int *)(param_5 + param_3) = iVar14;
          iVar14 = *(int *)(iVar10 + param_3) >> (-uVar13 & 0xff);
        }
        else {
          iVar14 = *(int *)(iVar10 + param_3) << (uVar13 & 0xff);
        }
        param_3 = param_3 + 4;
        *piVar1 = iVar14;
        piVar3 = piVar3 + 1;
      } while (param_3 != local_34 * 4);
    }
    else {
      local_34 = param_3;
    }
    if (param_4 <= iVar4) {
      iVar4 = param_4;
    }
    if (local_34 < iVar4) {
      iVar14 = local_34 * 4;
      piVar3 = (int *)(iVar6 + iVar14);
      do {
        piVar1 = (int *)(param_6 + iVar14);
        if ((int)uVar9 < 1) {
          iVar6 = *piVar3 >> (-uVar12 & 0xff);
        }
        else {
          iVar6 = *piVar3 << (uVar12 & 0xff);
        }
        if (0 < (int)uVar9) {
          *(int *)(param_5 + iVar14) = iVar6;
        }
        if ((int)uVar9 < 1) {
          *(int *)(param_5 + iVar14) = iVar6;
          iVar6 = *(int *)(iVar10 + iVar14) >> (-uVar12 & 0xff);
        }
        else {
          iVar6 = *(int *)(iVar10 + iVar14) << (uVar12 & 0xff);
        }
        iVar14 = iVar14 + 4;
        *piVar1 = iVar6;
        piVar3 = piVar3 + 1;
        local_34 = iVar4;
      } while (iVar14 != iVar4 * 4);
    }
    if (local_34 < param_4) {
      puVar5 = (undefined4 *)(param_5 + local_34 * 4);
      puVar8 = (undefined4 *)(param_6 + local_34 * 4);
      do {
        puVar7 = puVar5 + 1;
        *puVar5 = 0;
        *puVar8 = 0;
        puVar5 = puVar7;
        puVar8 = puVar8 + 1;
      } while (puVar7 != (undefined4 *)(param_5 + param_4 * 4));
    }
  }
  return;
}
