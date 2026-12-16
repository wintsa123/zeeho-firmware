// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorShiftRight、FUN_003e7d00，操作全局量 LAB_00293d34、LAB_00293b90，根据条件分支处理，包含循环遍历。
// 名称：FUN_00293b28
// 地址：0x293b28
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00293b28(int param_1,uint param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  byte *pbVar16;
  int iVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  int local_50;
  int iStack_4c;
  int iStack_44;
  int local_3c;
  int iStack_34;
  byte *local_2c;

  iVar2 = param_1 + param_2 * 4;
  uVar3 = *(uint *)(iVar2 + 0x10d8);
  iVar13 = *(int *)(param_1 + 0x734) + *(int *)(iVar2 + 0x10c0) * 2;
  iVar2 = *(int *)(param_1 + 8);
  if ((int)param_2 < 4) {
    iVar2 = *(int *)(param_1 + 4);
  }
  iVar1 = (int)*(short *)(iVar13 + -2);
  iVar4 = (int)*(short *)(iVar13 + ~uVar3 * 2);
  iVar12 = (int)*(short *)(iVar13 + uVar3 * -2);
  iVar15 = iVar2 >> 1;
  if ((*(int *)(param_1 + 0x16e0) == 0) || ((param_2 & 2) != 0)) {
    if (iVar2 == 8) goto LAB_00293d34;
LAB_00293b90:
    uVar3 = iVar1 + iVar15;
    uVar5 = iVar4 + iVar15;
    uVar10 = iVar15 + iVar12;
    uVar18 = VectorShiftRight(CONCAT44(uVar3,uVar3),0x20);
    uVar19 = VectorShiftRight(CONCAT44(uVar5,uVar5),0x20);
    uVar14 = *(uint *)(&DAT_0045df88 + iVar2 * 4);
    uVar20 = VectorShiftRight(CONCAT44(uVar10,uVar10),0x20);
    iStack_4c = (int)((ulonglong)uVar18 >> 0x20);
    local_3c = (int)((ulonglong)uVar5 * (ulonglong)uVar14 >> 0x20);
    local_50 = uVar14 * iStack_4c + (int)((ulonglong)uVar3 * (ulonglong)uVar14 >> 0x20);
    iStack_44 = (int)((ulonglong)uVar19 >> 0x20);
    local_3c = uVar14 * iStack_44 + local_3c;
    iStack_34 = (int)((ulonglong)uVar20 >> 0x20);
    iVar1 = uVar14 * iStack_34 + (int)((ulonglong)uVar10 * (ulonglong)uVar14 >> 0x20);
  }
  else {
    if (*(int *)(param_1 + 0x16e8) < 4) {
      iVar4 = 0x400;
      iVar12 = iVar4;
    }
    if (iVar2 != 8) goto LAB_00293b90;
LAB_00293d34:
    local_50 = iVar1 + 4;
    if (iVar1 + 4 < 0) {
      local_50 = iVar1 + 0xb;
    }
    local_3c = iVar4 + 0xb;
    if (-1 < iVar4 + 4) {
      local_3c = iVar4 + 4;
    }
    local_50 = local_50 >> 3;
    local_3c = local_3c >> 3;
    iVar1 = iVar12 + 0xb;
    if (-1 < iVar12 + 4) {
      iVar1 = iVar12 + 4;
    }
    iVar1 = iVar1 >> 3;
  }
  if (*(int *)(param_1 + 0x16e8) < 4) {
    iVar2 = local_50 - local_3c;
    local_3c = local_3c - iVar1;
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    if (local_3c < 0) {
      local_3c = -local_3c;
    }
    if (local_3c < iVar2) goto LAB_00293cea;
  }
  else if (*(int *)(param_1 + 0x16fc) == 0) {
    iVar2 = local_50 - local_3c;
    local_3c = local_3c - iVar1;
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    if (local_3c < 0) {
      local_3c = -local_3c;
    }
    if (local_3c <= iVar2) {
      *param_4 = 0;
      *param_3 = iVar13;
      return local_50;
    }
  }
  else {
    if (param_2 == 1) goto LAB_00293cea;
    if (param_2 != 2) {
      if (param_2 != 3) {
        iVar12 = *(int *)(param_1 + 0x2e4);
        uVar3 = *(uint *)(*(int *)(param_1 + 0x254) + 800);
        iVar1 = 8 >> (uVar3 & 0xff);
        if ((int)param_2 < 4) {
          iVar4 = *(int *)(param_1 + 0x10b0);
          iVar6 = *(int *)(param_1 + 0x10ac);
          local_2c = (byte *)(**(int **)(param_1 + 0x640) +
                             *(int *)(param_1 + 0x2e0) * iVar1 * (iVar4 * 2 + ((int)param_2 >> 1)) +
                             iVar1 * ((param_2 & 1) + iVar6 * 2));
          iVar12 = *(int *)(param_1 + 0x2e0);
        }
        else {
          iVar4 = *(int *)(param_1 + 0x10b0);
          iVar6 = *(int *)(param_1 + 0x10ac);
          local_2c = (byte *)(*(int *)(*(int *)(param_1 + 0x640) + (param_2 - 3) * 4) +
                             iVar12 * iVar1 * iVar4 + iVar1 * iVar6);
        }
        if (iVar6 == 0) {
          local_50 = FUN_003e7d00(iVar15 + 0x400,iVar2);
        }
        else {
          iVar6 = 0;
          iVar17 = (iVar2 << 3) >> ((uVar3 & 0x7f) << 1);
          if (0 < iVar1) {
            iVar11 = 0;
            pbVar16 = local_2c + -iVar1;
            pbVar9 = local_2c;
            do {
              pbVar7 = pbVar16;
              do {
                pbVar8 = pbVar7 + 1;
                iVar6 = iVar6 + (uint)*pbVar7;
                pbVar7 = pbVar8;
              } while (pbVar9 != pbVar8);
              iVar11 = iVar11 + 1;
              pbVar16 = pbVar16 + iVar12;
              pbVar9 = pbVar9 + iVar12;
            } while (iVar1 != iVar11);
          }
          uVar5 = iVar6 + (iVar17 >> 1);
          local_50 = *(uint *)(&DAT_0045df88 + iVar17 * 4) * ((int)uVar5 >> 0x1f) +
                     (int)((ulonglong)uVar5 * (ulonglong)*(uint *)(&DAT_0045df88 + iVar17 * 4) >>
                          0x20);
        }
        if (iVar4 == 0) {
          iVar2 = FUN_003e7d00(iVar15 + 0x400,iVar2);
        }
        else {
          iVar2 = (iVar2 << 3) >> ((uVar3 & 0x7f) << 1);
          if (iVar1 < 1) {
            iVar4 = 0;
          }
          else {
            pbVar9 = local_2c + -(iVar1 * iVar12);
            local_2c = local_2c + (iVar1 - iVar1 * iVar12);
            iVar4 = 0;
            iVar15 = 0;
            do {
              pbVar16 = pbVar9;
              do {
                pbVar7 = pbVar16 + 1;
                iVar4 = iVar4 + (uint)*pbVar16;
                pbVar16 = pbVar7;
              } while (local_2c != pbVar7);
              iVar15 = iVar15 + 1;
              pbVar9 = pbVar9 + iVar12;
              local_2c = local_2c + iVar12;
            } while (iVar1 != iVar15);
          }
          uVar3 = iVar4 + (iVar2 >> 1);
          iVar2 = *(uint *)(&DAT_0045df88 + iVar2 * 4) * ((int)uVar3 >> 0x1f) +
                  (int)((ulonglong)uVar3 * (ulonglong)*(uint *)(&DAT_0045df88 + iVar2 * 4) >> 0x20);
        }
        iVar12 = *(int *)(param_1 + 0x15e4);
        if (iVar12 == 0) {
LAB_00293cea:
          *param_4 = 0;
          *param_3 = iVar13;
          return local_50;
        }
        if (iVar12 == 1) {
          if (param_2 != 0) goto LAB_00293cea;
          *param_4 = 1;
          local_50 = iVar2;
        }
        else if ((iVar12 == 2) && (param_2 == 0)) {
          *param_4 = 0;
        }
        else {
          *param_4 = 1;
          local_50 = iVar2;
        }
        goto LAB_00293cc4;
      }
      iVar2 = local_50 - local_3c;
      local_3c = local_3c - iVar1;
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      if (local_3c < 0) {
        local_3c = -local_3c;
      }
      if (local_3c <= iVar2) goto LAB_00293cea;
    }
  }
  *param_4 = 1;
  local_50 = iVar1;
LAB_00293cc4:
  *param_3 = iVar13;
  return local_50;
}
