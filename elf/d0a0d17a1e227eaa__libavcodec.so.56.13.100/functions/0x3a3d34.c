// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0058074c、DAT_005829ec，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_003a3d34
// 地址：0x3a3d34
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_003a3d34(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                int param_7,int param_8,int param_9,short *param_10,short *param_11)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  byte bVar15;
  short sVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  undefined4 uVar20;
  short *psVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  short sVar26;
  byte *pbVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  ushort *puVar31;
  int local_444;
  byte abStack_428 [1028];

  uVar22 = param_1[4];
  iVar30 = 0;
  iVar29 = 0;
  local_444 = (int)*param_10;
  iVar19 = param_7 * 0xb;
  iVar28 = *param_1;
  uVar17 = param_1[1];
  do {
    pbVar27 = (byte *)(iVar19 + param_6);
    uVar18 = (uint)(byte)(&DAT_0058074c)[iVar28];
    bVar15 = *pbVar27;
    iVar28 = iVar28 << uVar18;
    uVar22 = uVar22 << uVar18;
    uVar18 = uVar18 + uVar17;
    *param_1 = iVar28;
    if ((-1 < (int)uVar18) && (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
      param_1[2] = (int)(puVar31 + 1);
      uVar17 = uVar18 & 0xff;
      uVar18 = uVar18 - 0x10;
      uVar22 = uVar22 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar17;
    }
    param_1[1] = uVar18;
    iVar19 = ((int)((uint)bVar15 * (iVar28 + -1)) >> 8) + 1;
    if (uVar22 < (uint)(iVar19 * 0x10000)) {
      param_1[4] = uVar22;
      *param_1 = iVar19;
      iVar19 = iVar29 * 0x30 + param_7 * 8;
      *(int *)(param_5 + iVar19) = *(int *)(param_5 + iVar19) + 1;
      return iVar30;
    }
    param_1[4] = uVar22 + iVar19 * -0x10000;
    *param_1 = iVar28 - iVar19;
    iVar19 = iVar29 * 0x30 + param_5 + param_7 * 8;
    *(int *)(iVar19 + 4) = *(int *)(iVar19 + 4) + 1;
    psVar21 = (short *)(param_9 + iVar30 * 4);
    while( true ) {
      iVar28 = iVar29 * 0x48 + param_7 * 0xc;
      uVar17 = (uint)(byte)(&DAT_0058074c)[*param_1];
      bVar15 = pbVar27[1];
      iVar19 = *param_1 << uVar17;
      uVar22 = param_1[4] << uVar17;
      uVar17 = uVar17 + param_1[1];
      *param_1 = iVar19;
      if (-1 < (int)uVar17) {
        puVar31 = (ushort *)param_1[2];
        if (puVar31 < (ushort *)param_1[3]) {
          param_1[2] = (int)(puVar31 + 1);
          uVar18 = uVar17 & 0xff;
          uVar17 = uVar17 - 0x10;
          uVar22 = uVar22 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar18;
        }
      }
      param_1[1] = uVar17;
      iVar23 = ((int)((uint)bVar15 * (iVar19 + -1)) >> 8) + 1;
      if ((uint)(iVar23 * 0x10000) <= uVar22) break;
      param_1[4] = uVar22;
      *param_1 = iVar23;
      *(int *)(param_4 + iVar28) = *(int *)(param_4 + iVar28) + 1;
      sVar26 = *psVar21;
      local_444 = local_444 + -1;
      if (local_444 == 0) {
        iVar29 = iVar29 + 1;
        local_444 = (int)param_10[iVar29];
      }
      iVar19 = iVar30 * 2;
      iVar30 = iVar30 + 1;
      sVar16 = psVar21[1];
      abStack_428[*(short *)(param_8 + iVar19)] = 0;
      param_7 = (int)(abStack_428[sVar26] + 1 + (uint)abStack_428[sVar16]) >> 1;
      pbVar27 = (byte *)(iVar29 * 0x42 + param_7 * 0xb + param_6);
      psVar21 = psVar21 + 2;
      if (param_3 == iVar30) {
        return iVar30;
      }
    }
    iVar19 = iVar19 - iVar23;
    iVar28 = uVar22 + iVar23 * -0x10000;
    *param_1 = iVar19;
    uVar22 = (uint)(byte)(&DAT_0058074c)[iVar19];
    param_1[4] = iVar28;
    uVar17 = uVar17 + uVar22;
    bVar15 = pbVar27[2];
    iVar23 = (int)*(short *)(param_8 + iVar30 * 2);
    iVar19 = iVar19 << uVar22;
    uVar22 = iVar28 << uVar22;
    *param_1 = iVar19;
    if ((-1 < (int)uVar17) && (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
      param_1[2] = (int)(puVar31 + 1);
      uVar18 = uVar17 & 0xff;
      uVar17 = uVar17 - 0x10;
      uVar22 = uVar22 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar18;
    }
    param_1[1] = uVar17;
    iVar28 = ((int)((uint)bVar15 * (iVar19 + -1)) >> 8) + 1;
    if (uVar22 < (uint)(iVar28 * 0x10000)) {
      *param_1 = iVar28;
      param_1[4] = uVar22;
      sVar26 = 1;
      abStack_428[iVar23] = 1;
      iVar19 = param_7 * 0xc + iVar29 * 0x48 + param_4;
      *(int *)(iVar19 + 4) = *(int *)(iVar19 + 4) + 1;
      iVar19 = *param_1;
      uVar18 = param_1[1];
      uVar22 = param_1[4];
    }
    else {
      *param_1 = iVar19 - iVar28;
      param_1[4] = uVar22 + iVar28 * -0x10000;
      if (pbVar27[3] == 0) {
        uVar20 = *(undefined4 *)(&DAT_005829ec + (uint)pbVar27[2] * 8);
        *(undefined4 *)(pbVar27 + 3) = *(undefined4 *)(&DAT_005829e8 + (uint)pbVar27[2] * 8);
        *(undefined4 *)(pbVar27 + 7) = uVar20;
      }
      iVar19 = param_7 * 0xc + iVar29 * 0x48 + param_4;
      *(int *)(iVar19 + 8) = *(int *)(iVar19 + 8) + 1;
      uVar22 = (uint)(byte)(&DAT_0058074c)[*param_1];
      bVar15 = pbVar27[3];
      uVar18 = uVar22 + param_1[1];
      iVar19 = *param_1 << uVar22;
      uVar22 = param_1[4] << uVar22;
      *param_1 = iVar19;
      if ((-1 < (int)uVar18) && (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
        param_1[2] = (int)(puVar31 + 1);
        uVar17 = uVar18 & 0xff;
        uVar18 = uVar18 - 0x10;
        uVar22 = uVar22 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar17;
      }
      param_1[1] = uVar18;
      iVar28 = (int)((uint)bVar15 * (iVar19 + -1)) >> 8;
      iVar25 = iVar28 + 1;
      if (uVar22 < (uint)(iVar25 * 0x10000)) {
        *param_1 = iVar25;
        param_1[4] = uVar22;
        uVar17 = (uint)(byte)(&DAT_0058074d)[iVar28];
        bVar15 = pbVar27[4];
        iVar25 = iVar25 << uVar17;
        uVar22 = uVar22 << uVar17;
        uVar18 = uVar18 + uVar17;
        *param_1 = iVar25;
        if ((-1 < (int)uVar18) && (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3]))
        {
          param_1[2] = (int)(puVar31 + 1);
          uVar17 = uVar18 & 0xff;
          uVar18 = uVar18 - 0x10;
          uVar22 = uVar22 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar17;
        }
        param_1[1] = uVar18;
        iVar19 = ((int)((uint)bVar15 * (iVar25 + -1)) >> 8) + 1;
        if (uVar22 < (uint)(iVar19 * 0x10000)) {
          param_1[4] = uVar22;
          sVar26 = 2;
          abStack_428[iVar23] = 2;
        }
        else {
          iVar25 = iVar25 - iVar19;
          iVar19 = uVar22 + iVar19 * -0x10000;
          *param_1 = iVar25;
          param_1[4] = iVar19;
          uVar22 = (uint)(byte)(&DAT_0058074c)[iVar25];
          bVar15 = pbVar27[5];
          uVar18 = uVar18 + uVar22;
          iVar25 = iVar25 << uVar22;
          uVar22 = iVar19 << uVar22;
          *param_1 = iVar25;
          if ((-1 < (int)uVar18) && (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])
             ) {
            param_1[2] = (int)(puVar31 + 1);
            uVar17 = uVar18 & 0xff;
            uVar18 = uVar18 - 0x10;
            uVar22 = uVar22 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar17;
          }
          param_1[1] = uVar18;
          iVar19 = ((int)((uint)bVar15 * (iVar25 + -1)) >> 8) + 1;
          bVar1 = (uint)(iVar19 * 0x10000) <= uVar22;
          if (bVar1) {
            uVar22 = uVar22 + iVar19 * -0x10000;
            iVar19 = iVar25 - iVar19;
          }
          sVar26 = bVar1 + 3;
          param_1[4] = uVar22;
          abStack_428[iVar23] = 3;
        }
      }
      else {
        iVar28 = uVar22 + iVar25 * -0x10000;
        iVar19 = iVar19 - iVar25;
        param_1[4] = iVar28;
        *param_1 = iVar19;
        uVar22 = (uint)(byte)(&DAT_0058074c)[iVar19];
        bVar15 = pbVar27[6];
        uVar18 = uVar18 + uVar22;
        iVar19 = iVar19 << uVar22;
        uVar22 = iVar28 << uVar22;
        *param_1 = iVar19;
        if ((-1 < (int)uVar18) && (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3]))
        {
          param_1[2] = (int)(puVar31 + 1);
          uVar17 = uVar18 & 0xff;
          uVar18 = uVar18 - 0x10;
          uVar22 = uVar22 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar17;
        }
        param_1[1] = uVar18;
        iVar28 = (int)((uint)bVar15 * (iVar19 + -1)) >> 8;
        iVar25 = iVar28 + 1;
        if (uVar22 < (uint)(iVar25 * 0x10000)) {
          *param_1 = iVar25;
          param_1[4] = uVar22;
          uVar17 = (uint)(byte)(&DAT_0058074d)[iVar28];
          bVar15 = pbVar27[7];
          uVar18 = uVar18 + uVar17;
          iVar25 = iVar25 << uVar17;
          uVar22 = uVar22 << uVar17;
          *param_1 = iVar25;
          abStack_428[iVar23] = 4;
          if ((-1 < (int)uVar18) && (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])
             ) {
            param_1[2] = (int)(puVar31 + 1);
            uVar17 = uVar18 & 0xff;
            uVar18 = uVar18 - 0x10;
            uVar22 = uVar22 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar17;
          }
          param_1[1] = uVar18;
          iVar19 = (int)((uint)bVar15 * (iVar25 + -1)) >> 8;
          iVar28 = iVar19 + 1;
          if (uVar22 < (uint)(iVar28 * 0x10000)) {
            param_1[4] = uVar22;
            uVar17 = (uint)(byte)(&DAT_0058074d)[iVar19];
            iVar28 = iVar28 << uVar17;
            uVar22 = uVar22 << uVar17;
            uVar18 = uVar18 + uVar17;
            *param_1 = iVar28;
            if ((-1 < (int)uVar18) &&
               (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
              param_1[2] = (int)(puVar31 + 1);
              uVar17 = uVar18 & 0xff;
              uVar18 = uVar18 - 0x10;
              uVar22 = uVar22 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar17;
            }
            param_1[1] = uVar18;
            iVar19 = ((iVar28 + -1) * 0x9f >> 8) + 1;
            bVar1 = (uint)(iVar19 * 0x10000) <= uVar22;
            if (bVar1) {
              uVar22 = uVar22 + iVar19 * -0x10000;
              iVar19 = iVar28 - iVar19;
            }
            param_1[4] = uVar22;
            sVar26 = bVar1 + 5;
          }
          else {
            iVar24 = uVar22 + iVar28 * -0x10000;
            param_1[4] = iVar24;
            uVar17 = (uint)(byte)(&DAT_0058074c)[iVar25 - iVar28];
            iVar19 = iVar25 - iVar28 << uVar17;
            uVar22 = iVar24 << uVar17;
            uVar18 = uVar18 + uVar17;
            *param_1 = iVar19;
            if ((-1 < (int)uVar18) &&
               (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
              param_1[2] = (int)(puVar31 + 1);
              uVar17 = uVar18 & 0xff;
              uVar18 = uVar18 - 0x10;
              uVar22 = uVar22 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar17;
            }
            param_1[1] = uVar18;
            iVar28 = ((iVar19 + -1) * 0xa5 >> 8) + 1;
            bVar1 = (uint)(iVar28 * 0x10000) <= uVar22;
            if (bVar1) {
              uVar22 = uVar22 + iVar28 * -0x10000;
              iVar28 = iVar19 - iVar28;
            }
            param_1[4] = uVar22;
            uVar17 = (uint)(byte)(&DAT_0058074c)[iVar28];
            uVar18 = uVar18 + uVar17;
            iVar28 = iVar28 << uVar17;
            uVar22 = uVar22 << uVar17;
            *param_1 = iVar28;
            if ((-1 < (int)uVar18) &&
               (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
              param_1[2] = (int)(puVar31 + 1);
              uVar17 = uVar18 & 0xff;
              uVar18 = uVar18 - 0x10;
              uVar22 = uVar22 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar17;
            }
            param_1[1] = uVar18;
            iVar19 = ((iVar28 + -1) * 0x91 >> 8) + 1;
            bVar2 = (uint)(iVar19 * 0x10000) <= uVar22;
            if (bVar2) {
              uVar22 = uVar22 + iVar19 * -0x10000;
              iVar19 = iVar28 - iVar19;
            }
            param_1[4] = uVar22;
            sVar26 = (ushort)bVar2 + (ushort)bVar1 * 2 + 7;
          }
        }
        else {
          iVar28 = uVar22 + iVar25 * -0x10000;
          iVar19 = iVar19 - iVar25;
          param_1[4] = iVar28;
          *param_1 = iVar19;
          uVar17 = (uint)(byte)(&DAT_0058074c)[iVar19];
          abStack_428[iVar23] = 5;
          iVar19 = iVar19 << uVar17;
          uVar22 = iVar28 << uVar17;
          uVar18 = uVar18 + uVar17;
          bVar15 = pbVar27[8];
          *param_1 = iVar19;
          if ((-1 < (int)uVar18) && (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])
             ) {
            param_1[2] = (int)(puVar31 + 1);
            uVar17 = uVar18 & 0xff;
            uVar18 = uVar18 - 0x10;
            uVar22 = uVar22 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar17;
          }
          param_1[1] = uVar18;
          iVar28 = (int)((uint)bVar15 * (iVar19 + -1)) >> 8;
          iVar25 = iVar28 + 1;
          if (uVar22 < (uint)(iVar25 * 0x10000)) {
            *param_1 = iVar25;
            param_1[4] = uVar22;
            uVar17 = (uint)(byte)(&DAT_0058074d)[iVar28];
            bVar15 = pbVar27[9];
            uVar18 = uVar18 + uVar17;
            iVar25 = iVar25 << uVar17;
            uVar22 = uVar22 << uVar17;
            *param_1 = iVar25;
            if ((-1 < (int)uVar18) &&
               (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
              param_1[2] = (int)(puVar31 + 1);
              uVar17 = uVar18 & 0xff;
              uVar18 = uVar18 - 0x10;
              uVar22 = uVar22 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar17;
            }
            param_1[1] = uVar18;
            iVar19 = (int)((uint)bVar15 * (iVar25 + -1)) >> 8;
            iVar28 = iVar19 + 1;
            if (uVar22 < (uint)(iVar28 * 0x10000)) {
              param_1[4] = uVar22;
              uVar17 = (uint)(byte)(&DAT_0058074d)[iVar19];
              uVar18 = uVar18 + uVar17;
              iVar28 = iVar28 << uVar17;
              uVar22 = uVar22 << uVar17;
              *param_1 = iVar28;
              if ((-1 < (int)uVar18) &&
                 (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
                param_1[2] = (int)(puVar31 + 1);
                uVar17 = uVar18 & 0xff;
                uVar18 = uVar18 - 0x10;
                uVar22 = uVar22 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar17;
              }
              param_1[1] = uVar18;
              iVar19 = ((iVar28 + -1) * 0xad >> 8) + 1;
              bVar1 = (uint)(iVar19 * 0x10000) <= uVar22;
              if (bVar1) {
                uVar22 = uVar22 + iVar19 * -0x10000;
                iVar19 = iVar28 - iVar19;
              }
              param_1[4] = uVar22;
              uVar17 = (uint)(byte)(&DAT_0058074c)[iVar19];
              uVar18 = uVar18 + uVar17;
              iVar19 = iVar19 << uVar17;
              uVar22 = uVar22 << uVar17;
              *param_1 = iVar19;
              if ((-1 < (int)uVar18) &&
                 (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
                param_1[2] = (int)(puVar31 + 1);
                uVar17 = uVar18 & 0xff;
                uVar18 = uVar18 - 0x10;
                uVar22 = uVar22 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar17;
              }
              param_1[1] = uVar18;
              iVar28 = ((iVar19 + -1) * 0x94 >> 8) + 1;
              bVar2 = (uint)(iVar28 * 0x10000) <= uVar22;
              if (bVar2) {
                uVar22 = uVar22 + iVar28 * -0x10000;
                iVar28 = iVar19 - iVar28;
              }
              param_1[4] = uVar22;
              uVar17 = (uint)(byte)(&DAT_0058074c)[iVar28];
              sVar26 = (ushort)bVar1 * 4 + 0xb + (ushort)bVar2 * 2;
              uVar22 = uVar22 << uVar17;
              iVar28 = iVar28 << uVar17;
              uVar18 = uVar18 + uVar17;
              *param_1 = iVar28;
              if ((-1 < (int)uVar18) &&
                 (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
                param_1[2] = (int)(puVar31 + 1);
                uVar17 = uVar18 & 0xff;
                uVar18 = uVar18 - 0x10;
                uVar22 = uVar22 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar17;
              }
              iVar19 = iVar28 + -1;
              iVar25 = 0x8c;
            }
            else {
              iVar19 = uVar22 + iVar28 * -0x10000;
              param_1[4] = iVar19;
              uVar22 = (uint)(byte)(&DAT_0058074c)[iVar25 - iVar28];
              uVar18 = uVar18 + uVar22;
              iVar28 = iVar25 - iVar28 << uVar22;
              uVar22 = iVar19 << uVar22;
              *param_1 = iVar28;
              if ((-1 < (int)uVar18) &&
                 (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
                param_1[2] = (int)(puVar31 + 1);
                uVar17 = uVar18 & 0xff;
                uVar18 = uVar18 - 0x10;
                uVar22 = uVar22 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar17;
              }
              param_1[1] = uVar18;
              iVar19 = ((iVar28 + -1) * 0xb0 >> 8) + 1;
              bVar1 = (uint)(iVar19 * 0x10000) <= uVar22;
              if (bVar1) {
                uVar22 = uVar22 + iVar19 * -0x10000;
                iVar19 = iVar28 - iVar19;
              }
              param_1[4] = uVar22;
              uVar17 = (uint)(byte)(&DAT_0058074c)[iVar19];
              uVar18 = uVar18 + uVar17;
              iVar19 = iVar19 << uVar17;
              uVar22 = uVar22 << uVar17;
              *param_1 = iVar19;
              if ((-1 < (int)uVar18) &&
                 (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
                param_1[2] = (int)(puVar31 + 1);
                uVar17 = uVar18 & 0xff;
                uVar18 = uVar18 - 0x10;
                uVar22 = uVar22 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar17;
              }
              param_1[1] = uVar18;
              iVar25 = ((iVar19 + -1) * 0x9b >> 8) + 1;
              bVar2 = (uint)(iVar25 * 0x10000) <= uVar22;
              if (bVar2) {
                uVar22 = uVar22 + iVar25 * -0x10000;
                iVar25 = iVar19 - iVar25;
              }
              param_1[4] = uVar22;
              uVar17 = (uint)(byte)(&DAT_0058074c)[iVar25];
              uVar18 = uVar18 + uVar17;
              iVar25 = iVar25 << uVar17;
              uVar22 = uVar22 << uVar17;
              *param_1 = iVar25;
              if ((-1 < (int)uVar18) &&
                 (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
                param_1[2] = (int)(puVar31 + 1);
                uVar17 = uVar18 & 0xff;
                uVar18 = uVar18 - 0x10;
                uVar22 = uVar22 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar17;
              }
              param_1[1] = uVar18;
              iVar28 = ((iVar25 + -1) * 0x8c >> 8) + 1;
              bVar14 = (uint)(iVar28 * 0x10000) <= uVar22;
              if (bVar14) {
                uVar22 = uVar22 + iVar28 * -0x10000;
                iVar28 = iVar25 - iVar28;
              }
              param_1[4] = uVar22;
              uVar17 = (uint)(byte)(&DAT_0058074c)[iVar28];
              sVar26 = (ushort)bVar1 * 8 + 0x13 + (ushort)bVar2 * 4 + (ushort)bVar14 * 2;
              iVar28 = iVar28 << uVar17;
              uVar22 = uVar22 << uVar17;
              uVar18 = uVar18 + uVar17;
              *param_1 = iVar28;
              if ((-1 < (int)uVar18) &&
                 (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
                param_1[2] = (int)(puVar31 + 1);
                uVar17 = uVar18 & 0xff;
                uVar18 = uVar18 - 0x10;
                uVar22 = uVar22 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar17;
              }
              iVar19 = iVar28 + -1;
              iVar25 = 0x87;
            }
          }
          else {
            iVar19 = iVar19 - iVar25;
            iVar28 = uVar22 + iVar25 * -0x10000;
            *param_1 = iVar19;
            param_1[4] = iVar28;
            uVar22 = (uint)(byte)(&DAT_0058074c)[iVar19];
            bVar15 = pbVar27[10];
            uVar18 = uVar18 + uVar22;
            iVar19 = iVar19 << uVar22;
            uVar22 = iVar28 << uVar22;
            *param_1 = iVar19;
            if ((-1 < (int)uVar18) &&
               (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
              param_1[2] = (int)(puVar31 + 1);
              uVar17 = uVar18 & 0xff;
              uVar18 = uVar18 - 0x10;
              uVar22 = uVar22 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar17;
            }
            param_1[1] = uVar18;
            iVar28 = (int)((uint)bVar15 * (iVar19 + -1)) >> 8;
            iVar25 = iVar28 + 1;
            if ((uint)(iVar25 * 0x10000) <= uVar22) {
              iVar28 = uVar22 + iVar25 * -0x10000;
              param_1[4] = iVar28;
              uVar22 = (uint)(byte)(&DAT_0058074c)[iVar19 - iVar25];
              uVar18 = uVar18 + uVar22;
              iVar19 = iVar19 - iVar25 << uVar22;
              uVar22 = iVar28 << uVar22;
              *param_1 = iVar19;
              if ((-1 < (int)uVar18) &&
                 (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
                param_1[2] = (int)(puVar31 + 1);
                uVar17 = uVar18 & 0xff;
                uVar18 = uVar18 - 0x10;
                uVar22 = uVar22 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar17;
              }
              param_1[1] = uVar18;
              iVar28 = ((iVar19 + -1) * 0xfe >> 8) + 1;
              bVar1 = (uint)(iVar28 * 0x10000) <= uVar22;
              if (bVar1) {
                uVar22 = uVar22 + iVar28 * -0x10000;
                iVar28 = iVar19 - iVar28;
              }
              param_1[4] = uVar22;
              uVar17 = (uint)(byte)(&DAT_0058074c)[iVar28];
              uVar18 = uVar18 + uVar17;
              iVar28 = iVar28 << uVar17;
              uVar22 = uVar22 << uVar17;
              *param_1 = iVar28;
              if ((-1 < (int)uVar18) &&
                 (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
                param_1[2] = (int)(puVar31 + 1);
                uVar17 = uVar18 & 0xff;
                uVar18 = uVar18 - 0x10;
                uVar22 = uVar22 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar17;
              }
              param_1[1] = uVar18;
              iVar19 = ((iVar28 + -1) * 0xfe >> 8) + 1;
              bVar2 = (uint)(iVar19 * 0x10000) <= uVar22;
              if (bVar2) {
                uVar22 = uVar22 + iVar19 * -0x10000;
                iVar19 = iVar28 - iVar19;
              }
              param_1[4] = uVar22;
              uVar17 = (uint)(byte)(&DAT_0058074c)[iVar19];
              uVar18 = uVar18 + uVar17;
              iVar19 = iVar19 << uVar17;
              uVar22 = uVar22 << uVar17;
              *param_1 = iVar19;
              if ((-1 < (int)uVar18) &&
                 (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
                param_1[2] = (int)(puVar31 + 1);
                uVar17 = uVar18 & 0xff;
                uVar18 = uVar18 - 0x10;
                uVar22 = uVar22 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar17;
              }
              param_1[1] = uVar18;
              iVar28 = ((iVar19 + -1) * 0xfe >> 8) + 1;
              bVar14 = (uint)(iVar28 * 0x10000) <= uVar22;
              if (bVar14) {
                uVar22 = uVar22 + iVar28 * -0x10000;
                iVar28 = iVar19 - iVar28;
              }
              param_1[4] = uVar22;
              uVar17 = (uint)(byte)(&DAT_0058074c)[iVar28];
              uVar18 = uVar18 + uVar17;
              iVar28 = iVar28 << uVar17;
              uVar22 = uVar22 << uVar17;
              *param_1 = iVar28;
              if ((-1 < (int)uVar18) &&
                 (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
                param_1[2] = (int)(puVar31 + 1);
                uVar17 = uVar18 & 0xff;
                uVar18 = uVar18 - 0x10;
                uVar22 = uVar22 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar17;
              }
              param_1[1] = uVar18;
              iVar19 = ((iVar28 + -1) * 0xfc >> 8) + 1;
              bVar4 = (uint)(iVar19 * 0x10000) <= uVar22;
              if (bVar4) {
                uVar22 = uVar22 + iVar19 * -0x10000;
                iVar19 = iVar28 - iVar19;
              }
              param_1[4] = uVar22;
              uVar17 = (uint)(byte)(&DAT_0058074c)[iVar19];
              uVar18 = uVar18 + uVar17;
              iVar19 = iVar19 << uVar17;
              uVar22 = uVar22 << uVar17;
              *param_1 = iVar19;
              if ((-1 < (int)uVar18) &&
                 (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
                param_1[2] = (int)(puVar31 + 1);
                uVar17 = uVar18 & 0xff;
                uVar18 = uVar18 - 0x10;
                uVar22 = uVar22 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar17;
              }
              param_1[1] = uVar18;
              iVar28 = ((iVar19 + -1) * 0xf9 >> 8) + 1;
              bVar5 = (uint)(iVar28 * 0x10000) <= uVar22;
              if (bVar5) {
                uVar22 = uVar22 + iVar28 * -0x10000;
                iVar28 = iVar19 - iVar28;
              }
              param_1[4] = uVar22;
              uVar17 = (uint)(byte)(&DAT_0058074c)[iVar28];
              uVar18 = uVar18 + uVar17;
              iVar28 = iVar28 << uVar17;
              uVar22 = uVar22 << uVar17;
              *param_1 = iVar28;
              if ((-1 < (int)uVar18) &&
                 (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
                param_1[2] = (int)(puVar31 + 1);
                uVar17 = uVar18 & 0xff;
                uVar18 = uVar18 - 0x10;
                uVar22 = uVar22 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar17;
              }
              param_1[1] = uVar18;
              iVar19 = ((iVar28 + -1) * 0xf3 >> 8) + 1;
              bVar6 = (uint)(iVar19 * 0x10000) <= uVar22;
              if (bVar6) {
                uVar22 = uVar22 + iVar19 * -0x10000;
                iVar19 = iVar28 - iVar19;
              }
              param_1[4] = uVar22;
              uVar17 = (uint)(byte)(&DAT_0058074c)[iVar19];
              uVar18 = uVar18 + uVar17;
              iVar19 = iVar19 << uVar17;
              uVar22 = uVar22 << uVar17;
              *param_1 = iVar19;
              if ((-1 < (int)uVar18) &&
                 (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
                param_1[2] = (int)(puVar31 + 1);
                uVar17 = uVar18 & 0xff;
                uVar18 = uVar18 - 0x10;
                uVar22 = uVar22 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar17;
              }
              param_1[1] = uVar18;
              iVar28 = ((iVar19 + -1) * 0xe6 >> 8) + 1;
              bVar7 = (uint)(iVar28 * 0x10000) <= uVar22;
              if (bVar7) {
                uVar22 = uVar22 + iVar28 * -0x10000;
                iVar28 = iVar19 - iVar28;
              }
              param_1[4] = uVar22;
              uVar17 = (uint)(byte)(&DAT_0058074c)[iVar28];
              uVar18 = uVar18 + uVar17;
              iVar28 = iVar28 << uVar17;
              uVar22 = uVar22 << uVar17;
              *param_1 = iVar28;
              if ((-1 < (int)uVar18) &&
                 (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
                param_1[2] = (int)(puVar31 + 1);
                uVar17 = uVar18 & 0xff;
                uVar18 = uVar18 - 0x10;
                uVar22 = uVar22 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar17;
              }
              param_1[1] = uVar18;
              iVar19 = ((iVar28 + -1) * 0xc4 >> 8) + 1;
              bVar8 = (uint)(iVar19 * 0x10000) <= uVar22;
              if (bVar8) {
                uVar22 = uVar22 + iVar19 * -0x10000;
                iVar19 = iVar28 - iVar19;
              }
              param_1[4] = uVar22;
              uVar17 = (uint)(byte)(&DAT_0058074c)[iVar19];
              uVar18 = uVar18 + uVar17;
              iVar19 = iVar19 << uVar17;
              uVar22 = uVar22 << uVar17;
              *param_1 = iVar19;
              if ((-1 < (int)uVar18) &&
                 (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
                param_1[2] = (int)(puVar31 + 1);
                uVar17 = uVar18 & 0xff;
                uVar18 = uVar18 - 0x10;
                uVar22 = uVar22 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar17;
              }
              param_1[1] = uVar18;
              iVar28 = ((iVar19 + -1) * 0xb1 >> 8) + 1;
              bVar9 = (uint)(iVar28 * 0x10000) <= uVar22;
              if (bVar9) {
                uVar22 = uVar22 + iVar28 * -0x10000;
                iVar28 = iVar19 - iVar28;
              }
              param_1[4] = uVar22;
              uVar17 = (uint)(byte)(&DAT_0058074c)[iVar28];
              uVar18 = uVar18 + uVar17;
              iVar28 = iVar28 << uVar17;
              uVar22 = uVar22 << uVar17;
              *param_1 = iVar28;
              if ((-1 < (int)uVar18) &&
                 (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
                param_1[2] = (int)(puVar31 + 1);
                uVar17 = uVar18 & 0xff;
                uVar18 = uVar18 - 0x10;
                uVar22 = uVar22 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar17;
              }
              param_1[1] = uVar18;
              iVar19 = ((iVar28 + -1) * 0x99 >> 8) + 1;
              bVar10 = (uint)(iVar19 * 0x10000) <= uVar22;
              if (bVar10) {
                uVar22 = uVar22 + iVar19 * -0x10000;
                iVar19 = iVar28 - iVar19;
              }
              param_1[4] = uVar22;
              uVar17 = (uint)(byte)(&DAT_0058074c)[iVar19];
              uVar18 = uVar18 + uVar17;
              iVar19 = iVar19 << uVar17;
              uVar22 = uVar22 << uVar17;
              *param_1 = iVar19;
              if ((-1 < (int)uVar18) &&
                 (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
                param_1[2] = (int)(puVar31 + 1);
                uVar17 = uVar18 & 0xff;
                uVar18 = uVar18 - 0x10;
                uVar22 = uVar22 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar17;
              }
              param_1[1] = uVar18;
              iVar28 = ((iVar19 + -1) * 0x8c >> 8) + 1;
              bVar11 = (uint)(iVar28 * 0x10000) <= uVar22;
              if (bVar11) {
                uVar22 = uVar22 + iVar28 * -0x10000;
                iVar28 = iVar19 - iVar28;
              }
              param_1[4] = uVar22;
              uVar17 = (uint)(byte)(&DAT_0058074c)[iVar28];
              uVar18 = uVar18 + uVar17;
              iVar28 = iVar28 << uVar17;
              uVar22 = uVar22 << uVar17;
              *param_1 = iVar28;
              if ((-1 < (int)uVar18) &&
                 (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
                param_1[2] = (int)(puVar31 + 1);
                uVar17 = uVar18 & 0xff;
                uVar18 = uVar18 - 0x10;
                uVar22 = uVar22 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar17;
              }
              param_1[1] = uVar18;
              iVar19 = ((iVar28 + -1) * 0x85 >> 8) + 1;
              bVar12 = (uint)(iVar19 * 0x10000) <= uVar22;
              if (bVar12) {
                uVar22 = uVar22 + iVar19 * -0x10000;
                iVar19 = iVar28 - iVar19;
              }
              param_1[4] = uVar22;
              uVar17 = (uint)(byte)(&DAT_0058074c)[iVar19];
              uVar18 = uVar18 + uVar17;
              iVar19 = iVar19 << uVar17;
              uVar22 = uVar22 << uVar17;
              *param_1 = iVar19;
              if ((-1 < (int)uVar18) &&
                 (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
                param_1[2] = (int)(puVar31 + 1);
                uVar17 = uVar18 & 0xff;
                uVar18 = uVar18 - 0x10;
                uVar22 = uVar22 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar17;
              }
              param_1[1] = uVar18;
              iVar28 = ((iVar19 + -1) * 0x82 >> 8) + 1;
              bVar13 = (uint)(iVar28 * 0x10000) <= uVar22;
              if (bVar13) {
                uVar22 = uVar22 + iVar28 * -0x10000;
                iVar28 = iVar19 - iVar28;
              }
              param_1[4] = uVar22;
              uVar17 = (uint)(byte)(&DAT_0058074c)[iVar28];
              iVar28 = iVar28 << uVar17;
              uVar22 = uVar22 << uVar17;
              uVar18 = uVar18 + uVar17;
              *param_1 = iVar28;
              if ((-1 < (int)uVar18) &&
                 (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
                param_1[2] = (int)(puVar31 + 1);
                uVar17 = uVar18 & 0xff;
                uVar18 = uVar18 - 0x10;
                uVar22 = uVar22 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar17;
              }
              param_1[1] = uVar18;
              iVar19 = ((iVar28 + -1) * 0x81 >> 8) + 1;
              bVar3 = (uint)(iVar19 * 0x10000) <= uVar22;
              if (bVar3) {
                uVar22 = uVar22 + iVar19 * -0x10000;
                iVar19 = iVar28 - iVar19;
              }
              param_1[4] = uVar22;
              sVar26 = (ushort)bVar3 +
                       (ushort)bVar1 * 0x2000 + 0x43 + (ushort)bVar2 * 0x1000 +
                       (ushort)bVar14 * 0x800 + (ushort)bVar4 * 0x400 + (ushort)bVar5 * 0x200 +
                       (ushort)bVar6 * 0x100 + (ushort)bVar7 * 0x80 + (ushort)bVar8 * 0x40 +
                       (ushort)bVar9 * 0x20 + (ushort)bVar10 * 0x10 + (ushort)bVar11 * 8 +
                       (ushort)bVar12 * 4 + (ushort)bVar13 * 2;
              goto LAB_003a3f82;
            }
            param_1[4] = uVar22;
            uVar17 = (uint)(byte)(&DAT_0058074d)[iVar28];
            uVar18 = uVar18 + uVar17;
            iVar25 = iVar25 << uVar17;
            uVar22 = uVar22 << uVar17;
            *param_1 = iVar25;
            if ((-1 < (int)uVar18) &&
               (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
              param_1[2] = (int)(puVar31 + 1);
              uVar17 = uVar18 & 0xff;
              uVar18 = uVar18 - 0x10;
              uVar22 = uVar22 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar17;
            }
            param_1[1] = uVar18;
            iVar19 = ((iVar25 + -1) * 0xb4 >> 8) + 1;
            bVar1 = (uint)(iVar19 * 0x10000) <= uVar22;
            if (bVar1) {
              uVar22 = uVar22 + iVar19 * -0x10000;
              iVar19 = iVar25 - iVar19;
            }
            param_1[4] = uVar22;
            uVar17 = (uint)(byte)(&DAT_0058074c)[iVar19];
            uVar18 = uVar18 + uVar17;
            iVar19 = iVar19 << uVar17;
            uVar22 = uVar22 << uVar17;
            *param_1 = iVar19;
            if ((-1 < (int)uVar18) &&
               (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
              param_1[2] = (int)(puVar31 + 1);
              uVar17 = uVar18 & 0xff;
              uVar18 = uVar18 - 0x10;
              uVar22 = uVar22 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar17;
            }
            param_1[1] = uVar18;
            iVar28 = ((iVar19 + -1) * 0x9d >> 8) + 1;
            bVar2 = (uint)(iVar28 * 0x10000) <= uVar22;
            if (bVar2) {
              uVar22 = uVar22 + iVar28 * -0x10000;
              iVar28 = iVar19 - iVar28;
            }
            param_1[4] = uVar22;
            uVar17 = (uint)(byte)(&DAT_0058074c)[iVar28];
            uVar18 = uVar18 + uVar17;
            iVar28 = iVar28 << uVar17;
            uVar22 = uVar22 << uVar17;
            *param_1 = iVar28;
            if ((-1 < (int)uVar18) &&
               (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
              param_1[2] = (int)(puVar31 + 1);
              uVar17 = uVar18 & 0xff;
              uVar18 = uVar18 - 0x10;
              uVar22 = uVar22 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar17;
            }
            param_1[1] = uVar18;
            iVar19 = ((iVar28 + -1) * 0x8d >> 8) + 1;
            bVar14 = (uint)(iVar19 * 0x10000) <= uVar22;
            if (bVar14) {
              uVar22 = uVar22 + iVar19 * -0x10000;
              iVar19 = iVar28 - iVar19;
            }
            param_1[4] = uVar22;
            uVar17 = (uint)(byte)(&DAT_0058074c)[iVar19];
            uVar18 = uVar18 + uVar17;
            iVar19 = iVar19 << uVar17;
            uVar22 = uVar22 << uVar17;
            *param_1 = iVar19;
            if ((-1 < (int)uVar18) &&
               (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
              param_1[2] = (int)(puVar31 + 1);
              uVar17 = uVar18 & 0xff;
              uVar18 = uVar18 - 0x10;
              uVar22 = uVar22 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar17;
            }
            param_1[1] = uVar18;
            iVar28 = ((iVar19 + -1) * 0x86 >> 8) + 1;
            bVar4 = (uint)(iVar28 * 0x10000) <= uVar22;
            if (bVar4) {
              uVar22 = uVar22 + iVar28 * -0x10000;
              iVar28 = iVar19 - iVar28;
            }
            param_1[4] = uVar22;
            uVar17 = (uint)(byte)(&DAT_0058074c)[iVar28];
            sVar26 = (ushort)bVar1 * 0x10 + 0x23 + (ushort)bVar2 * 8 + (ushort)bVar14 * 4 +
                     (ushort)bVar4 * 2;
            iVar28 = iVar28 << uVar17;
            uVar22 = uVar22 << uVar17;
            uVar18 = uVar18 + uVar17;
            *param_1 = iVar28;
            if ((-1 < (int)uVar18) &&
               (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
              param_1[2] = (int)(puVar31 + 1);
              uVar17 = uVar18 & 0xff;
              uVar18 = uVar18 - 0x10;
              uVar22 = uVar22 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar17;
            }
            iVar19 = iVar28 + -1;
            iVar25 = 0x82;
          }
          param_1[1] = uVar18;
          iVar19 = (iVar25 * iVar19 >> 8) + 1;
          bVar1 = (uint)(iVar19 * 0x10000) <= uVar22;
          if (bVar1) {
            uVar22 = uVar22 + iVar19 * -0x10000;
            iVar19 = iVar28 - iVar19;
          }
          param_1[4] = uVar22;
          sVar26 = (ushort)bVar1 + sVar26;
        }
      }
    }
LAB_003a3f82:
    local_444 = local_444 + -1;
    if (local_444 == 0) {
      iVar29 = iVar29 + 1;
      local_444 = (int)param_10[iVar29];
    }
    uVar17 = (uint)(byte)(&DAT_0058074c)[iVar19];
    iVar19 = iVar19 << uVar17;
    uVar22 = uVar22 << uVar17;
    uVar17 = uVar17 + uVar18;
    *param_1 = iVar19;
    if ((-1 < (int)uVar17) && (puVar31 = (ushort *)param_1[2], puVar31 < (ushort *)param_1[3])) {
      param_1[2] = (int)(puVar31 + 1);
      uVar18 = uVar17 & 0xff;
      uVar17 = uVar17 - 0x10;
      uVar22 = uVar22 | ((*puVar31 & 0xff) << 8 | (uint)(*puVar31 >> 8)) << uVar18;
    }
    param_1[1] = uVar17;
    iVar28 = ((iVar19 + -1) * 0x80 >> 8) + 1;
    if ((uint)(iVar28 * 0x10000) <= uVar22) {
      sVar26 = -sVar26;
      uVar22 = uVar22 + iVar28 * -0x10000;
      iVar28 = iVar19 - iVar28;
    }
    *param_1 = iVar28;
    param_1[4] = uVar22;
    psVar21 = param_11;
    if (iVar30 != 0) {
      psVar21 = param_11 + 1;
    }
    iVar25 = iVar30 * 4;
    *(short *)(param_2 + iVar23 * 2) = *psVar21 * sVar26;
    iVar19 = iVar30 * 4;
    iVar30 = iVar30 + 1;
    param_7 = (int)(abStack_428[*(short *)(param_9 + iVar19)] + 1 +
                   (uint)abStack_428[*(short *)(param_9 + iVar25 + 2)]) >> 1;
    iVar19 = param_7 * 0xb + iVar29 * 0x42;
    if (param_3 <= iVar30) {
      return iVar30;
    }
  } while( true );
}
