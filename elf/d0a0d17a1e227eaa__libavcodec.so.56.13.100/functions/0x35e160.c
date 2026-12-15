// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0056f38c、LAB_0035e640，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0035e160
// 地址：0x35e160
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0035e160(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  code *pcVar11;
  int iVar12;
  byte *pbVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint local_90;
  uint *local_8c;
  uint *local_88;
  int local_74;
  int local_5c;
  uint local_48;
  int local_44;
  int local_40;
  int local_3c;
  uint local_38;
  int local_34;
  int local_30;
  int local_2c;

  uVar6 = (uint)*(byte *)(*(int *)(param_1 + 0x2cd8) + *(int *)(param_1 + 0x10c0));
  if (uVar6 == 0) {
    if (*(int *)(param_1 + 0x28c) << 0x12 < 0) {
      return;
    }
    iVar15 = param_1 + param_2 * 0x20;
    local_38 = *(uint *)(iVar15 + 0xdd4);
    iVar2 = param_1 + param_3 * 0x20;
    uVar14 = *(uint *)(iVar15 + 0xdd8);
    local_48 = *(uint *)(iVar15 + 0xdd0);
    uVar16 = *(uint *)(iVar15 + 0xddc);
    if ((local_38 & 3) == 3) {
      local_38 = local_38 + 1;
    }
    uVar18 = *(uint *)(iVar2 + 0xde0);
    local_38 = (int)local_38 >> 1;
    if ((local_48 & 3) == 3) {
      local_48 = local_48 + 1;
    }
    if ((uVar14 & 3) == 3) {
      uVar14 = uVar14 + 1;
    }
    uVar7 = *(uint *)(iVar2 + 0xde4);
    if ((uVar16 & 3) == 3) {
      uVar16 = uVar16 + 1;
    }
    uVar17 = *(uint *)(iVar2 + 0xde8);
    local_34 = (int)uVar16 >> 1;
    uVar16 = *(uint *)(iVar2 + 0xdec);
    if ((uVar7 & 3) == 3) {
      uVar7 = uVar7 + 1;
    }
    if ((uVar17 & 3) == 3) {
      uVar17 = uVar17 + 1;
    }
    if ((uVar18 & 3) == 3) {
      uVar18 = uVar18 + 1;
    }
    if ((uVar16 & 3) == 3) {
      uVar16 = uVar16 + 1;
    }
    local_30 = (int)uVar7 >> 1;
    local_2c = (int)uVar16 >> 1;
    local_74 = *(int *)(param_1 + 0x2d8);
    local_5c = 4;
  }
  else {
    if (*(int *)(param_1 + 0x28c) << 0x12 < 0) {
      return;
    }
    iVar2 = param_1 + param_2 * 0x20;
    iVar15 = param_1 + param_3 * 0x20;
    uVar18 = *(uint *)(iVar15 + 0xde0);
    uVar17 = *(uint *)(iVar15 + 0xde8);
    local_38 = *(int *)(&DAT_0056f38c + (*(uint *)(iVar2 + 0xdd4) & 0xf) * 4) +
               ((int)*(uint *)(iVar2 + 0xdd4) >> 4) * 8;
    local_48 = *(uint *)(iVar2 + 0xdd0);
    local_30 = *(int *)(&DAT_0056f38c + (*(uint *)(iVar15 + 0xde4) & 0xf) * 4) +
               ((int)*(uint *)(iVar15 + 0xde4) >> 4) * 8;
    uVar14 = *(uint *)(iVar2 + 0xdd8);
    local_34 = *(int *)(&DAT_0056f38c + (*(uint *)(iVar2 + 0xddc) & 0xf) * 4) +
               ((int)*(uint *)(iVar2 + 0xddc) >> 4) * 8;
    if ((uVar17 & 3) == 3) {
      uVar17 = uVar17 + 1;
    }
    if ((local_48 & 3) == 3) {
      local_48 = local_48 + 1;
    }
    if ((uVar14 & 3) == 3) {
      uVar14 = uVar14 + 1;
    }
    if ((uVar18 & 3) == 3) {
      uVar18 = uVar18 + 1;
    }
    local_74 = *(int *)(param_1 + 0x2d8);
    local_2c = *(int *)(&DAT_0056f38c + (*(uint *)(iVar15 + 0xdec) & 0xf) * 4) +
               ((int)*(uint *)(iVar15 + 0xdec) >> 4) * 8;
    local_5c = 1;
  }
  local_3c = (int)uVar17 >> 1;
  local_40 = (int)uVar18 >> 1;
  local_44 = (int)uVar14 >> 1;
  local_48 = (int)local_48 >> 1;
  local_74 = local_74 >> 1;
  uVar14 = 0;
  iVar2 = 5 << uVar6;
  local_8c = &local_38;
  local_88 = &local_48;
  do {
    uVar16 = uVar14 & 1;
    iVar15 = uVar16 * 4;
    if ((uVar14 & 2) == 0) {
      uVar18 = *local_88;
      uVar16 = ((int)uVar18 >> 2) + (uVar16 + *(int *)(param_1 + 0x10ac) * 2) * 4;
      iVar9 = *(int *)(param_1 + 0x10b0) << 3;
    }
    else {
      uVar18 = *local_88;
      iVar15 = *(int *)(param_1 + 0x2e4) * local_5c + iVar15;
      uVar16 = ((int)uVar18 >> 2) + (uVar16 + *(int *)(param_1 + 0x10ac) * 2) * 4;
      iVar9 = local_5c + *(int *)(param_1 + 0x10b0) * 8;
    }
    uVar17 = *local_8c;
    uVar7 = iVar9 + ((int)uVar17 >> 2);
    if ((int)uVar16 < -8) {
      local_90 = 0xfffffff8;
    }
    else {
      local_90 = *(int *)(*(int *)(param_1 + 0x254) + 0x80) >> 1;
      if ((int)uVar16 <= (int)local_90) {
        local_90 = uVar16;
      }
    }
    if ((int)uVar7 < -8) {
      uVar16 = 0xfffffff8;
    }
    else {
      uVar16 = *(int *)(*(int *)(param_1 + 0x254) + 0x84) >> 1;
      if ((int)uVar7 <= (int)uVar16) {
        uVar16 = uVar7;
      }
    }
    if ((int)uVar14 < 2) {
      iVar9 = param_2;
    }
    else {
      iVar9 = param_3;
    }
    if (iVar9 == 0) {
      iVar5 = *(int *)(param_1 + 0x2c10);
      iVar3 = *(int *)(*(int *)(param_1 + 0x3b8) + 4);
      iVar12 = *(int *)(*(int *)(param_1 + 0x3b8) + 8);
      iVar9 = param_1 + 0x2208;
    }
    else {
      iVar5 = *(int *)(param_1 + 0x2c18);
      iVar3 = *(int *)(*(int *)(param_1 + 0x490) + 4);
      iVar12 = *(int *)(*(int *)(param_1 + 0x490) + 8);
      iVar9 = param_1 + 0x2a08;
    }
    if (iVar3 == 0) {
      return;
    }
    uVar18 = (uVar18 & 3) << 1;
    iVar8 = *(int *)(param_1 + 0x2e4);
    *local_88 = uVar18;
    uVar7 = (uVar17 & 3) << 1;
    iVar1 = uVar16 * iVar8 + local_90;
    *local_8c = uVar7;
    pbVar4 = (byte *)(iVar3 + iVar1);
    pbVar13 = (byte *)(iVar12 + iVar1);
    if (uVar6 != 0) {
      if ((int)(uVar16 << 0x1f) < 0) {
        if ((int)uVar16 < 2) {
          uVar16 = uVar16 - 1;
        }
      }
      else {
        local_74 = (*(int *)(param_1 + 0x2d8) >> 1) + -1;
      }
    }
    if (iVar5 == 0) {
      iVar9 = *(int *)(param_1 + 0x2d4) >> 1;
      if ((((*(int *)(param_1 + 0x2d4) < 10) || (local_74 < iVar2)) || (iVar9 - 5U < local_90)) ||
         ((uint)(local_74 - iVar2) < uVar16)) {
        (**(code **)(param_1 + 0xd04))
                  (*(undefined4 *)(param_1 + 0x778),pbVar4,iVar8,iVar8,5,iVar2,local_90,uVar16,iVar9
                   ,local_74);
        (**(code **)(param_1 + 0xd04))
                  (*(int *)(param_1 + 0x778) + 0x10,pbVar13,*(undefined4 *)(param_1 + 0x2e4),
                   *(undefined4 *)(param_1 + 0x2e4),5,iVar2,local_90,uVar16,
                   *(int *)(param_1 + 0x2d4) >> 1,local_74);
        pbVar4 = *(byte **)(param_1 + 0x778);
        iVar8 = *(int *)(param_1 + 0x2e4);
        pbVar13 = pbVar4 + 0x10;
      }
    }
    else {
      (**(code **)(param_1 + 0xd04))
                (*(undefined4 *)(param_1 + 0x778),pbVar4,iVar8,iVar8,5,iVar2,local_90,uVar16,
                 *(int *)(param_1 + 0x2d4) >> 1,local_74);
      iVar5 = iVar9 + (uVar16 & 1) * 0x100;
      (**(code **)(param_1 + 0xd04))
                (*(int *)(param_1 + 0x778) + 0x10,pbVar13,*(undefined4 *)(param_1 + 0x2e4),
                 *(undefined4 *)(param_1 + 0x2e4),5,iVar2,local_90,uVar16,
                 *(int *)(param_1 + 0x2d4) >> 1,local_74);
      pbVar4 = *(byte **)(param_1 + 0x778);
      pbVar13 = pbVar4 + 0x10;
      iVar3 = iVar9 + (uVar16 + (1 << uVar6) & 1) * 0x100;
      *pbVar4 = *(byte *)(iVar5 + (uint)*pbVar4);
      iVar1 = iVar9 + (uVar16 + (2 << uVar6) & 1) * 0x100;
      iVar10 = iVar9 + (uVar16 + (4 << uVar6) & 1) * 0x100;
      pbVar4[0x10] = *(byte *)(iVar5 + (uint)pbVar4[0x10]);
      iVar9 = iVar9 + (uVar16 + (3 << uVar6) & 1) * 0x100;
      pbVar4[1] = *(byte *)(iVar5 + (uint)pbVar4[1]);
      pbVar4[0x11] = *(byte *)(iVar5 + (uint)pbVar4[0x11]);
      pbVar4[2] = *(byte *)(iVar5 + (uint)pbVar4[2]);
      pbVar4[0x12] = *(byte *)(iVar5 + (uint)pbVar4[0x12]);
      pbVar4[3] = *(byte *)(iVar5 + (uint)pbVar4[3]);
      pbVar4[0x13] = *(byte *)(iVar5 + (uint)pbVar4[0x13]);
      pbVar4[4] = *(byte *)(iVar5 + (uint)pbVar4[4]);
      pbVar4[0x14] = *(byte *)(iVar5 + (uint)pbVar4[0x14]);
      iVar8 = *(int *)(param_1 + 0x2e4) << uVar6;
      pbVar4[iVar8] = *(byte *)(iVar3 + (uint)pbVar4[iVar8]);
      pbVar13[iVar8] = *(byte *)(iVar3 + (uint)pbVar13[iVar8]);
      pbVar4[iVar8 + 1] = *(byte *)(iVar3 + (uint)pbVar4[iVar8 + 1]);
      pbVar13[iVar8 + 1] = *(byte *)(iVar3 + (uint)pbVar13[iVar8 + 1]);
      pbVar4[iVar8 + 2] = *(byte *)(iVar3 + (uint)pbVar4[iVar8 + 2]);
      pbVar13[iVar8 + 2] = *(byte *)(iVar3 + (uint)pbVar13[iVar8 + 2]);
      pbVar4[iVar8 + 3] = *(byte *)(iVar3 + (uint)pbVar4[iVar8 + 3]);
      pbVar13[iVar8 + 3] = *(byte *)(iVar3 + (uint)pbVar13[iVar8 + 3]);
      pbVar4[iVar8 + 4] = *(byte *)(iVar3 + (uint)pbVar4[iVar8 + 4]);
      pbVar13[iVar8 + 4] = *(byte *)(iVar3 + (uint)pbVar13[iVar8 + 4]);
      iVar12 = *(int *)(param_1 + 0x2e4) << uVar6;
      iVar3 = iVar12 + iVar8;
      iVar5 = iVar12 + iVar8;
      pbVar4[iVar12 + iVar8] = *(byte *)(iVar1 + (uint)pbVar4[iVar12 + iVar8]);
      pbVar13[iVar12 + iVar8] = *(byte *)(iVar1 + (uint)pbVar13[iVar12 + iVar8]);
      pbVar4[iVar3 + 1] = *(byte *)(iVar1 + (uint)pbVar4[iVar3 + 1]);
      pbVar13[iVar5 + 1] = *(byte *)(iVar1 + (uint)pbVar13[iVar5 + 1]);
      pbVar4[iVar3 + 2] = *(byte *)(iVar1 + (uint)pbVar4[iVar3 + 2]);
      pbVar13[iVar5 + 2] = *(byte *)(iVar1 + (uint)pbVar13[iVar5 + 2]);
      pbVar4[iVar3 + 3] = *(byte *)(iVar1 + (uint)pbVar4[iVar3 + 3]);
      pbVar13[iVar5 + 3] = *(byte *)(iVar1 + (uint)pbVar13[iVar5 + 3]);
      pbVar4[iVar3 + 4] = *(byte *)(iVar1 + (uint)pbVar4[iVar3 + 4]);
      pbVar13[iVar5 + 4] = *(byte *)(iVar1 + (uint)pbVar13[iVar5 + 4]);
      iVar8 = *(int *)(param_1 + 0x2e4) << uVar6;
      iVar12 = iVar8 + iVar3;
      iVar1 = iVar8 + iVar5;
      pbVar4[iVar8 + iVar3] = *(byte *)(iVar9 + (uint)pbVar4[iVar8 + iVar3]);
      pbVar13[iVar8 + iVar5] = *(byte *)(iVar9 + (uint)pbVar13[iVar8 + iVar5]);
      pbVar4[iVar12 + 1] = *(byte *)(iVar9 + (uint)pbVar4[iVar12 + 1]);
      pbVar13[iVar1 + 1] = *(byte *)(iVar9 + (uint)pbVar13[iVar1 + 1]);
      pbVar4[iVar12 + 2] = *(byte *)(iVar9 + (uint)pbVar4[iVar12 + 2]);
      pbVar13[iVar1 + 2] = *(byte *)(iVar9 + (uint)pbVar13[iVar1 + 2]);
      pbVar4[iVar12 + 3] = *(byte *)(iVar9 + (uint)pbVar4[iVar12 + 3]);
      pbVar13[iVar1 + 3] = *(byte *)(iVar9 + (uint)pbVar13[iVar1 + 3]);
      pbVar4[iVar12 + 4] = *(byte *)(iVar9 + (uint)pbVar4[iVar12 + 4]);
      pbVar13[iVar1 + 4] = *(byte *)(iVar9 + (uint)pbVar13[iVar1 + 4]);
      iVar5 = *(int *)(param_1 + 0x2e4) << uVar6;
      iVar9 = iVar5 + iVar12;
      iVar3 = iVar5 + iVar1;
      pbVar4[iVar5 + iVar12] = *(byte *)(iVar10 + (uint)pbVar4[iVar5 + iVar12]);
      pbVar13[iVar5 + iVar1] = *(byte *)(iVar10 + (uint)pbVar13[iVar5 + iVar1]);
      pbVar4[iVar9 + 1] = *(byte *)(iVar10 + (uint)pbVar4[iVar9 + 1]);
      pbVar13[iVar3 + 1] = *(byte *)(iVar10 + (uint)pbVar13[iVar3 + 1]);
      pbVar4[iVar9 + 2] = *(byte *)(iVar10 + (uint)pbVar4[iVar9 + 2]);
      pbVar13[iVar3 + 2] = *(byte *)(iVar10 + (uint)pbVar13[iVar3 + 2]);
      pbVar4[iVar9 + 3] = *(byte *)(iVar10 + (uint)pbVar4[iVar9 + 3]);
      pbVar13[iVar3 + 3] = *(byte *)(iVar10 + (uint)pbVar13[iVar3 + 3]);
      pbVar4[iVar9 + 4] = *(byte *)(iVar10 + (uint)pbVar4[iVar9 + 4]);
      pbVar13[iVar3 + 4] = *(byte *)(iVar10 + (uint)pbVar13[iVar3 + 4]);
      iVar8 = *(int *)(param_1 + 0x2e4);
    }
    if (param_4 == 0) {
      if (*(int *)(param_1 + 0x2c20) == 0) {
        (**(code **)(param_1 + 0x1c48))
                  (*(int *)(param_1 + 0x10f4) + iVar15,pbVar4,iVar8 << uVar6,4,uVar18,uVar7);
        iVar9 = *(int *)(param_1 + 0x10f8);
        iVar3 = *(int *)(param_1 + 0x2e4);
        pcVar11 = *(code **)(param_1 + 0x1c48);
        goto LAB_0035e640;
      }
      iVar9 = 0x1db0;
LAB_0035e75c:
      (**(code **)(param_1 + iVar9))
                (*(int *)(param_1 + 0x10f4) + iVar15,pbVar4,iVar8 << uVar6,4,uVar18,uVar7);
      (**(code **)(param_1 + iVar9))
                (*(int *)(param_1 + 0x10f8) + iVar15,pbVar13,*(int *)(param_1 + 0x2e4) << uVar6,4,
                 uVar18,uVar7);
    }
    else {
      if (*(int *)(param_1 + 0x2c20) != 0) {
        iVar9 = 0x1dbc;
        goto LAB_0035e75c;
      }
      (**(code **)(param_1 + 0x1c58))
                (*(int *)(param_1 + 0x10f4) + iVar15,pbVar4,iVar8 << uVar6,4,uVar18,uVar7);
      iVar3 = *(int *)(param_1 + 0x2e4);
      pcVar11 = *(code **)(param_1 + 0x1c58);
      iVar9 = *(int *)(param_1 + 0x10f8);
LAB_0035e640:
      (*pcVar11)(iVar9 + iVar15,pbVar13,iVar3 << uVar6,4,uVar18,uVar7);
    }
    uVar14 = uVar14 + 1;
    local_8c = local_8c + 1;
    local_88 = local_88 + 1;
    if (uVar14 == 4) {
      return;
    }
  } while( true );
}
