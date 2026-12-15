// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a866c、FUN_000a8b30、FUN_0009fe3c、FUN_000a0078、FUN_0009fbc0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000a7aa4
// 地址：0xa7aa4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000a7aa4(undefined4 *param_1,int *param_2,int param_3,uint param_4,uint param_5,int param_6
                 ,int param_7,int *param_8)

{
  short sVar1;
  byte bVar2;
  short sVar3;
  uint uVar4;
  short *psVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  ushort uVar14;
  int *piVar15;
  short *psVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  int iVar20;
  ushort *puVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  int *local_54;
  int local_48;
  int local_40;
  uint local_2c [2];

  uVar4 = param_1[0xe];
  uVar23 = uVar4 & 1;
  if (uVar23 == 0) {
    iVar9 = param_1[6];
    iVar10 = iVar9 >> 1;
    piVar19 = param_8 + iVar9;
    local_2c[0] = uVar23;
    if ((int)(uVar4 << 0x1d) < 0) {
      local_40 = param_1[8];
      if (local_40 < 1) {
        local_40 = 0;
      }
      else {
        piVar18 = (int *)(param_3 + -4);
        psVar16 = (short *)(param_1[3] + -2);
        piVar12 = piVar19 + -1;
        piVar7 = param_8 + -1;
        psVar5 = (short *)(param_1[4] + -2);
        piVar6 = param_2;
        do {
          iVar13 = *piVar6;
          piVar18 = piVar18 + 1;
          piVar6 = piVar6 + 1;
          psVar5 = psVar5 + 1;
          sVar3 = *psVar5;
          if ((int)param_4 < 1) {
            iVar13 = iVar13 >> (-param_4 & 0xff);
            iVar24 = *piVar18 >> (-param_4 & 0xff);
          }
          else {
            iVar13 = iVar13 << (param_4 & 0xff);
            iVar24 = *piVar18 << (param_4 & 0xff);
          }
          psVar16 = psVar16 + 1;
          sVar1 = *psVar16;
          piVar12 = piVar12 + 1;
          *piVar12 = (int)((ulonglong)((longlong)iVar24 * (longlong)sVar1) >> 0x10) * 2 +
                     (int)((ulonglong)((longlong)iVar13 * (longlong)sVar3) >> 0x10) * -2;
          piVar7 = piVar7 + 1;
          *piVar7 = (int)((ulonglong)((longlong)iVar13 * (longlong)sVar1) >> 0x10) * 2 +
                    (int)((ulonglong)((longlong)iVar24 * (longlong)sVar3) >> 0x10) * 2;
        } while (param_2 + local_40 != piVar6);
      }
      local_48 = param_1[9];
      iVar13 = iVar9;
      if (local_40 < local_48) {
        param_2 = param_2 + local_40;
        piVar18 = (int *)(param_3 + local_40 * 4);
        piVar12 = param_8 + local_40;
        psVar5 = (short *)(param_1[4] + local_40 * 2);
        psVar16 = (short *)(param_1[3] + local_40 * 2);
        piVar7 = piVar19 + local_40;
        do {
          piVar6 = piVar18 + 1;
          iVar24 = *param_2;
          param_2 = param_2 + 1;
          sVar3 = *psVar5;
          if ((int)param_5 < 1) {
            iVar22 = *piVar18 >> (-param_5 & 0xff);
            iVar24 = iVar24 >> (-param_5 & 0xff);
          }
          else {
            iVar22 = *piVar18 << (param_5 & 0xff);
            iVar24 = iVar24 << (param_5 & 0xff);
          }
          sVar1 = *psVar16;
          *piVar7 = (int)((ulonglong)((longlong)iVar22 * (longlong)sVar1) >> 0x10) * 2 +
                    (int)((ulonglong)((longlong)iVar24 * (longlong)sVar3) >> 0x10) * -2;
          *piVar12 = (int)((ulonglong)((longlong)iVar24 * (longlong)sVar1) >> 0x10) * 2 +
                     (int)((ulonglong)((longlong)iVar22 * (longlong)sVar3) >> 0x10) * 2;
          piVar18 = piVar6;
          piVar12 = piVar12 + 1;
          psVar5 = psVar5 + 1;
          psVar16 = psVar16 + 1;
          piVar7 = piVar7 + 1;
        } while ((int *)(param_3 + local_48 * 4) != piVar6);
        local_40 = local_48 * 4;
      }
      else {
        local_40 = local_48 << 2;
      }
    }
    else {
      FUN_000a866c(param_8,param_2,param_1[8]);
      iVar13 = param_1[8];
      FUN_000a866c(param_8 + iVar13,param_2 + iVar13,param_1[9] - iVar13,param_5);
      FUN_000a866c(piVar19,param_3,param_1[8],param_4);
      iVar13 = param_1[8];
      FUN_000a866c(piVar19 + iVar13,param_3 + iVar13 * 4,param_1[9] - iVar13,param_5);
      local_48 = param_1[9];
      iVar13 = param_1[6];
      local_40 = local_48 << 2;
    }
    FUN_000a8b30(local_40 + (int)param_8,(iVar13 - local_48) * 4);
    FUN_000a8b30(piVar19 + param_1[9],(param_1[6] - param_1[9]) * 4);
    FUN_0009fe3c(param_8,iVar9,local_2c);
    FUN_000a0078(piVar19,iVar9,local_2c);
    iVar13 = param_1[0xe];
    if (iVar13 << 0x1d < 0) {
      if (0 < iVar10) {
        piVar18 = param_8 + iVar9;
        piVar12 = piVar19 + iVar9;
        piVar7 = param_8 + -1;
        piVar6 = piVar19;
        do {
          iVar20 = *piVar6;
          piVar18 = piVar18 + -1;
          iVar22 = *piVar18;
          piVar7 = piVar7 + 1;
          iVar24 = *piVar7;
          piVar12 = piVar12 + -1;
          iVar9 = *piVar12;
          *piVar7 = iVar24 - iVar20 >> 1;
          *piVar12 = -(iVar24 + iVar20) >> 1;
          *piVar18 = iVar22 - iVar9 >> 1;
          piVar15 = piVar6 + 1;
          *piVar6 = -(iVar9 + iVar22) >> 1;
          piVar6 = piVar15;
        } while (piVar19 + iVar10 != piVar15);
      }
    }
    else if (0 < iVar10) {
      piVar7 = param_8 + -1;
      piVar18 = piVar19 + iVar9;
      piVar12 = param_8 + iVar9;
      piVar6 = piVar19;
      do {
        iVar24 = *piVar6;
        piVar7 = piVar7 + 1;
        iVar9 = *piVar7;
        piVar18 = piVar18 + -1;
        iVar20 = *piVar18;
        piVar12 = piVar12 + -1;
        iVar22 = *piVar12;
        *piVar7 = iVar24 - iVar9 >> 1;
        *piVar18 = iVar9 + iVar24 >> 1;
        *piVar12 = iVar20 - iVar22 >> 1;
        piVar15 = piVar6 + 1;
        *piVar6 = iVar22 + iVar20 >> 1;
        piVar6 = piVar15;
      } while (piVar19 + iVar10 != piVar15);
    }
  }
  else if ((uVar4 & 4) == 0) {
    iVar24 = param_1[6];
    FUN_000a866c(param_8,param_2,param_1[8]);
    iVar10 = param_1[8];
    FUN_000a866c(param_8 + iVar10,param_2 + iVar10,param_1[9] - iVar10,param_5);
    piVar12 = param_8 + iVar24;
    iVar10 = iVar24 >> 1;
    FUN_000a8b30(param_8 + param_1[9],(iVar24 - param_1[9]) * 4);
    FUN_0009fbc0(param_8,piVar12,iVar24,local_2c);
    param_8[iVar24] = param_8[iVar10];
    piVar19 = piVar12 + iVar10;
    piVar12[iVar10] = 0;
    piVar18 = param_8 + iVar10;
    iVar13 = *param_8;
    iVar9 = iVar10 - (iVar24 >> 0x1f) >> 1;
    *param_8 = param_8[iVar10];
    param_8[iVar10] = iVar13;
    if (3 < iVar10) {
      piVar6 = piVar12 + iVar24;
      piVar15 = piVar12 + iVar10;
      piVar11 = param_8 + iVar10;
      iVar13 = 1;
      piVar8 = param_8;
      piVar7 = piVar12;
      piVar17 = piVar12;
      do {
        piVar7 = piVar7 + -1;
        iVar24 = *piVar7;
        iVar13 = iVar13 + 1;
        piVar19 = piVar19 + -1;
        *piVar19 = iVar24;
        piVar15 = piVar15 + 1;
        *piVar15 = -iVar24;
        piVar11 = piVar11 + 1;
        iVar24 = *piVar11;
        piVar17 = piVar17 + 1;
        *piVar17 = iVar24;
        piVar6 = piVar6 + -1;
        *piVar6 = -iVar24;
        piVar8 = piVar8 + 1;
        *piVar11 = *piVar8;
        piVar18 = piVar18 + -1;
        iVar24 = *piVar18;
        *piVar7 = iVar24;
        iVar22 = *piVar8;
        *piVar8 = iVar24;
        *piVar18 = iVar22;
      } while (iVar13 < iVar9);
    }
    iVar10 = iVar10 + iVar9;
    iVar13 = param_1[0xe];
    iVar24 = param_8[iVar10];
    piVar12[iVar9] = iVar24;
    piVar12[iVar10] = -iVar24;
    param_8[iVar10] = param_8[iVar9];
  }
  else {
    iVar13 = param_1[6];
    local_2c[0] = 0;
    iVar10 = iVar13 >> 1;
    piVar19 = param_8 + iVar10;
    FUN_000a866c(piVar19,param_2,param_1[8]);
    iVar9 = param_1[8];
    FUN_000a866c(param_8 + iVar10 + iVar9,param_2 + iVar9,param_1[9] - iVar9,param_5);
    FUN_000a8b30(param_8 + param_1[9] + iVar10,(iVar13 - param_1[9]) * 4);
    FUN_0009fe3c(piVar19,iVar13,local_2c);
    if (0 < iVar10) {
      piVar18 = param_8 + iVar13;
      piVar12 = piVar18 + iVar13;
      piVar7 = param_8;
      piVar6 = piVar18;
      do {
        piVar18 = piVar18 + -1;
        piVar15 = piVar7 + 1;
        *piVar7 = *piVar18;
        piVar12 = piVar12 + -1;
        *piVar12 = -*piVar6;
        piVar7 = piVar15;
        piVar6 = piVar6 + 1;
      } while (piVar15 != piVar19);
    }
    iVar13 = param_1[0xe];
  }
  if (iVar13 << 0x1e < 0) {
    sVar3 = *(short *)((int)param_1 + 0x32);
    uVar4 = (0xf - param_1[0xb]) - param_1[0xd];
    psVar5 = (short *)*param_1;
    bVar2 = *(byte *)(param_1 + 0xf);
    psVar16 = (short *)((param_1[2] - ((int)param_1[2] >> 0x1f) & 0xfffffffeU) + (int)psVar5);
    iVar10 = param_1[6];
    if ((int)uVar4 < 1) {
      local_40 = 0;
      if ((int)uVar4 < -0x1f) {
        uVar4 = 0xffffffe1;
      }
    }
    else if ((int)uVar4 < 0x1f) {
      local_40 = 1 << (uVar4 - 1 & 0xff);
    }
    else {
      uVar4 = 0x1f;
      local_40 = 0;
    }
    iVar9 = iVar10 + -1;
    if (-1 < iVar9) {
      piVar19 = param_8 + iVar10;
      puVar21 = (ushort *)(param_6 + iVar9 * param_7 * 2);
      piVar18 = (int *)param_1[1];
      local_54 = param_8 + iVar9 + iVar10;
      do {
        piVar19 = piVar19 + -1;
        iVar9 = *piVar19;
        uVar23 = (int)((ulonglong)((longlong)iVar9 * (longlong)psVar16[4]) >> 0x10) + *piVar18;
        iVar10 = *local_54;
        if (sVar3 != -0x8000) {
          uVar23 = (int)((ulonglong)((longlong)(int)uVar23 * (longlong)sVar3) >> 0x10) << 1;
        }
        uVar25 = local_40 + uVar23;
        if ((int)uVar4 < 1) {
          uVar14 = (ushort)((int)uVar23 >> 0x1f) ^ 0x7fff;
          if ((int)(uVar23 ^ (int)uVar23 >> 0x1f) <= 0x7fff >> (-uVar4 & 0xff)) {
            uVar14 = (ushort)(uVar23 << (-uVar4 & 0xff));
          }
        }
        else {
          uVar14 = (ushort)((int)uVar25 >> 0x1f) ^ 0x7fff;
          if ((int)(uVar25 ^ (int)uVar25 >> 0x1f) >> (uVar4 & 0xff) < 0x8000) {
            uVar14 = (ushort)((int)uVar25 >> (uVar4 & 0xff));
          }
        }
        iVar24 = piVar18[1];
        iVar13 = piVar18[2];
        *puVar21 = uVar14;
        puVar21 = puVar21 + -param_7;
        *piVar18 = (int)((ulonglong)((longlong)iVar10 * (longlong)psVar5[4]) >> 0x10) + iVar24;
        piVar18[1] = iVar13 + (int)((ulonglong)((longlong)iVar9 * (longlong)psVar16[3]) >> 0x10);
        piVar18[2] = (int)((ulonglong)((longlong)iVar10 * (longlong)psVar5[3]) >> 0x10) + piVar18[3]
        ;
        piVar18[3] = (int)((ulonglong)((longlong)iVar9 * (longlong)psVar16[2]) >> 0x10) + piVar18[4]
        ;
        sVar1 = psVar16[1];
        piVar18[4] = (int)((ulonglong)((longlong)iVar10 * (longlong)psVar5[2]) >> 0x10) + piVar18[5]
        ;
        piVar18[5] = (int)((ulonglong)((longlong)iVar9 * (longlong)sVar1) >> 0x10) + piVar18[6];
        piVar18[6] = (int)((ulonglong)((longlong)iVar10 * (longlong)psVar5[1]) >> 0x10) + piVar18[7]
        ;
        sVar1 = *psVar5;
        piVar18[7] = (int)((ulonglong)((longlong)iVar9 * (longlong)*psVar16) >> 0x10) + piVar18[8];
        piVar18[8] = (int)((ulonglong)((longlong)iVar10 * (longlong)sVar1) >> 0x10);
        psVar16 = psVar16 + (uint)bVar2 * 5;
        psVar5 = psVar5 + (uint)bVar2 * 5;
        piVar18 = piVar18 + 9;
        local_54 = local_54 + -1;
      } while (param_8 != piVar19);
    }
  }
  else {
    FUN_000a78c4(param_1,param_8,param_8 + param_1[6],param_6,param_7);
  }
  return;
}
