// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log，使用字符串 "Referenced frame missing. "，并访问全局量 LAB_0035c2d6，根据条件分支处理。
// 名称：FUN_0035c164
// 地址：0x35c164
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0035c164(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  byte *pbVar14;
  byte *pbVar15;
  int iVar16;
  byte *pbVar17;
  int iVar18;
  int iVar19;
  bool bVar20;
  uint local_60;
  uint local_5c;
  uint local_58;
  undefined2 local_54;
  uint local_50;
  int local_4c;
  int local_48;
  int local_44;
  byte *local_40;
  int local_30;
  int local_2c;

  uVar1 = *(uint *)(param_1 + 0x2cf4);
  iVar16 = *(int *)(param_1 + 0x2d8);
  if (((uVar1 == 0) ||
      ((*(int *)(param_1 + (param_2 + 0xb44) * 4 + 4) == 1 && (*(int *)(param_1 + 0x2d10) == 1))))
     && (**(int **)(param_1 + 0x3b8) == 0)) {
    return;
  }
  iVar6 = param_1 + param_2 * 0x20;
  uVar2 = *(uint *)(iVar6 + 0xdd0);
  local_60 = *(uint *)(iVar6 + 0xdd4);
  if (*(int *)(param_1 + 0x7a8) == 2) {
    iVar6 = *(int *)(param_1 + 0x2d1c);
    iVar7 = *(int *)(param_1 + 0x664);
    iVar11 = *(int *)(param_1 + 0x10c0) + iVar6;
    local_54 = (undefined2)uVar2;
    *(undefined2 *)(iVar7 + iVar11 * 4) = local_54;
    *(undefined2 *)(iVar7 + iVar11 * 4 + 2) = (undefined2)local_60;
    iVar11 = *(int *)(param_1 + 0x10c4) + iVar6;
    *(undefined2 *)(iVar7 + iVar11 * 4) = local_54;
    *(undefined2 *)(iVar7 + iVar11 * 4 + 2) = (undefined2)local_60;
    iVar11 = *(int *)(param_1 + 0x10c8) + iVar6;
    *(undefined2 *)(iVar7 + iVar11 * 4) = local_54;
    *(undefined2 *)(iVar7 + iVar11 * 4 + 2) = (undefined2)local_60;
    iVar6 = iVar6 + *(int *)(param_1 + 0x10cc);
    *(undefined2 *)(iVar7 + iVar6 * 4) = local_54;
    *(undefined2 *)(iVar7 + iVar6 * 4 + 2) = (undefined2)local_60;
  }
  iVar7 = *(int *)(param_1 + 0x10ac);
  uVar3 = uVar2 & 3;
  iVar6 = *(int *)(param_1 + 0x2da0);
  local_50 = uVar2;
  if (uVar3 == 3) {
    local_50 = uVar2 + 1;
  }
  local_5c = local_60;
  if ((local_60 & 3) == 3) {
    local_5c = local_60 + 1;
  }
  local_50 = (int)local_50 >> 1;
  *(short *)(iVar6 + iVar7 * 4) = (short)local_50;
  local_5c = (int)local_5c >> 1;
  *(short *)(iVar6 + iVar7 * 4 + 2) = (short)local_5c;
  if ((uVar1 != 0) && (*(int *)(param_1 + 0x2d10) != *(int *)(param_1 + (param_2 + 0xb44) * 4 + 4)))
  {
    iVar6 = *(int *)(param_1 + 0x2d10) * 4;
    local_60 = (local_60 - 2) + iVar6;
    local_5c = iVar6 + (local_5c - 2);
  }
  if ((*(int *)(param_1 + 0x1e50) != 0) && (*(int *)(param_1 + 0x2c28) != 1)) {
    if ((int)local_50 < 0) {
      uVar8 = local_50 & 1;
    }
    else {
      uVar8 = (int)(local_50 << 0x1f) >> 0x1f;
    }
    local_50 = local_50 + uVar8;
    if ((int)local_5c < 0) {
      uVar8 = local_5c & 1;
    }
    else {
      uVar8 = (int)(local_5c << 0x1f) >> 0x1f;
    }
    local_5c = local_5c + uVar8;
  }
  if (param_2 == 0) {
    if (((uVar1 != 0) && (*(int *)(param_1 + 0x2d10) != *(int *)(param_1 + 0x2d14))) &&
       (*(int *)(param_1 + 0x2cfc) != 0)) {
      piVar9 = *(int **)(param_1 + 0x640);
      local_2c = *(int *)(param_1 + 0x2c08);
      local_44 = **(int **)(param_1 + 0x2c14);
      local_30 = *(int *)(param_1 + 0x2c0c);
      iVar13 = piVar9[1];
      iVar11 = piVar9[2];
      iVar6 = *piVar9;
      goto LAB_0035c2d6;
    }
    piVar9 = *(int **)(param_1 + 0x3b8);
    local_2c = param_1 + 0x2008;
    local_30 = param_1 + 0x2208;
    iVar6 = *piVar9;
    iVar13 = piVar9[1];
    local_44 = *(int *)(param_1 + 0x2c10);
    iVar11 = piVar9[2];
    if (iVar13 == 0 || iVar6 == 0) goto LAB_0035c8d0;
  }
  else {
    piVar9 = *(int **)(param_1 + 0x490);
    local_44 = *(int *)(param_1 + 0x2c18);
    iVar6 = *piVar9;
    iVar13 = piVar9[1];
    iVar11 = piVar9[2];
    local_2c = param_1 + 0x2808;
    local_30 = param_1 + 0x2a08;
LAB_0035c2d6:
    if (iVar13 == 0 || iVar6 == 0) {
LAB_0035c8d0:
      av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Referenced frame missing.\n");
      return;
    }
  }
  iVar18 = ((int)local_60 >> 2) + *(int *)(param_1 + 0x10b0) * 0x10;
  uVar8 = ((int)local_5c >> 2) + *(int *)(param_1 + 0x10b0) * 8;
  iVar12 = ((int)uVar2 >> 2) + iVar7 * 0x10;
  iVar4 = ((int)local_50 >> 2) + iVar7 * 8;
  iVar7 = iVar12;
  if (*(int *)(param_1 + 0x1e3c) == 3) {
    if (iVar12 < -0x11) {
      iVar7 = -0x11;
    }
    iVar19 = *(int *)(*(int *)(param_1 + 0x254) + 0x80);
    if ((-0x12 < iVar12) && (iVar19 <= iVar7)) {
      iVar7 = iVar19;
    }
    iVar12 = *(int *)(*(int *)(param_1 + 0x254) + 0x84);
    if (iVar18 < -0x12) {
      local_48 = -0x12;
    }
    else {
      local_48 = iVar12 + 1;
      if (iVar18 <= local_48) {
        local_48 = iVar18;
      }
    }
    if (iVar4 < -8) {
      local_4c = -8;
    }
    else {
      local_4c = iVar19 >> 1;
      if (iVar4 <= iVar19 >> 1) {
        local_4c = iVar4;
      }
    }
    if ((int)uVar8 < -8) goto LAB_0035c974;
    local_58 = iVar12 >> 1;
LAB_0035c37a:
    if ((int)uVar8 <= (int)local_58) {
      local_58 = uVar8;
    }
  }
  else {
    if (iVar12 < -0x10) {
      iVar7 = -0x10;
    }
    else {
      iVar19 = *(int *)(param_1 + 0x2c4) * 0x10;
      if (iVar19 <= iVar12) {
        iVar7 = iVar19;
      }
    }
    if (iVar18 < -0x10) {
      local_48 = -0x10;
    }
    else {
      local_48 = *(int *)(param_1 + 0x2c8) * 0x10;
      if (iVar18 <= local_48) {
        local_48 = iVar18;
      }
    }
    if (iVar4 < -8) {
      local_4c = -8;
    }
    else {
      local_4c = *(int *)(param_1 + 0x2c4) * 8;
      if (iVar4 <= local_4c) {
        local_4c = iVar4;
      }
    }
    if (-9 < (int)uVar8) {
      local_58 = *(int *)(param_1 + 0x2c8) << 3;
      goto LAB_0035c37a;
    }
LAB_0035c974:
    local_58 = 0xfffffff8;
  }
  iVar4 = *(int *)(param_1 + 0x2e0);
  iVar12 = local_58 * *(int *)(param_1 + 0x2e4) + local_4c;
  iVar6 = iVar6 + local_48 * iVar4 + iVar7;
  pbVar14 = (byte *)(iVar13 + iVar12);
  local_40 = (byte *)(iVar11 + iVar12);
  if ((uVar1 != 0) && (*(int *)(param_1 + (param_2 + 0xb44) * 4 + 4) != 0)) {
    iVar11 = **(int **)(param_1 + 0x720);
    pbVar14 = pbVar14 + *(int *)(iVar11 + 0x24);
    iVar6 = iVar6 + *(int *)(iVar11 + 0x20);
    local_40 = local_40 + *(int *)(iVar11 + 0x28);
  }
  iVar16 = iVar16 >> (uVar1 & 0xff);
  bVar20 = *(int *)(param_1 + 0x28c) << 0x12 < 0;
  if (bVar20) {
    pbVar14 = (byte *)(iVar4 * 0x12 + *(int *)(param_1 + 0x778));
  }
  if (bVar20) {
    local_40 = pbVar14;
  }
  if (local_44 == 0 && *(char *)(param_1 + 0x2c24) == '\0') {
    iVar13 = *(int *)(param_1 + 0x2d4);
    iVar11 = iVar16;
    if (0x15 < iVar16) {
      iVar11 = iVar13;
    }
    if (iVar11 < 0x16) {
      iVar11 = *(int *)(param_1 + 0x1700);
      uVar1 = iVar7 - iVar11;
    }
    else {
      iVar11 = *(int *)(param_1 + 0x1700);
      uVar1 = iVar7 - iVar11;
      if ((uVar1 <= (iVar13 - uVar3) + -0x10 + iVar11 * -3) &&
         (local_48 - 1U <= (iVar16 - (local_60 & 3)) - 0x13)) goto LAB_0035c7b8;
    }
  }
  else {
    iVar13 = *(int *)(param_1 + 0x2d4);
    iVar11 = *(int *)(param_1 + 0x1700);
    uVar1 = iVar7 - iVar11;
  }
  piVar9 = (int *)(param_1 + 0x1700);
  pbVar17 = (byte *)(iVar4 * 0x13 + *(int *)(param_1 + 0x778));
  iVar7 = iVar11 * 2 + 0x11;
  pbVar15 = pbVar17 + *(int *)(param_1 + 0x2e4) * 9;
  (**(code **)(param_1 + 0xd04))
            (*(int *)(param_1 + 0x778),iVar6 - (iVar4 * iVar11 + iVar11),iVar4,iVar4,iVar7,iVar7,
             uVar1,local_48 - iVar11,iVar13,iVar16);
  iVar6 = *(int *)(param_1 + 0x778);
  (**(code **)(param_1 + 0xd04))
            (pbVar17,pbVar14,*(undefined4 *)(param_1 + 0x2e4),*(undefined4 *)(param_1 + 0x2e4),9,9,
             local_4c,local_58,*(int *)(param_1 + 0x2d4) >> 1,iVar16 >> 1);
  (**(code **)(param_1 + 0xd04))
            (pbVar15,local_40,*(undefined4 *)(param_1 + 0x2e4),*(undefined4 *)(param_1 + 0x2e4),9,9,
             local_4c,local_58,*(int *)(param_1 + 0x2d4) >> 1,iVar16 >> 1);
  if (*(char *)(param_1 + 0x2c24) != '\0') {
    if (-9 < *piVar9) {
      iVar7 = 0;
      iVar16 = iVar6;
      do {
        pbVar14 = (byte *)(iVar16 + -1);
        do {
          pbVar10 = pbVar14 + 1;
          pbVar5 = pbVar14 + (2 - iVar16);
          *pbVar10 = (char)((int)(*pbVar10 - 0x80) >> 1) + 0x80;
          iVar11 = *piVar9 + 8;
          pbVar14 = pbVar10;
        } while ((int)pbVar5 <= iVar11 * 2);
        iVar7 = iVar7 + 1;
        iVar16 = iVar16 + *(int *)(param_1 + 0x2e0);
      } while ((iVar7 <= iVar11 * 2) && (-9 < *piVar9));
    }
    iVar16 = 9;
    pbVar14 = pbVar15;
    pbVar10 = pbVar17;
    do {
      iVar16 = iVar16 + -1;
      *pbVar10 = (char)((int)(*pbVar10 - 0x80) >> 1) + 0x80;
      *pbVar14 = (char)((int)(*pbVar14 - 0x80) >> 1) + 0x80;
      pbVar10[1] = (char)((int)(pbVar10[1] - 0x80) >> 1) + 0x80;
      pbVar14[1] = (char)((int)(pbVar14[1] - 0x80) >> 1) + 0x80;
      pbVar10[2] = (char)((int)(pbVar10[2] - 0x80) >> 1) + 0x80;
      pbVar14[2] = (char)((int)(pbVar14[2] - 0x80) >> 1) + 0x80;
      pbVar10[3] = (char)((int)(pbVar10[3] - 0x80) >> 1) + 0x80;
      pbVar14[3] = (char)((int)(pbVar14[3] - 0x80) >> 1) + 0x80;
      pbVar10[4] = (char)((int)(pbVar10[4] - 0x80) >> 1) + 0x80;
      pbVar14[4] = (char)((int)(pbVar14[4] - 0x80) >> 1) + 0x80;
      pbVar10[5] = (char)((int)(pbVar10[5] - 0x80) >> 1) + 0x80;
      pbVar14[5] = (char)((int)(pbVar14[5] - 0x80) >> 1) + 0x80;
      pbVar10[6] = (char)((int)(pbVar10[6] - 0x80) >> 1) + 0x80;
      pbVar14[6] = (char)((int)(pbVar14[6] - 0x80) >> 1) + 0x80;
      pbVar10[7] = (char)((int)(pbVar10[7] - 0x80) >> 1) + 0x80;
      pbVar14[7] = (char)((int)(pbVar14[7] - 0x80) >> 1) + 0x80;
      pbVar10[8] = (char)((int)(pbVar10[8] - 0x80) >> 1) + 0x80;
      pbVar14[8] = (char)((int)(pbVar14[8] - 0x80) >> 1) + 0x80;
      pbVar10 = pbVar10 + *(int *)(param_1 + 0x2e4);
      pbVar14 = pbVar14 + *(int *)(param_1 + 0x2e4);
    } while (iVar16 != 0);
  }
  if (local_44 != 0) {
    iVar16 = *piVar9;
    if (iVar16 < -8) {
      iVar7 = *(int *)(param_1 + 0x2cf4);
    }
    else {
      iVar13 = 0;
      iVar7 = *(int *)(param_1 + 0x2cf4);
      iVar11 = iVar6;
      do {
        if (iVar7 == 0) {
          uVar1 = (iVar13 + local_48) - iVar16 & 1;
        }
        else {
          uVar1 = *(uint *)(param_1 + (param_2 + 0xb44) * 4 + 4);
        }
        if (iVar16 < -8) break;
        pbVar14 = (byte *)(iVar11 + -1);
        do {
          pbVar10 = pbVar14 + 1;
          pbVar5 = pbVar14 + (2 - iVar11);
          *pbVar10 = *(byte *)(local_2c + uVar1 * 0x100 + (uint)*pbVar10);
          iVar16 = *piVar9;
          pbVar14 = pbVar10;
        } while ((int)pbVar5 <= (iVar16 + 8) * 2);
        iVar13 = iVar13 + 1;
        iVar7 = *(int *)(param_1 + 0x2cf4);
        iVar11 = iVar11 + *(int *)(param_1 + 0x2e0);
      } while (iVar13 <= (iVar16 + 8) * 2);
    }
    uVar1 = local_58 + 9;
    pbVar14 = pbVar17;
    pbVar10 = pbVar15;
    while( true ) {
      uVar8 = local_58 & 1;
      if (iVar7 != 0) {
        uVar8 = *(uint *)(param_1 + (param_2 + 0xb44) * 4 + 4);
      }
      iVar16 = local_30 + uVar8 * 0x100;
      local_58 = local_58 + 1;
      *pbVar14 = *(byte *)(iVar16 + (uint)*pbVar14);
      *pbVar10 = *(byte *)(iVar16 + (uint)*pbVar10);
      pbVar14[1] = *(byte *)(iVar16 + (uint)pbVar14[1]);
      pbVar10[1] = *(byte *)(iVar16 + (uint)pbVar10[1]);
      pbVar14[2] = *(byte *)(iVar16 + (uint)pbVar14[2]);
      pbVar10[2] = *(byte *)(iVar16 + (uint)pbVar10[2]);
      pbVar14[3] = *(byte *)(iVar16 + (uint)pbVar14[3]);
      pbVar10[3] = *(byte *)(iVar16 + (uint)pbVar10[3]);
      pbVar14[4] = *(byte *)(iVar16 + (uint)pbVar14[4]);
      pbVar10[4] = *(byte *)(iVar16 + (uint)pbVar10[4]);
      pbVar14[5] = *(byte *)(iVar16 + (uint)pbVar14[5]);
      pbVar10[5] = *(byte *)(iVar16 + (uint)pbVar10[5]);
      pbVar14[6] = *(byte *)(iVar16 + (uint)pbVar14[6]);
      pbVar10[6] = *(byte *)(iVar16 + (uint)pbVar10[6]);
      pbVar14[7] = *(byte *)(iVar16 + (uint)pbVar14[7]);
      pbVar10[7] = *(byte *)(iVar16 + (uint)pbVar10[7]);
      pbVar14[8] = *(byte *)(iVar16 + (uint)pbVar14[8]);
      pbVar10[8] = *(byte *)(iVar16 + (uint)pbVar10[8]);
      pbVar14 = pbVar14 + *(int *)(param_1 + 0x2e4);
      pbVar10 = pbVar10 + *(int *)(param_1 + 0x2e4);
      if (local_58 == uVar1) break;
      iVar7 = *(int *)(param_1 + 0x2cf4);
    }
  }
  iVar11 = *piVar9;
  iVar4 = *(int *)(param_1 + 0x2e0);
  iVar6 = iVar6 + iVar4 * iVar11 + iVar11;
  local_40 = pbVar15;
  pbVar14 = pbVar17;
LAB_0035c7b8:
  if (iVar11 == 0) {
    uVar1 = (uVar2 & 3) >> 1 | local_60 & 2;
    iVar16 = uVar1 + 0x208;
    if (*(int *)(param_1 + 0x2c20) != 0) {
      iVar16 = uVar1 + 0x228;
    }
    (**(code **)(param_1 + iVar16 * 4))(*(undefined4 *)(param_1 + 0x10f0),iVar6,iVar4,0x10);
  }
  else {
    (**(code **)(param_1 + ((uVar3 | (local_60 & 3) << 2) + 0x72a) * 4 + 4))
              (*(undefined4 *)(param_1 + 0x10f0),iVar6,iVar4,*(undefined4 *)(param_1 + 0x2c20));
  }
  if (-1 < *(int *)(param_1 + 0x28c) << 0x12) {
    iVar7 = 0x1c44;
    iVar6 = (local_50 & 3) << 1;
    iVar16 = (local_5c & 3) << 1;
    if (*(int *)(param_1 + 0x2c20) != 0) {
      iVar7 = 0x1dac;
    }
    (**(code **)(param_1 + iVar7))
              (*(undefined4 *)(param_1 + 0x10f4),pbVar14,*(undefined4 *)(param_1 + 0x2e4),8,iVar6,
               iVar16);
    (**(code **)(param_1 + iVar7))
              (*(undefined4 *)(param_1 + 0x10f8),local_40,*(undefined4 *)(param_1 + 0x2e4),8,iVar6,
               iVar16);
  }
  return;
}
