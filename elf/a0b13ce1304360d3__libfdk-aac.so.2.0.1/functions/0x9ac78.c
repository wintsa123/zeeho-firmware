// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN_000a8b30，操作全局量 UNK_000c6514、DAT_000c6524，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009ac78
// 地址：0x9ac78
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_0009ac78(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,uint param_10)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined *puVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  undefined *puVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  bool bVar17;
  bool bVar18;
  byte *local_5c;
  int local_4c;

  param_1[0x1ea] = param_2;
  param_1[0x1eb] = param_7;
  if (param_3 == 2) {
    if (param_7 != 0 || param_6 != 0) {
      return 1;
    }
    param_1[5] = (int)(&UNK_000c6514 + param_5 * 4);
    param_1[6] = (int)&DAT_000c6524;
    param_1[7] = (int)&DAT_000c6520;
    if (param_8 != 0) {
      return 1;
    }
    iVar4 = param_1[1];
    param_1[4] = (int)&DAT_000c6528;
    *param_1 = 0x3fa;
    local_4c = 0x3fa;
    param_1[3] = iVar4 + 0xfe8;
    param_1[2] = 0x506;
  }
  else if (param_3 == 3) {
    bVar18 = SBORROW4(param_5,2);
    iVar4 = param_5 + -2;
    bVar17 = param_5 == 2;
    if (param_5 < 3) {
      bVar18 = SBORROW4(param_6,3);
      iVar4 = param_6 + -3;
      bVar17 = param_6 == 3;
    }
    if (!bVar17 && iVar4 < 0 == bVar18) {
      return 1;
    }
    if ((param_2 - 0x20U & 0xffffffdf) != 0 || (param_7 != 0 || param_8 != 0)) {
      return 1;
    }
    iVar4 = param_1[1];
    local_4c = 0x672;
    *param_1 = 0x672;
    param_1[5] = (int)(&UNK_000c6538 + param_5 * 4);
    param_1[3] = iVar4 + 0x19c8;
    param_1[7] = (int)&DAT_000c6544;
    param_1[6] = (int)&DAT_000c6548;
    param_1[4] = (int)&DAT_000c654c;
    param_1[2] = 0x2ea;
  }
  else {
    if (param_3 != 1) {
      return 1;
    }
    if (param_7 == 0) {
      iVar4 = param_1[1];
      local_4c = 0x2d0;
      *param_1 = 0x2d0;
      param_1[5] = (int)&DAT_000c64f8;
      param_1[6] = (int)&DAT_000c64fc;
      param_1[2] = 0x202;
      param_1[3] = iVar4 + 0xb40;
    }
    else {
      iVar4 = param_1[1];
      local_4c = 0x150;
      *param_1 = 0x150;
      param_1[5] = (int)&LAB_000c64f0;
      param_1[6] = (int)&LAB_000c64f4;
      param_1[3] = iVar4 + 0x540;
      param_1[2] = 0x42a;
    }
    *(undefined2 *)(param_1 + 0xc) = 0x600;
    *(undefined1 *)((int)param_1 + 0x32) = 0xe;
    param_1[7] = (int)&DAT_000c6500;
    param_1[4] = (int)&DAT_000c6504;
  }
  if (param_10 != 0) {
    FUN_000a8b30(iVar4,local_4c << 2);
    FUN_000a8b30(param_1[3],param_1[2] << 2);
    FUN_000a8b30(param_1 + 8,0x10);
    local_4c = *param_1;
  }
  local_5c = (byte *)(param_1[5] + -1);
  iVar5 = param_1[7];
  iVar4 = 0;
  iVar11 = 0;
  uVar6 = 0;
  iVar7 = 0;
  do {
    local_5c = local_5c + 1;
    bVar1 = *local_5c;
    if (uVar6 < bVar1) {
      iVar14 = param_1[6];
      puVar8 = &DAT_000c6678 + uVar6 * 0x10;
      piVar10 = param_1 + uVar6 * 5;
      do {
        while (param_3 != 1) {
          iVar12 = param_1[3];
          iVar16 = param_1[1];
          bVar2 = *(byte *)(iVar14 + iVar7);
          cVar3 = *(char *)(iVar5 + iVar7);
          if (param_3 == 2) {
            if (param_8 != 0) goto LAB_0009af26;
            if (iVar7 == 2) {
              piVar10[0xf] = (int)(&UNK_000c6638 + param_6 * 8);
            }
            else if (iVar7 == 3) {
              piVar10[0xf] = (int)(&UNK_000c666c + param_6 * 6);
            }
            else {
              if (iVar7 == 1) {
                puVar13 = &UNK_000c6640 + param_6 * 0x12;
              }
              else {
                puVar13 = &UNK_000c6654 + param_6 * 0x16;
              }
              piVar10[0xf] = (int)puVar13;
            }
          }
          else {
            if (param_3 != 3) goto LAB_0009af26;
            if (iVar7 == 2) {
              piVar10[0xf] = (int)(&UNK_000c6560 + param_6 * 0xe);
            }
            else if (iVar7 == 3) {
              piVar10[0xf] = (int)(&UNK_000c6618 + param_6 * 8);
            }
            else {
              if (iVar7 == 1) {
                puVar13 = &UNK_000c6598 + param_6 * 0x20;
              }
              else {
                puVar13 = (undefined *)0x0;
              }
              piVar10[0xf] = (int)puVar13;
            }
          }
          piVar9 = piVar10 + 5;
          piVar10[0xd] = iVar16 + iVar11 * 4;
          piVar10[0xe] = iVar12 + iVar4 * 4;
          puVar8 = puVar8 + 0x10;
          iVar11 = (short)cVar3 * 2 + iVar11;
          iVar4 = (short)(ushort)bVar2 * 2 + iVar4;
          piVar10 = piVar9;
          if (piVar9 == param_1 + (short)(ushort)bVar1 * 5) goto LAB_0009af82;
        }
        iVar12 = param_1[3];
        bVar2 = *(byte *)(iVar14 + iVar7);
        if (iVar7 == 0) {
          iVar15 = param_1[1];
          piVar10[0x10] = (int)puVar8;
          iVar16 = iVar11 * 4;
          iVar11 = iVar11 + 0x18;
          piVar10[0xd] = iVar15 + iVar16;
        }
        piVar10[0xe] = iVar12 + iVar4 * 4;
        iVar4 = (short)(ushort)bVar2 * 2 + iVar4;
LAB_0009af26:
        piVar10 = piVar10 + 5;
        puVar8 = puVar8 + 0x10;
      } while (piVar10 != param_1 + (short)(ushort)bVar1 * 5);
LAB_0009af82:
      uVar6 = (uint)bVar1;
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 != 4);
  if ((local_4c < iVar11) || (param_1[2] < iVar4)) {
    return 1;
  }
  if (param_4 == 0) {
    if (param_3 == 2) {
      iVar4 = param_1[0x1ea];
      iVar5 = param_1[0x1eb];
      param_1[0x173] = 1;
      param_10 = 0;
    }
    else {
      if (param_3 == 3) {
        param_1[0x170] = param_1[0x1ea];
        param_1[0x172] = param_1[0x1eb];
        param_1[0x176] = (int)&DAT_000c6858;
        param_1[0x173] = 1;
        param_1[0x175] = (int)&DAT_000c689c;
        param_1[0x174] = (int)&DAT_000c689d;
        param_1[0x171] = 0x17;
        param_1[0x1e7] = -0x80000000;
        param_1[0x1e8] = -0x80000000;
        param_1[0x1e9] = 0x30303030;
        return 0;
      }
      if (param_3 != 1) {
        return 1;
      }
      param_1[0x173] = 2;
      if (param_9 != 0) {
        iVar4 = param_1[0x1ea];
        puVar8 = &DAT_000c64b8;
        param_1[0x171] = 0x14;
        if (param_10 != 0) {
          param_10 = 1;
        }
        param_1[0x176] = (int)&DAT_000c68b4;
        param_1[0x175] = (int)&DAT_000c64b8;
        iVar5 = param_1[0x1eb];
        goto LAB_0009ae2a;
      }
      iVar4 = param_1[0x1ea];
      iVar5 = param_1[0x1eb];
      if (param_10 != 0) {
        param_10 = 1;
      }
    }
  }
  else {
    iVar4 = param_1[0x1ea];
    bVar17 = param_10 == 0;
    iVar5 = param_1[0x1eb];
    param_10 = (uint)(param_1[0x173] == 2);
    if (bVar17) {
      param_10 = 0;
    }
  }
  param_1[0x171] = 0x1c;
  puVar8 = &DAT_000c64d0;
  param_1[0x175] = (int)&DAT_000c64d0;
  param_1[0x176] = (int)&DAT_000c68fc;
LAB_0009ae2a:
  param_1[0x172] = iVar5;
  param_1[0x174] = (int)(puVar8 + 1);
  param_1[0x170] = iVar4;
  param_1[0x1e7] = -0x80000000;
  param_1[0x1e8] = -0x80000000;
  param_1[0x1e9] = 0x30303030;
  if ((param_10 != 0) && (0 < param_1[0x171])) {
    piVar10 = param_1 + 0x176;
    piVar9 = piVar10 + param_1[0x171];
    do {
      piVar10 = piVar10 + 1;
      *piVar10 = 0;
    } while (piVar10 != piVar9);
  }
  return 0;
}
