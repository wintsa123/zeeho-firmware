// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_003bc458
// 地址：0x3bc458
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003bc458(byte *param_1,int param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  int iVar30;
  int iVar31;
  bool bVar32;
  byte local_50;

  iVar30 = 8;
  do {
    while( true ) {
      bVar11 = param_1[-4];
      uVar10 = (uint)bVar11;
      uVar12 = (uint)param_1[-3];
      iVar8 = uVar10 - uVar12;
      if (iVar8 < 0) {
        iVar8 = -iVar8;
      }
      if (iVar8 <= param_4) break;
joined_r0x003bccd6:
      param_1 = param_1 + param_2;
      iVar30 = iVar30 + -1;
      if (iVar30 == 0) {
        return;
      }
    }
    bVar4 = param_1[-2];
    uVar9 = (uint)bVar4;
    iVar8 = uVar12 - uVar9;
    if (iVar8 < 0) {
      iVar8 = -iVar8;
    }
    if (param_4 < iVar8) goto joined_r0x003bccd6;
    bVar5 = param_1[-1];
    uVar7 = (uint)bVar5;
    iVar14 = uVar9 - uVar7;
    iVar8 = iVar14;
    if (iVar14 < 0) {
      iVar8 = -iVar14;
    }
    if (param_4 < iVar8) goto joined_r0x003bccd6;
    bVar3 = *param_1;
    uVar29 = (uint)bVar3;
    bVar1 = param_1[1];
    uVar13 = (uint)bVar1;
    uVar26 = uVar13 - uVar29;
    iVar31 = (uVar26 ^ (int)uVar26 >> 0x1f) - ((int)uVar26 >> 0x1f);
    if (param_4 < iVar31) goto joined_r0x003bccd6;
    bVar2 = param_1[2];
    uVar15 = (uint)bVar2;
    iVar27 = uVar15 - uVar13;
    if (iVar27 < 0) {
      iVar27 = -iVar27;
    }
    if (param_4 < iVar27) goto joined_r0x003bccd6;
    uVar28 = (uint)param_1[3];
    iVar27 = uVar28 - uVar15;
    if (iVar27 < 0) {
      iVar27 = -iVar27;
    }
    if (param_4 < iVar27) goto joined_r0x003bccd6;
    iVar16 = uVar9 - uVar13;
    iVar27 = iVar16;
    if (iVar16 < 0) {
      iVar27 = -iVar16;
    }
    iVar17 = uVar7 - uVar29;
    if (iVar17 < 0) {
      iVar17 = -iVar17;
    }
    if (param_3 < (iVar27 >> 1) + iVar17 * 2) goto joined_r0x003bccd6;
    bVar6 = param_1[-8];
    uVar18 = (uint)bVar6;
    uVar19 = (uint)param_1[-7];
    uVar20 = (uint)param_1[-6];
    uVar21 = (uint)param_1[-5];
    uVar22 = (uint)param_1[4];
    uVar23 = (uint)param_1[5];
    uVar24 = (uint)param_1[6];
    uVar25 = (uint)param_1[7];
    if (((((uVar18 - uVar7) + 1 < 3) && ((uVar19 - uVar7) + 1 < 3)) && ((uVar20 - uVar7) + 1 < 3))
       && ((((uVar21 - uVar7) + 1 < 3 && ((uVar22 - uVar29) + 1 < 3)) &&
           (((uVar23 - uVar29) + 1 < 3 && ((uVar24 - uVar29) + 1 < 3)))))) {
      bVar32 = (uVar25 - uVar29) + 1 < 3;
    }
    else {
      bVar32 = false;
    }
    if (((2 < (uVar10 - uVar7) + 1) || (2 < (uVar12 - uVar7) + 1)) ||
       ((2 < iVar14 + 1U ||
        (((2 < uVar26 + 1 || (2 < (uVar15 - uVar29) + 1)) || (2 < (uVar28 - uVar29) + 1)))))) {
      if (iVar8 < iVar31) {
        iVar8 = iVar31;
      }
      if (param_5 < iVar8) {
        if ((iVar16 + 0x80U & 0xffffff00) == 0) {
          local_50 = (byte)iVar16;
        }
        else {
          local_50 = (byte)(iVar16 >> 0x1f) ^ 0x7f;
        }
        iVar8 = (int)(char)local_50 + (uVar29 - uVar7) * 3;
        bVar11 = (byte)iVar8;
        if ((iVar8 + 0x80U & 0xffffff00) != 0) {
          bVar11 = (byte)(iVar8 >> 0x1f) ^ 0x7f;
        }
        iVar14 = (int)(char)bVar11;
        iVar8 = iVar14;
        if (0x7b < iVar14) {
          iVar8 = 0x7c;
        }
        if (0x7a < iVar14) {
          iVar14 = 0x7b;
        }
        uVar7 = uVar7 + (iVar8 + 3 >> 3);
        bVar32 = (uVar7 & 0xffffff00) != 0;
        iVar8 = iVar14 + 4 >> 3;
        if (bVar32) {
          uVar7 = -uVar7;
        }
        uVar10 = uVar29 - iVar8;
        if (bVar32) {
          uVar7 = (int)uVar7 >> 0x1f;
        }
        bVar32 = (uVar10 & 0xffffff00) != 0;
        if (bVar32) {
          uVar29 = iVar8 - uVar29;
        }
        else {
          uVar29 = uVar10 & 0xff;
        }
        param_1[-1] = (byte)uVar7;
        bVar11 = (byte)uVar29;
        if (bVar32) {
          bVar11 = (byte)((int)uVar29 >> 0x1f);
        }
        *param_1 = bVar11;
      }
      else {
        iVar8 = (uVar29 - uVar7) * 3;
        if ((iVar8 + 0x80U & 0xffffff00) == 0) {
          bVar11 = (byte)iVar8;
        }
        else {
          bVar11 = (byte)(iVar8 >> 0x1f) ^ 0x7f;
        }
        iVar14 = (int)(char)bVar11;
        iVar8 = iVar14;
        if (0x7b < iVar14) {
          iVar8 = 0x7c;
        }
        uVar7 = uVar7 + (iVar8 + 3 >> 3);
        if (0x7a < iVar14) {
          iVar14 = 0x7b;
        }
        if ((uVar7 & 0xffffff00) != 0) {
          uVar7 = (int)-uVar7 >> 0x1f;
        }
        iVar8 = iVar14 + 4 >> 3;
        uVar10 = uVar29 - iVar8;
        param_1[-1] = (byte)uVar7;
        if ((uVar10 & 0xffffff00) != 0) {
          uVar10 = (int)(iVar8 - uVar29) >> 0x1f;
        }
        iVar8 = iVar8 + 1 >> 1;
        uVar9 = uVar9 + iVar8;
        *param_1 = (byte)uVar10;
        if ((uVar9 & 0xffffff00) != 0) {
          uVar9 = (int)-uVar9 >> 0x1f;
        }
        param_1[-2] = (byte)uVar9;
        if ((uVar13 - iVar8 & 0xffffff00) == 0) {
          bVar11 = (byte)(uVar13 - iVar8);
        }
        else {
          bVar11 = (byte)((int)(iVar8 - uVar13) >> 0x1f);
        }
        param_1[1] = bVar11;
      }
      goto joined_r0x003bccd6;
    }
    if (!bVar32) {
      iVar8 = (short)(ushort)bVar11 * 2 + uVar12;
      param_1[-2] = (byte)((int)((short)(ushort)bVar4 * 2 + iVar8 + uVar7 + uVar29 + uVar13 + 4) >>
                          3);
      param_1[2] = (byte)((int)((short)(ushort)bVar2 * 2 + uVar7 + uVar29 + uVar13 + uVar28 * 3 + 4)
                         >> 3);
      param_1[-1] = (byte)((int)((short)(ushort)bVar5 * 2 + (iVar8 - uVar10) + uVar9 + uVar29 +
                                 uVar13 + uVar15 + 4) >> 3);
      *param_1 = (byte)((int)((short)(ushort)bVar3 * 2 + uVar12 + uVar9 + uVar7 + uVar13 + uVar15 +
                              uVar28 + 4) >> 3);
      param_1[-3] = (byte)((int)((short)(ushort)bVar11 * 3 + uVar12 * 2 + uVar9 + uVar7 + uVar29 + 4
                                ) >> 3);
      param_1[1] = (byte)((int)((short)(ushort)bVar1 * 2 + uVar9 + uVar7 + uVar29 + uVar15 +
                                uVar28 * 2 + 4) >> 3);
      goto joined_r0x003bccd6;
    }
    iVar30 = iVar30 + -1;
    iVar27 = (short)(ushort)bVar6 * 6 + uVar19;
    iVar8 = iVar27 - uVar18;
    iVar31 = iVar8 - uVar18;
    iVar14 = iVar31 - uVar18;
    iVar16 = iVar14 - uVar18;
    param_1[-6] = (byte)((int)(uVar21 + (short)(ushort)param_1[-6] * 2 + iVar27 + uVar10 + uVar12 +
                               uVar9 + uVar7 + uVar29 + uVar13 + 8) >> 4);
    param_1[-1] = (byte)((int)(uVar24 + uVar28 + uVar15 + (short)(ushort)bVar5 * 2 +
                                                          (iVar16 - uVar18) + uVar20 + uVar21 +
                                                          uVar10 + uVar12 + uVar9 + uVar29 + uVar13
                                        + uVar22 + uVar23 + 8) >> 4);
    param_1[-4] = (byte)((int)((short)(ushort)bVar11 * 2 + iVar31 + uVar20 + uVar21 + uVar12 + uVar9
                               + uVar7 + uVar29 + uVar13 + uVar15 + uVar28 + 8) >> 4);
    param_1[-3] = (byte)((int)(uVar22 + (short)(ushort)param_1[-3] * 2 +
                                        iVar14 + uVar20 + uVar21 + uVar10 + uVar9 + uVar7 + uVar29 +
                                        uVar13 + uVar15 + uVar28 + 8) >> 4);
    param_1[-5] = (byte)((int)((short)(ushort)param_1[-5] * 2 + iVar8 + uVar20 + uVar10 + uVar12 +
                               uVar9 + uVar7 + uVar29 + uVar13 + uVar15 + 8) >> 4);
    param_1[-2] = (byte)((int)(uVar23 + uVar22 + uVar15 + (short)(ushort)bVar4 * 2 +
                                                          iVar16 + uVar20 + uVar21 + uVar10 + uVar12
                                                          + uVar7 + uVar29 + uVar13 + uVar28 + 8) >>
                        4);
    param_1[5] = (byte)((int)(uVar24 + (short)(ushort)param_1[5] * 2 +
                                       uVar9 + uVar7 + uVar29 + uVar13 + uVar15 + uVar28 + uVar22 +
                              uVar25 * 6 + 8) >> 4);
    *param_1 = (byte)((int)(uVar25 + (short)(ushort)bVar3 * 2 +
                                     uVar21 + uVar19 + uVar20 + uVar10 + uVar12 + uVar9 + uVar7 +
                                     uVar13 + uVar15 + uVar28 + uVar22 + uVar23 + uVar24 + 8) >> 4);
    param_1[1] = (byte)((int)((short)(ushort)bVar1 * 2 +
                              uVar21 + uVar20 + uVar10 + uVar12 + uVar9 + uVar7 + uVar29 + uVar15 +
                              uVar28 + uVar22 + uVar23 + uVar24 + uVar25 * 2 + 8) >> 4);
    param_1[2] = (byte)((int)((short)(ushort)bVar2 * 2 +
                              uVar10 + uVar21 + uVar12 + uVar9 + uVar7 + uVar29 + uVar13 + uVar28 +
                              uVar22 + uVar23 + uVar24 + uVar25 * 3 + 8) >> 4);
    param_1[3] = (byte)((int)((short)(ushort)param_1[3] * 2 +
                              uVar10 + uVar12 + uVar9 + uVar7 + uVar29 + uVar13 + uVar15 + uVar22 +
                              uVar23 + uVar24 + uVar25 * 4 + 8) >> 4);
    param_1[6] = (byte)((int)((short)(ushort)param_1[6] * 2 +
                              uVar7 + uVar29 + uVar13 + uVar15 + uVar28 + uVar22 + uVar23 +
                              uVar25 * 7 + 8) >> 4);
    param_1[4] = (byte)((int)((short)(ushort)param_1[4] * 2 +
                              uVar12 + uVar9 + uVar7 + uVar29 + uVar13 + uVar15 + uVar28 + uVar23 +
                              uVar24 + uVar25 * 5 + 8) >> 4);
    param_1[-7] = (byte)((int)(uVar21 + (short)(ushort)bVar6 * 7 + uVar19 * 2 + uVar20 + uVar10 +
                               uVar12 + uVar9 + uVar7 + uVar29 + 8) >> 4);
    param_1 = param_1 + param_2;
    if (iVar30 == 0) {
      return;
    }
  } while( true );
}
