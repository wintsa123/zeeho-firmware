// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003a4c50，操作全局量 LAB_003a5b7e、DAT_0058074c，根据条件分支处理，包含循环遍历。
// 名称：FUN_003a5b04
// 地址：0x3a5b04
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003a5b04(int param_1,short *param_2,int param_3,int param_4)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  uint uVar6;
  short sVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int *piVar17;
  int iVar18;
  byte *pbVar19;
  uint uVar20;
  uint uVar21;
  ushort uVar22;
  uint uVar23;
  bool bVar24;
  bool bVar25;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;

  if (param_3 == 0xc) {
    param_2[0] = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    return;
  }
  iVar9 = *(int *)(param_1 + 0x43c);
  bVar1 = param_3 == 0xb;
  if (param_3 == 0xd) {
    FUN_003a4c50(param_1,param_2,*(undefined1 *)(iVar9 + 3),0,0,0xffffffff);
  }
  else {
    FUN_003a4c50(param_1,param_2,*(undefined1 *)(iVar9 + 3),0,bVar1,param_4);
    if (param_4 != -1) {
      if (*(char *)(iVar9 + 2) == '\0') {
        return;
      }
      FUN_003a4c50(param_1,param_2 + 2,*(undefined1 *)(iVar9 + 4),1,bVar1,param_4);
      return;
    }
  }
  if (*(char *)(param_1 + 0x47b) == '\0') {
    local_48 = (uint)*param_2;
    local_4c = (uint)param_2[1];
LAB_003a5b7e:
    if ((int)(local_4c << 0x1f) < 0) {
      if ((int)local_4c < 0) {
        sVar7 = (short)local_4c + 1;
      }
      else {
        sVar7 = (short)local_4c + -1;
      }
      local_4c = (uint)sVar7;
      param_2[1] = sVar7;
    }
    if ((local_48 & 1) == 0) {
      bVar25 = false;
    }
    else {
      bVar25 = false;
      if ((int)local_48 < 0) {
        sVar7 = (short)local_48 + 1;
      }
      else {
        sVar7 = (short)local_48 + -1;
      }
      local_48 = (uint)sVar7;
      *param_2 = sVar7;
    }
  }
  else {
    local_48 = (uint)*param_2;
    uVar6 = local_48;
    if ((int)local_48 < 0) {
      uVar6 = -local_48;
    }
    if (0x3f < (uVar6 & 0xffff)) {
      local_4c = (uint)param_2[1];
      goto LAB_003a5b7e;
    }
    local_4c = (uint)param_2[1];
    uVar6 = local_4c;
    if ((int)local_4c < 0) {
      uVar6 = -local_4c;
    }
    if (0x3f < (uVar6 & 0xffff)) goto LAB_003a5b7e;
    bVar25 = true;
    local_4c._0_2_ = param_2[1];
  }
  if (param_3 == 0xd) {
    iVar3 = 0;
    iVar14 = *(int *)(param_1 + 0x41c);
    uVar6 = *(uint *)(param_1 + 0x420);
    local_40 = *(uint *)(param_1 + 0x42c);
    do {
      while( true ) {
        uVar20 = (uint)(byte)(&DAT_0058074c)[iVar14];
        bVar2 = *(byte *)(param_1 + 0x27b2 + iVar3);
        iVar10 = iVar14 << uVar20;
        uVar6 = uVar6 + uVar20;
        local_40 = local_40 << uVar20;
        *(int *)(param_1 + 0x41c) = iVar10;
        if (-1 < (int)uVar6) {
          puVar4 = *(ushort **)(param_1 + 0x424);
          if (puVar4 < *(ushort **)(param_1 + 0x428)) {
            *(ushort **)(param_1 + 0x424) = puVar4 + 1;
            uVar20 = uVar6 & 0xff;
            uVar6 = uVar6 - 0x10;
            local_40 = local_40 | ((*puVar4 & 0xff) << 8 | (uint)(*puVar4 >> 8)) << uVar20;
          }
        }
        *(uint *)(param_1 + 0x420) = uVar6;
        iVar14 = ((int)((uint)bVar2 * (iVar10 + -1)) >> 8) + 1;
        if (local_40 < (uint)(iVar14 * 0x10000)) break;
        local_40 = local_40 + iVar14 * -0x10000;
        iVar14 = iVar10 - iVar14;
        *(uint *)(param_1 + 0x42c) = local_40;
        *(int *)(param_1 + 0x41c) = iVar14;
        iVar3 = (int)(char)(&DAT_005832b9)[iVar3 * 2];
        if (iVar3 < 1) goto LAB_003a5c6c;
      }
      *(int *)(param_1 + 0x41c) = iVar14;
      *(uint *)(param_1 + 0x42c) = local_40;
      iVar3 = (int)(char)(&UNK_005832b8)[iVar3 * 2];
    } while (0 < iVar3);
LAB_003a5c6c:
    iVar10 = param_1 + iVar3 * -4;
    *(int *)(iVar10 + 0x44e4) = *(int *)(iVar10 + 0x44e4) + 1;
    if (iVar3 < -1) {
      uVar20 = (uint)(byte)(&DAT_0058074c)[iVar14];
      local_40 = local_40 << uVar20;
      uVar6 = uVar6 + uVar20;
      iVar14 = iVar14 << uVar20;
      *(int *)(param_1 + 0x41c) = iVar14;
      if ((-1 < (int)uVar6) &&
         (puVar4 = *(ushort **)(param_1 + 0x424), puVar4 < *(ushort **)(param_1 + 0x428))) {
        *(ushort **)(param_1 + 0x424) = puVar4 + 1;
        uVar20 = uVar6 & 0xff;
        uVar6 = uVar6 - 0x10;
        local_40 = local_40 | ((*puVar4 & 0xff) << 8 | (uint)(*puVar4 >> 8)) << uVar20;
      }
      iVar15 = 0;
      *(uint *)(param_1 + 0x420) = uVar6;
      iVar11 = ((int)((uint)*(byte *)(param_1 + 0x27b5) * (iVar14 + -1)) >> 8) + 1;
      uVar20 = local_40;
      iVar10 = iVar11;
      if ((uint)(iVar11 * 0x10000) <= local_40) {
        iVar10 = iVar14 - iVar11;
        uVar20 = local_40 + iVar11 * -0x10000;
      }
      *(int *)(param_1 + 0x41c) = iVar10;
      *(uint *)(param_1 + 0x42c) = uVar20;
      do {
        while( true ) {
          uVar21 = (uint)(byte)(&DAT_0058074c)[iVar10];
          bVar2 = *(byte *)(param_1 + 0x27b6 + iVar15);
          iVar14 = iVar10 << uVar21;
          uVar6 = uVar6 + uVar21;
          uVar20 = uVar20 << uVar21;
          *(int *)(param_1 + 0x41c) = iVar14;
          if (-1 < (int)uVar6) {
            puVar4 = *(ushort **)(param_1 + 0x424);
            if (puVar4 < *(ushort **)(param_1 + 0x428)) {
              *(ushort **)(param_1 + 0x424) = puVar4 + 1;
              uVar21 = uVar6 & 0xff;
              uVar6 = uVar6 - 0x10;
              uVar20 = uVar20 | ((*puVar4 & 0xff) << 8 | (uint)(*puVar4 >> 8)) << uVar21;
            }
          }
          *(uint *)(param_1 + 0x420) = uVar6;
          iVar10 = ((int)((uint)bVar2 * (iVar14 + -1)) >> 8) + 1;
          if (uVar20 < (uint)(iVar10 * 0x10000)) break;
          uVar20 = uVar20 + iVar10 * -0x10000;
          iVar10 = iVar14 - iVar10;
          *(uint *)(param_1 + 0x42c) = uVar20;
          *(int *)(param_1 + 0x41c) = iVar10;
          iVar15 = (int)(char)(&DAT_005832c1)[iVar15 * 2];
          if (iVar15 < 1) goto LAB_003a5d6e;
        }
        *(int *)(param_1 + 0x41c) = iVar10;
        *(uint *)(param_1 + 0x42c) = uVar20;
        iVar15 = (int)(char)(&DAT_005832c0)[iVar15 * 2];
      } while (0 < iVar15);
LAB_003a5d6e:
      iVar14 = param_1 + iVar15 * -4;
      if (local_40 < (uint)(iVar11 * 0x10000)) {
        iVar18 = 0;
      }
      else {
        iVar18 = 4;
      }
      *(int *)(iVar18 + param_1 + 0x44f4) = *(int *)(iVar18 + param_1 + 0x44f4) + 1;
      *(int *)(iVar14 + 0x44fc) = *(int *)(iVar14 + 0x44fc) + 1;
      if (iVar15 == 0) {
        uVar21 = (uint)(byte)(&DAT_0058074c)[iVar10];
        uVar6 = uVar6 + uVar21;
        iVar10 = iVar10 << uVar21;
        uVar20 = uVar20 << uVar21;
        *(int *)(param_1 + 0x41c) = iVar10;
        if ((-1 < (int)uVar6) &&
           (puVar4 = *(ushort **)(param_1 + 0x424), puVar4 < *(ushort **)(param_1 + 0x428))) {
          *(ushort **)(param_1 + 0x424) = puVar4 + 1;
          uVar21 = uVar6 & 0xff;
          uVar6 = uVar6 - 0x10;
          uVar20 = uVar20 | ((*puVar4 & 0xff) << 8 | (uint)(*puVar4 >> 8)) << uVar21;
        }
        *(uint *)(param_1 + 0x420) = uVar6;
        iVar14 = ((int)((uint)*(byte *)(param_1 + 0x27c0) * (iVar10 + -1)) >> 8) + 1;
        uVar21 = iVar14 * 0x10000;
        if (uVar21 <= uVar20) {
          iVar15 = 4;
          uVar23 = uVar20 + iVar14 * -0x10000;
          iVar14 = iVar10 - iVar14;
        }
        else {
          iVar15 = 0;
          uVar23 = uVar20;
        }
        if (uVar20 < uVar21) {
          iVar10 = 0;
        }
        else {
          iVar10 = 3;
        }
        *(int *)(param_1 + 0x41c) = iVar14;
        *(uint *)(param_1 + 0x42c) = uVar23;
        *(int *)(param_1 + iVar15 + 0x4528) = *(int *)(param_1 + iVar15 + 0x4528) + 1;
        iVar18 = 0;
        do {
          while( true ) {
            uVar12 = (uint)(byte)(&DAT_0058074c)[iVar14];
            bVar2 = *(byte *)(param_1 + iVar18 + iVar10 + 0x27cb);
            iVar5 = iVar14 << uVar12;
            uVar6 = uVar6 + uVar12;
            uVar23 = uVar23 << uVar12;
            *(int *)(param_1 + 0x41c) = iVar5;
            if (-1 < (int)uVar6) {
              puVar4 = *(ushort **)(param_1 + 0x424);
              if (puVar4 < *(ushort **)(param_1 + 0x428)) {
                *(ushort **)(param_1 + 0x424) = puVar4 + 1;
                uVar12 = uVar6 & 0xff;
                uVar6 = uVar6 - 0x10;
                uVar23 = uVar23 | ((*puVar4 & 0xff) << 8 | (uint)(*puVar4 >> 8)) << uVar12;
              }
            }
            *(uint *)(param_1 + 0x420) = uVar6;
            iVar14 = ((int)((uint)bVar2 * (iVar5 + -1)) >> 8) + 1;
            if (uVar23 < (uint)(iVar14 * 0x10000)) break;
            iVar5 = iVar5 - iVar14;
            uVar23 = uVar23 + iVar14 * -0x10000;
            *(int *)(param_1 + 0x41c) = iVar5;
            *(uint *)(param_1 + 0x42c) = uVar23;
            iVar18 = (int)(char)(&DAT_005832d5)[iVar18 * 2];
            iVar14 = iVar5;
            if (iVar18 < 1) goto LAB_003a6d06;
          }
          *(int *)(param_1 + 0x41c) = iVar14;
          *(uint *)(param_1 + 0x42c) = uVar23;
          iVar18 = (int)(char)(&UNK_005832d4)[iVar18 * 2];
        } while (0 < iVar18);
LAB_003a6d06:
        uVar22 = (ushort)(uVar21 <= uVar20) << 3 | (short)iVar18 * -2;
        piVar17 = (int *)(param_1 + (iVar15 - iVar18) * 4 + 0x4580);
        *piVar17 = *piVar17 + 1;
        if (bVar25) {
          uVar20 = (uint)(byte)(&DAT_0058074c)[iVar14];
          uVar6 = uVar6 + uVar20;
          iVar14 = iVar14 << uVar20;
          uVar23 = uVar23 << uVar20;
          *(int *)(param_1 + 0x41c) = iVar14;
          if ((-1 < (int)uVar6) &&
             (puVar4 = *(ushort **)(param_1 + 0x424), puVar4 < *(ushort **)(param_1 + 0x428))) {
            *(ushort **)(param_1 + 0x424) = puVar4 + 1;
            uVar20 = uVar6 & 0xff;
            uVar6 = uVar6 - 0x10;
            uVar23 = uVar23 | ((*puVar4 & 0xff) << 8 | (uint)(*puVar4 >> 8)) << uVar20;
          }
          *(uint *)(param_1 + 0x420) = uVar6;
          iVar10 = ((int)((uint)*(byte *)(param_1 + 0x27d4) * (iVar14 + -1)) >> 8) + 1;
          bVar24 = (uint)(iVar10 * 0x10000) <= uVar23;
          if (bVar24) {
            uVar23 = uVar23 + iVar10 * -0x10000;
            iVar15 = 4;
            iVar10 = iVar14 - iVar10;
          }
          else {
            iVar15 = 0;
          }
          *(int *)(param_1 + 0x41c) = iVar10;
          *(uint *)(param_1 + 0x42c) = uVar23;
          uVar22 = uVar22 | bVar24;
          *(int *)(iVar15 + param_1 + 0x45b0) = *(int *)(iVar15 + param_1 + 0x45b0) + 1;
        }
        else {
          uVar22 = uVar22 | 1;
          *(int *)(param_1 + 0x45b4) = *(int *)(param_1 + 0x45b4) + 1;
        }
      }
      else {
        uVar23 = 0;
        pbVar19 = (byte *)(param_1 + 0x27c0);
        uVar21 = 0;
        do {
          pbVar19 = pbVar19 + 1;
          bVar2 = *pbVar19;
          uVar12 = (uint)(byte)(&DAT_0058074c)[iVar10];
          iVar14 = iVar10 << uVar12;
          uVar6 = uVar6 + uVar12;
          uVar20 = uVar20 << uVar12;
          *(int *)(param_1 + 0x41c) = iVar14;
          if (-1 < (int)uVar6) {
            puVar4 = *(ushort **)(param_1 + 0x424);
            if (puVar4 < *(ushort **)(param_1 + 0x428)) {
              *(ushort **)(param_1 + 0x424) = puVar4 + 1;
              uVar12 = uVar6 & 0xff;
              uVar6 = uVar6 - 0x10;
              uVar20 = uVar20 | ((*puVar4 & 0xff) << 8 | (uint)(*puVar4 >> 8)) << uVar12;
            }
          }
          *(uint *)(param_1 + 0x420) = uVar6;
          iVar10 = ((int)((uint)bVar2 * (iVar14 + -1)) >> 8) + 1;
          bVar24 = (uint)(iVar10 * 0x10000) <= uVar20;
          if (bVar24) {
            uVar20 = uVar20 + iVar10 * -0x10000;
            iVar10 = iVar14 - iVar10;
          }
          uVar13 = (uint)bVar24;
          iVar14 = uVar21 * 2;
          uVar12 = uVar21 & 0xff;
          uVar21 = uVar21 + 1;
          *(int *)(param_1 + 0x41c) = iVar10;
          iVar14 = param_1 + (uVar13 + iVar14) * 4;
          *(uint *)(param_1 + 0x42c) = uVar20;
          uVar23 = uVar23 | uVar13 << uVar12;
          *(int *)(iVar14 + 0x4530) = *(int *)(iVar14 + 0x4530) + 1;
        } while ((int)uVar21 < -iVar15);
        iVar14 = 0;
        do {
          while( true ) {
            uVar21 = (uint)(byte)(&DAT_0058074c)[iVar10];
            bVar2 = *(byte *)(param_1 + 0x27d1 + iVar14);
            iVar18 = iVar10 << uVar21;
            uVar6 = uVar6 + uVar21;
            uVar20 = uVar20 << uVar21;
            *(int *)(param_1 + 0x41c) = iVar18;
            if (-1 < (int)uVar6) {
              puVar4 = *(ushort **)(param_1 + 0x424);
              if (puVar4 < *(ushort **)(param_1 + 0x428)) {
                *(ushort **)(param_1 + 0x424) = puVar4 + 1;
                uVar21 = uVar6 & 0xff;
                uVar6 = uVar6 - 0x10;
                uVar20 = uVar20 | ((*puVar4 & 0xff) << 8 | (uint)(*puVar4 >> 8)) << uVar21;
              }
            }
            *(uint *)(param_1 + 0x420) = uVar6;
            iVar10 = ((int)((uint)bVar2 * (iVar18 + -1)) >> 8) + 1;
            if (uVar20 < (uint)(iVar10 * 0x10000)) break;
            iVar18 = iVar18 - iVar10;
            uVar20 = uVar20 + iVar10 * -0x10000;
            *(int *)(param_1 + 0x41c) = iVar18;
            *(uint *)(param_1 + 0x42c) = uVar20;
            iVar14 = (int)(char)(&DAT_005832d5)[iVar14 * 2];
            iVar10 = iVar18;
            if (iVar14 < 1) goto LAB_003a5ef8;
          }
          *(int *)(param_1 + 0x41c) = iVar10;
          *(uint *)(param_1 + 0x42c) = uVar20;
          iVar14 = (int)(char)(&UNK_005832d4)[iVar14 * 2];
        } while (0 < iVar14);
LAB_003a5ef8:
        iVar18 = param_1 + iVar14 * -4;
        uVar22 = (ushort)(uVar23 << 3) | (short)iVar14 * -2;
        *(int *)(iVar18 + 0x45a0) = *(int *)(iVar18 + 0x45a0) + 1;
        if (bVar25) {
          uVar21 = (uint)(byte)(&DAT_0058074c)[iVar10];
          uVar6 = uVar6 + uVar21;
          iVar10 = iVar10 << uVar21;
          uVar20 = uVar20 << uVar21;
          *(int *)(param_1 + 0x41c) = iVar10;
          if ((-1 < (int)uVar6) &&
             (puVar4 = *(ushort **)(param_1 + 0x424), puVar4 < *(ushort **)(param_1 + 0x428))) {
            *(ushort **)(param_1 + 0x424) = puVar4 + 1;
            uVar21 = uVar6 & 0xff;
            uVar6 = uVar6 - 0x10;
            uVar20 = uVar20 | ((*puVar4 & 0xff) << 8 | (uint)(*puVar4 >> 8)) << uVar21;
          }
          *(uint *)(param_1 + 0x420) = uVar6;
          iVar14 = ((int)((uint)*(byte *)(param_1 + 0x27d5) * (iVar10 + -1)) >> 8) + 1;
          bVar24 = (uint)(iVar14 * 0x10000) <= uVar20;
          if (bVar24) {
            uVar20 = uVar20 + iVar14 * -0x10000;
            iVar18 = 4;
            iVar14 = iVar10 - iVar14;
          }
          else {
            iVar18 = 0;
          }
          *(int *)(param_1 + 0x41c) = iVar14;
          *(uint *)(param_1 + 0x42c) = uVar20;
          uVar22 = uVar22 | bVar24;
          *(int *)(iVar18 + param_1 + 0x45b8) = *(int *)(iVar18 + param_1 + 0x45b8) + 1;
        }
        else {
          uVar22 = uVar22 | 1;
          *(int *)(param_1 + 0x45bc) = *(int *)(param_1 + 0x45bc) + 1;
        }
        uVar22 = (short)(8 << (-iVar15 & 0xffU)) + uVar22;
      }
      if (local_40 < (uint)(iVar11 * 0x10000)) {
        uVar22 = uVar22 + 1;
      }
      else {
        uVar22 = ~uVar22;
      }
      param_2[1] = (short)local_4c + uVar22;
    }
    if (iVar3 * -0x80000000 < 0) {
      uVar6 = (uint)(byte)(&DAT_0058074c)[*(int *)(param_1 + 0x41c)];
      iVar3 = *(int *)(param_1 + 0x41c) << uVar6;
      local_44 = *(int *)(param_1 + 0x42c) << uVar6;
      uVar6 = uVar6 + *(int *)(param_1 + 0x420);
      *(int *)(param_1 + 0x41c) = iVar3;
      if ((-1 < (int)uVar6) &&
         (puVar4 = *(ushort **)(param_1 + 0x424), puVar4 < *(ushort **)(param_1 + 0x428))) {
        *(ushort **)(param_1 + 0x424) = puVar4 + 1;
        uVar20 = uVar6 & 0xff;
        uVar6 = uVar6 - 0x10;
        local_44 = local_44 | ((*puVar4 & 0xff) << 8 | (uint)(*puVar4 >> 8)) << uVar20;
      }
      *(uint *)(param_1 + 0x420) = uVar6;
      iVar14 = ((int)((uint)*(byte *)(param_1 + 0x27d6) * (iVar3 + -1)) >> 8) + 1;
      bVar24 = (uint)(iVar14 * 0x10000) <= local_44;
      uVar20 = iVar14 * 0x10000;
      if (bVar24) {
        uVar21 = local_44 + iVar14 * -0x10000;
      }
      else {
        uVar21 = local_44;
      }
      iVar10 = 0;
      if (bVar24) {
        iVar14 = iVar3 - iVar14;
      }
      *(uint *)(param_1 + 0x42c) = uVar21;
      *(int *)(param_1 + 0x41c) = iVar14;
      do {
        while( true ) {
          uVar23 = (uint)(byte)(&DAT_0058074c)[iVar14];
          bVar2 = *(byte *)(param_1 + 0x27d7 + iVar10);
          iVar3 = iVar14 << uVar23;
          uVar6 = uVar6 + uVar23;
          uVar21 = uVar21 << uVar23;
          *(int *)(param_1 + 0x41c) = iVar3;
          if (-1 < (int)uVar6) {
            puVar4 = *(ushort **)(param_1 + 0x424);
            if (puVar4 < *(ushort **)(param_1 + 0x428)) {
              *(ushort **)(param_1 + 0x424) = puVar4 + 1;
              uVar23 = uVar6 & 0xff;
              uVar6 = uVar6 - 0x10;
              uVar21 = uVar21 | ((*puVar4 & 0xff) << 8 | (uint)(*puVar4 >> 8)) << uVar23;
            }
          }
          *(uint *)(param_1 + 0x420) = uVar6;
          iVar14 = ((int)((uint)bVar2 * (iVar3 + -1)) >> 8) + 1;
          if (uVar21 < (uint)(iVar14 * 0x10000)) break;
          uVar21 = uVar21 + iVar14 * -0x10000;
          iVar14 = iVar3 - iVar14;
          *(uint *)(param_1 + 0x42c) = uVar21;
          *(int *)(param_1 + 0x41c) = iVar14;
          iVar10 = (int)(char)(&DAT_005832c1)[iVar10 * 2];
          if (iVar10 < 1) goto LAB_003a614e;
        }
        *(int *)(param_1 + 0x41c) = iVar14;
        *(uint *)(param_1 + 0x42c) = uVar21;
        iVar10 = (int)(char)(&DAT_005832c0)[iVar10 * 2];
      } while (0 < iVar10);
LAB_003a614e:
      iVar3 = param_1 + iVar10 * -4;
      if (local_44 < uVar20) {
        iVar11 = 0;
      }
      else {
        iVar11 = 4;
      }
      *(int *)(iVar11 + param_1 + 0x45c0) = *(int *)(iVar11 + param_1 + 0x45c0) + 1;
      *(int *)(iVar3 + 0x45c8) = *(int *)(iVar3 + 0x45c8) + 1;
      if (iVar10 == 0) {
        uVar23 = (uint)(byte)(&DAT_0058074c)[iVar14];
        uVar6 = uVar6 + uVar23;
        iVar14 = iVar14 << uVar23;
        uVar21 = uVar21 << uVar23;
        *(int *)(param_1 + 0x41c) = iVar14;
        if ((-1 < (int)uVar6) &&
           (puVar4 = *(ushort **)(param_1 + 0x424), puVar4 < *(ushort **)(param_1 + 0x428))) {
          *(ushort **)(param_1 + 0x424) = puVar4 + 1;
          uVar23 = uVar6 & 0xff;
          uVar6 = uVar6 - 0x10;
          uVar21 = uVar21 | ((*puVar4 & 0xff) << 8 | (uint)(*puVar4 >> 8)) << uVar23;
        }
        *(uint *)(param_1 + 0x420) = uVar6;
        iVar3 = ((int)((uint)*(byte *)(param_1 + 0x27e1) * (iVar14 + -1)) >> 8) + 1;
        uVar23 = iVar3 * 0x10000;
        if (uVar23 <= uVar21) {
          iVar10 = 4;
          uVar12 = uVar21 + iVar3 * -0x10000;
          iVar3 = iVar14 - iVar3;
        }
        else {
          iVar10 = 0;
          uVar12 = uVar21;
        }
        if (uVar21 < uVar23) {
          iVar14 = 0;
        }
        else {
          iVar14 = 3;
        }
        *(int *)(param_1 + 0x41c) = iVar3;
        *(uint *)(param_1 + 0x42c) = uVar12;
        *(int *)(param_1 + iVar10 + 0x45f4) = *(int *)(param_1 + iVar10 + 0x45f4) + 1;
        iVar11 = 0;
        do {
          while( true ) {
            uVar13 = (uint)(byte)(&DAT_0058074c)[iVar3];
            bVar2 = *(byte *)(param_1 + iVar11 + iVar14 + 0x27ec);
            iVar15 = iVar3 << uVar13;
            uVar6 = uVar6 + uVar13;
            uVar12 = uVar12 << uVar13;
            *(int *)(param_1 + 0x41c) = iVar15;
            if (-1 < (int)uVar6) {
              puVar4 = *(ushort **)(param_1 + 0x424);
              if (puVar4 < *(ushort **)(param_1 + 0x428)) {
                *(ushort **)(param_1 + 0x424) = puVar4 + 1;
                uVar13 = uVar6 & 0xff;
                uVar6 = uVar6 - 0x10;
                uVar12 = uVar12 | ((*puVar4 & 0xff) << 8 | (uint)(*puVar4 >> 8)) << uVar13;
              }
            }
            *(uint *)(param_1 + 0x420) = uVar6;
            iVar3 = ((int)((uint)bVar2 * (iVar15 + -1)) >> 8) + 1;
            if (uVar12 < (uint)(iVar3 * 0x10000)) break;
            iVar15 = iVar15 - iVar3;
            uVar12 = uVar12 + iVar3 * -0x10000;
            *(int *)(param_1 + 0x41c) = iVar15;
            *(uint *)(param_1 + 0x42c) = uVar12;
            iVar11 = (int)(char)(&DAT_005832d5)[iVar11 * 2];
            iVar3 = iVar15;
            if (iVar11 < 1) goto LAB_003a6f2a;
          }
          *(int *)(param_1 + 0x41c) = iVar3;
          *(uint *)(param_1 + 0x42c) = uVar12;
          iVar11 = (int)(char)(&UNK_005832d4)[iVar11 * 2];
        } while (0 < iVar11);
LAB_003a6f2a:
        iVar14 = param_1 + (iVar10 - iVar11) * 4;
        uVar22 = (ushort)(uVar23 <= uVar21) << 3 | (short)iVar11 * -2;
        *(int *)(iVar14 + 0x464c) = *(int *)(iVar14 + 0x464c) + 1;
        if (bVar25) {
          uVar21 = (uint)(byte)(&DAT_0058074c)[iVar3];
          uVar6 = uVar6 + uVar21;
          iVar3 = iVar3 << uVar21;
          uVar12 = uVar12 << uVar21;
          *(int *)(param_1 + 0x41c) = iVar3;
          if ((-1 < (int)uVar6) &&
             (puVar4 = *(ushort **)(param_1 + 0x424), puVar4 < *(ushort **)(param_1 + 0x428))) {
            *(ushort **)(param_1 + 0x424) = puVar4 + 1;
            uVar21 = uVar6 & 0xff;
            uVar6 = uVar6 - 0x10;
            uVar12 = uVar12 | ((*puVar4 & 0xff) << 8 | (uint)(*puVar4 >> 8)) << uVar21;
          }
          *(uint *)(param_1 + 0x420) = uVar6;
          iVar14 = ((int)((uint)*(byte *)(param_1 + 0x27f5) * (iVar3 + -1)) >> 8) + 1;
          bVar25 = (uint)(iVar14 * 0x10000) <= uVar12;
          if (bVar25) {
            uVar12 = uVar12 + iVar14 * -0x10000;
            iVar10 = 4;
            iVar14 = iVar3 - iVar14;
          }
          else {
            iVar10 = 0;
          }
          *(int *)(param_1 + 0x41c) = iVar14;
          *(uint *)(param_1 + 0x42c) = uVar12;
          uVar22 = uVar22 | bVar25;
          *(int *)(iVar10 + param_1 + 0x467c) = *(int *)(iVar10 + param_1 + 0x467c) + 1;
        }
        else {
          uVar22 = uVar22 | 1;
          *(int *)(param_1 + 0x4680) = *(int *)(param_1 + 0x4680) + 1;
        }
      }
      else {
        uVar12 = 0;
        pbVar19 = (byte *)(param_1 + 0x27e1);
        uVar23 = 0;
        do {
          pbVar19 = pbVar19 + 1;
          bVar2 = *pbVar19;
          uVar13 = (uint)(byte)(&DAT_0058074c)[iVar14];
          iVar3 = iVar14 << uVar13;
          uVar6 = uVar6 + uVar13;
          uVar21 = uVar21 << uVar13;
          *(int *)(param_1 + 0x41c) = iVar3;
          if (-1 < (int)uVar6) {
            puVar4 = *(ushort **)(param_1 + 0x424);
            if (puVar4 < *(ushort **)(param_1 + 0x428)) {
              *(ushort **)(param_1 + 0x424) = puVar4 + 1;
              uVar13 = uVar6 & 0xff;
              uVar6 = uVar6 - 0x10;
              uVar21 = uVar21 | ((*puVar4 & 0xff) << 8 | (uint)(*puVar4 >> 8)) << uVar13;
            }
          }
          *(uint *)(param_1 + 0x420) = uVar6;
          iVar14 = ((int)((uint)bVar2 * (iVar3 + -1)) >> 8) + 1;
          bVar24 = (uint)(iVar14 * 0x10000) <= uVar21;
          if (bVar24) {
            uVar21 = uVar21 + iVar14 * -0x10000;
            iVar14 = iVar3 - iVar14;
          }
          uVar16 = (uint)bVar24;
          iVar3 = uVar23 * 2;
          uVar13 = uVar23 & 0xff;
          uVar23 = uVar23 + 1;
          *(int *)(param_1 + 0x41c) = iVar14;
          iVar3 = param_1 + (uVar16 + iVar3) * 4;
          *(uint *)(param_1 + 0x42c) = uVar21;
          uVar12 = uVar12 | uVar16 << uVar13;
          *(int *)(iVar3 + 0x45fc) = *(int *)(iVar3 + 0x45fc) + 1;
        } while ((int)uVar23 < -iVar10);
        iVar3 = 0;
        do {
          while( true ) {
            uVar23 = (uint)(byte)(&DAT_0058074c)[iVar14];
            bVar2 = *(byte *)(param_1 + 0x27f2 + iVar3);
            iVar11 = iVar14 << uVar23;
            uVar6 = uVar6 + uVar23;
            uVar21 = uVar21 << uVar23;
            *(int *)(param_1 + 0x41c) = iVar11;
            if (-1 < (int)uVar6) {
              puVar4 = *(ushort **)(param_1 + 0x424);
              if (puVar4 < *(ushort **)(param_1 + 0x428)) {
                *(ushort **)(param_1 + 0x424) = puVar4 + 1;
                uVar23 = uVar6 & 0xff;
                uVar6 = uVar6 - 0x10;
                uVar21 = uVar21 | ((*puVar4 & 0xff) << 8 | (uint)(*puVar4 >> 8)) << uVar23;
              }
            }
            *(uint *)(param_1 + 0x420) = uVar6;
            iVar14 = ((int)((uint)bVar2 * (iVar11 + -1)) >> 8) + 1;
            if (uVar21 < (uint)(iVar14 * 0x10000)) break;
            iVar11 = iVar11 - iVar14;
            uVar21 = uVar21 + iVar14 * -0x10000;
            *(int *)(param_1 + 0x41c) = iVar11;
            *(uint *)(param_1 + 0x42c) = uVar21;
            iVar3 = (int)(char)(&DAT_005832d5)[iVar3 * 2];
            iVar14 = iVar11;
            if (iVar3 < 1) goto LAB_003a62dc;
          }
          *(int *)(param_1 + 0x41c) = iVar14;
          *(uint *)(param_1 + 0x42c) = uVar21;
          iVar3 = (int)(char)(&UNK_005832d4)[iVar3 * 2];
        } while (0 < iVar3);
LAB_003a62dc:
        iVar11 = param_1 + iVar3 * -4;
        *(int *)(iVar11 + 0x466c) = *(int *)(iVar11 + 0x466c) + 1;
        if (bVar25) {
          uVar23 = (uint)(byte)(&DAT_0058074c)[iVar14];
          iVar14 = iVar14 << uVar23;
          uVar21 = uVar21 << uVar23;
          uVar6 = uVar6 + uVar23;
          *(int *)(param_1 + 0x41c) = iVar14;
          if ((-1 < (int)uVar6) &&
             (puVar4 = *(ushort **)(param_1 + 0x424), puVar4 < *(ushort **)(param_1 + 0x428))) {
            *(ushort **)(param_1 + 0x424) = puVar4 + 1;
            uVar23 = uVar6 & 0xff;
            uVar6 = uVar6 - 0x10;
            uVar21 = uVar21 | ((*puVar4 & 0xff) << 8 | (uint)(*puVar4 >> 8)) << uVar23;
          }
          *(uint *)(param_1 + 0x420) = uVar6;
          iVar11 = ((int)((uint)*(byte *)(param_1 + 0x27f6) * (iVar14 + -1)) >> 8) + 1;
          bVar25 = (uint)(iVar11 * 0x10000) <= uVar21;
          if (bVar25) {
            uVar21 = uVar21 + iVar11 * -0x10000;
            iVar15 = 4;
            iVar11 = iVar14 - iVar11;
          }
          else {
            iVar15 = 0;
          }
          uVar22 = (ushort)bVar25;
          *(int *)(param_1 + 0x41c) = iVar11;
          *(uint *)(param_1 + 0x42c) = uVar21;
          *(int *)(param_1 + iVar15 + 0x4684) = *(int *)(param_1 + iVar15 + 0x4684) + 1;
        }
        else {
          uVar22 = 1;
          *(int *)(param_1 + 0x4688) = *(int *)(param_1 + 0x4688) + 1;
        }
        uVar22 = ((ushort)(uVar12 << 3) | (short)iVar3 * -2 | uVar22) +
                 (short)(8 << (-iVar10 & 0xffU));
      }
      if (local_44 < uVar20) {
        uVar22 = uVar22 + 1;
      }
      else {
        uVar22 = ~uVar22;
      }
      *param_2 = (short)local_48 + uVar22;
    }
  }
  if (*(char *)(iVar9 + 2) == '\0') {
    return;
  }
  FUN_003a4c50(param_1,param_2 + 2,*(undefined1 *)(iVar9 + 4),1,bVar1,0xffffffff);
  if (*(char *)(param_1 + 0x47b) == '\0') {
    local_50 = (uint)param_2[2];
    uVar6 = (uint)param_2[3];
  }
  else {
    local_50 = (uint)param_2[2];
    uVar6 = local_50;
    if ((int)local_50 < 0) {
      uVar6 = -local_50;
    }
    if ((uVar6 & 0xffff) < 0x40) {
      sVar7 = param_2[3];
      uVar6 = (uint)sVar7;
      if (((uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f) & 0xffff) < 0x40) {
        bVar1 = true;
        goto LAB_003a641a;
      }
    }
    else {
      uVar6 = (uint)param_2[3];
    }
  }
  if ((uVar6 & 1) != 0) {
    if ((int)uVar6 < 0) {
      sVar7 = (short)uVar6 + 1;
    }
    else {
      sVar7 = (short)uVar6 + -1;
    }
    uVar6 = (uint)sVar7;
    param_2[3] = sVar7;
  }
  sVar7 = (short)uVar6;
  if ((local_50 & 1) == 0) {
    bVar1 = false;
  }
  else {
    bVar1 = false;
    if ((int)local_50 < 0) {
      sVar8 = (short)local_50 + 1;
    }
    else {
      sVar8 = (short)local_50 + -1;
    }
    local_50 = (uint)sVar8;
    param_2[2] = sVar8;
  }
LAB_003a641a:
  if (param_3 == 0xd) {
    iVar9 = 0;
    iVar3 = *(int *)(param_1 + 0x41c);
    uVar6 = *(uint *)(param_1 + 0x420);
    local_54 = *(uint *)(param_1 + 0x42c);
    do {
      while( true ) {
        bVar2 = *(byte *)(param_1 + 0x27b2 + iVar9);
        uVar20 = (uint)(byte)(&DAT_0058074c)[iVar3];
        iVar14 = iVar3 << uVar20;
        uVar6 = uVar6 + uVar20;
        local_54 = local_54 << uVar20;
        *(int *)(param_1 + 0x41c) = iVar14;
        if (-1 < (int)uVar6) {
          puVar4 = *(ushort **)(param_1 + 0x424);
          if (puVar4 < *(ushort **)(param_1 + 0x428)) {
            *(ushort **)(param_1 + 0x424) = puVar4 + 1;
            uVar20 = uVar6 & 0xff;
            uVar6 = uVar6 - 0x10;
            local_54 = local_54 | ((*puVar4 & 0xff) << 8 | (uint)(*puVar4 >> 8)) << uVar20;
          }
        }
        *(uint *)(param_1 + 0x420) = uVar6;
        iVar3 = ((int)((uint)bVar2 * (iVar14 + -1)) >> 8) + 1;
        if (local_54 < (uint)(iVar3 * 0x10000)) break;
        local_54 = local_54 + iVar3 * -0x10000;
        iVar3 = iVar14 - iVar3;
        *(uint *)(param_1 + 0x42c) = local_54;
        *(int *)(param_1 + 0x41c) = iVar3;
        iVar9 = (int)(char)(&DAT_005832b9)[iVar9 * 2];
        if (iVar9 < 1) goto LAB_003a64c4;
      }
      *(int *)(param_1 + 0x41c) = iVar3;
      *(uint *)(param_1 + 0x42c) = local_54;
      iVar9 = (int)(char)(&UNK_005832b8)[iVar9 * 2];
    } while (0 < iVar9);
LAB_003a64c4:
    iVar14 = param_1 + iVar9 * -4;
    *(int *)(iVar14 + 0x44e4) = *(int *)(iVar14 + 0x44e4) + 1;
    if (iVar9 < -1) {
      uVar21 = (uint)(byte)(&DAT_0058074c)[iVar3];
      uVar6 = uVar6 + uVar21;
      uVar20 = iVar3 << uVar21;
      local_54 = local_54 << uVar21;
      *(uint *)(param_1 + 0x41c) = uVar20;
      if ((-1 < (int)uVar6) &&
         (puVar4 = *(ushort **)(param_1 + 0x424), puVar4 < *(ushort **)(param_1 + 0x428))) {
        *(ushort **)(param_1 + 0x424) = puVar4 + 1;
        uVar21 = uVar6 & 0xff;
        uVar6 = uVar6 - 0x10;
        local_54 = local_54 | ((*puVar4 & 0xff) << 8 | (uint)(*puVar4 >> 8)) << uVar21;
      }
      *(uint *)(param_1 + 0x420) = uVar6;
      iVar14 = ((int)((uint)*(byte *)(param_1 + 0x27b5) * (uVar20 - 1)) >> 8) + 1;
      bVar25 = (uint)(iVar14 * 0x10000) <= local_54;
      iVar3 = iVar14;
      if (bVar25) {
        iVar3 = uVar20 - iVar14;
        uVar20 = local_54 + iVar14 * -0x10000;
      }
      iVar10 = 0;
      if (!bVar25) {
        uVar20 = local_54;
      }
      *(int *)(param_1 + 0x41c) = iVar3;
      *(uint *)(param_1 + 0x42c) = uVar20;
      do {
        while( true ) {
          bVar2 = *(byte *)(param_1 + 0x27b6 + iVar10);
          uVar21 = (uint)(byte)(&DAT_0058074c)[iVar3];
          iVar11 = iVar3 << uVar21;
          uVar6 = uVar6 + uVar21;
          uVar20 = uVar20 << uVar21;
          *(int *)(param_1 + 0x41c) = iVar11;
          if (-1 < (int)uVar6) {
            puVar4 = *(ushort **)(param_1 + 0x424);
            if (puVar4 < *(ushort **)(param_1 + 0x428)) {
              *(ushort **)(param_1 + 0x424) = puVar4 + 1;
              uVar21 = uVar6 & 0xff;
              uVar6 = uVar6 - 0x10;
              uVar20 = uVar20 | ((*puVar4 & 0xff) << 8 | (uint)(*puVar4 >> 8)) << uVar21;
            }
          }
          *(uint *)(param_1 + 0x420) = uVar6;
          iVar3 = ((int)((uint)bVar2 * (iVar11 + -1)) >> 8) + 1;
          if (uVar20 < (uint)(iVar3 * 0x10000)) break;
          iVar11 = iVar11 - iVar3;
          uVar20 = uVar20 + iVar3 * -0x10000;
          *(int *)(param_1 + 0x41c) = iVar11;
          *(uint *)(param_1 + 0x42c) = uVar20;
          iVar10 = (int)(char)(&DAT_005832c1)[iVar10 * 2];
          iVar3 = iVar11;
          if (iVar10 < 1) goto LAB_003a65dc;
        }
        *(int *)(param_1 + 0x41c) = iVar3;
        *(uint *)(param_1 + 0x42c) = uVar20;
        iVar10 = (int)(char)(&DAT_005832c0)[iVar10 * 2];
      } while (0 < iVar10);
LAB_003a65dc:
      iVar11 = param_1 + iVar10 * -4;
      if (local_54 < (uint)(iVar14 * 0x10000)) {
        iVar15 = 0;
      }
      else {
        iVar15 = 4;
      }
      *(int *)(iVar15 + param_1 + 0x44f4) = *(int *)(iVar15 + param_1 + 0x44f4) + 1;
      *(int *)(iVar11 + 0x44fc) = *(int *)(iVar11 + 0x44fc) + 1;
      if (iVar10 == 0) {
        uVar21 = (uint)(byte)(&DAT_0058074c)[iVar3];
        iVar3 = iVar3 << uVar21;
        uVar20 = uVar20 << uVar21;
        uVar6 = uVar6 + uVar21;
        *(int *)(param_1 + 0x41c) = iVar3;
        if ((-1 < (int)uVar6) &&
           (puVar4 = *(ushort **)(param_1 + 0x424), puVar4 < *(ushort **)(param_1 + 0x428))) {
          *(ushort **)(param_1 + 0x424) = puVar4 + 1;
          uVar21 = uVar6 & 0xff;
          uVar6 = uVar6 - 0x10;
          uVar20 = uVar20 | ((*puVar4 & 0xff) << 8 | (uint)(*puVar4 >> 8)) << uVar21;
        }
        *(uint *)(param_1 + 0x420) = uVar6;
        iVar11 = ((int)((uint)*(byte *)(param_1 + 0x27c0) * (iVar3 + -1)) >> 8) + 1;
        uVar21 = iVar11 * 0x10000;
        iVar10 = iVar11;
        if (uVar21 <= uVar20) {
          iVar10 = iVar3 - iVar11;
        }
        *(int *)(param_1 + 0x41c) = iVar10;
        if (uVar21 <= uVar20) {
          uVar23 = uVar20 + iVar11 * -0x10000;
        }
        else {
          uVar23 = uVar20;
        }
        *(uint *)(param_1 + 0x42c) = uVar23;
        if (uVar20 < uVar21) {
          iVar3 = 0;
        }
        else {
          iVar3 = 4;
        }
        if (uVar20 < uVar21) {
          iVar11 = 0;
        }
        else {
          iVar11 = 3;
        }
        *(int *)(param_1 + iVar3 + 0x4528) = *(int *)(param_1 + iVar3 + 0x4528) + 1;
        iVar15 = 0;
        do {
          while( true ) {
            bVar2 = *(byte *)(param_1 + iVar15 + iVar11 + 0x27cb);
            uVar12 = (uint)(byte)(&DAT_0058074c)[iVar10];
            iVar18 = iVar10 << uVar12;
            uVar6 = uVar6 + uVar12;
            uVar23 = uVar23 << uVar12;
            *(int *)(param_1 + 0x41c) = iVar18;
            if (-1 < (int)uVar6) {
              puVar4 = *(ushort **)(param_1 + 0x424);
              if (puVar4 < *(ushort **)(param_1 + 0x428)) {
                *(ushort **)(param_1 + 0x424) = puVar4 + 1;
                uVar12 = uVar6 & 0xff;
                uVar6 = uVar6 - 0x10;
                uVar23 = uVar23 | ((*puVar4 & 0xff) << 8 | (uint)(*puVar4 >> 8)) << uVar12;
              }
            }
            *(uint *)(param_1 + 0x420) = uVar6;
            iVar10 = ((int)((uint)bVar2 * (iVar18 + -1)) >> 8) + 1;
            if (uVar23 < (uint)(iVar10 * 0x10000)) break;
            iVar18 = iVar18 - iVar10;
            uVar23 = uVar23 + iVar10 * -0x10000;
            *(int *)(param_1 + 0x41c) = iVar18;
            *(uint *)(param_1 + 0x42c) = uVar23;
            iVar15 = (int)(char)(&DAT_005832d5)[iVar15 * 2];
            iVar10 = iVar18;
            if (iVar15 < 1) goto LAB_003a7202;
          }
          *(int *)(param_1 + 0x41c) = iVar10;
          *(uint *)(param_1 + 0x42c) = uVar23;
          iVar15 = (int)(char)(&UNK_005832d4)[iVar15 * 2];
        } while (0 < iVar15);
LAB_003a7202:
        piVar17 = (int *)(param_1 + (iVar3 - iVar15) * 4 + 0x4580);
        uVar22 = (ushort)(uVar21 <= uVar20) << 3 | (short)iVar15 * -2;
        *piVar17 = *piVar17 + 1;
        if (bVar1) {
          uVar20 = (uint)(byte)(&DAT_0058074c)[iVar10];
          uVar6 = uVar6 + uVar20;
          iVar10 = iVar10 << uVar20;
          uVar23 = uVar23 << uVar20;
          *(int *)(param_1 + 0x41c) = iVar10;
          if ((-1 < (int)uVar6) &&
             (puVar4 = *(ushort **)(param_1 + 0x424), puVar4 < *(ushort **)(param_1 + 0x428))) {
            *(ushort **)(param_1 + 0x424) = puVar4 + 1;
            uVar20 = uVar6 & 0xff;
            uVar6 = uVar6 - 0x10;
            uVar23 = uVar23 | ((*puVar4 & 0xff) << 8 | (uint)(*puVar4 >> 8)) << uVar20;
          }
          *(uint *)(param_1 + 0x420) = uVar6;
          iVar3 = ((int)((uint)*(byte *)(param_1 + 0x27d4) * (iVar10 + -1)) >> 8) + 1;
          bVar25 = (uint)(iVar3 * 0x10000) <= uVar23;
          if (bVar25) {
            uVar23 = uVar23 + iVar3 * -0x10000;
            iVar11 = 4;
            iVar3 = iVar10 - iVar3;
          }
          else {
            iVar11 = 0;
          }
          *(int *)(param_1 + 0x41c) = iVar3;
          *(uint *)(param_1 + 0x42c) = uVar23;
          uVar22 = bVar25 | uVar22;
          *(int *)(param_1 + iVar11 + 0x45b0) = *(int *)(param_1 + iVar11 + 0x45b0) + 1;
        }
        else {
          uVar22 = uVar22 | 1;
          *(int *)(param_1 + 0x45b4) = *(int *)(param_1 + 0x45b4) + 1;
        }
      }
      else {
        uVar23 = 0;
        pbVar19 = (byte *)(param_1 + 0x27c0);
        uVar21 = 0;
        do {
          pbVar19 = pbVar19 + 1;
          bVar2 = *pbVar19;
          uVar12 = (uint)(byte)(&DAT_0058074c)[iVar3];
          iVar11 = iVar3 << uVar12;
          uVar6 = uVar6 + uVar12;
          uVar20 = uVar20 << uVar12;
          *(int *)(param_1 + 0x41c) = iVar11;
          if (-1 < (int)uVar6) {
            puVar4 = *(ushort **)(param_1 + 0x424);
            if (puVar4 < *(ushort **)(param_1 + 0x428)) {
              *(ushort **)(param_1 + 0x424) = puVar4 + 1;
              uVar12 = uVar6 & 0xff;
              uVar6 = uVar6 - 0x10;
              uVar20 = uVar20 | ((*puVar4 & 0xff) << 8 | (uint)(*puVar4 >> 8)) << uVar12;
            }
          }
          *(uint *)(param_1 + 0x420) = uVar6;
          iVar3 = ((int)((uint)bVar2 * (iVar11 + -1)) >> 8) + 1;
          bVar25 = (uint)(iVar3 * 0x10000) <= uVar20;
          if (bVar25) {
            uVar20 = uVar20 + iVar3 * -0x10000;
            iVar3 = iVar11 - iVar3;
          }
          uVar13 = (uint)bVar25;
          iVar11 = uVar21 * 2;
          uVar12 = uVar21 & 0xff;
          uVar21 = uVar21 + 1;
          *(int *)(param_1 + 0x41c) = iVar3;
          iVar11 = param_1 + (uVar13 + iVar11) * 4;
          *(uint *)(param_1 + 0x42c) = uVar20;
          uVar23 = uVar23 | uVar13 << uVar12;
          *(int *)(iVar11 + 0x4530) = *(int *)(iVar11 + 0x4530) + 1;
        } while (-uVar21 != iVar10 && (int)uVar21 <= -iVar10);
        iVar11 = 0;
        do {
          while( true ) {
            bVar2 = *(byte *)(param_1 + 0x27d1 + iVar11);
            uVar21 = (uint)(byte)(&DAT_0058074c)[iVar3];
            iVar15 = iVar3 << uVar21;
            uVar6 = uVar6 + uVar21;
            uVar20 = uVar20 << uVar21;
            *(int *)(param_1 + 0x41c) = iVar15;
            if (-1 < (int)uVar6) {
              puVar4 = *(ushort **)(param_1 + 0x424);
              if (puVar4 < *(ushort **)(param_1 + 0x428)) {
                *(ushort **)(param_1 + 0x424) = puVar4 + 1;
                uVar21 = uVar6 & 0xff;
                uVar6 = uVar6 - 0x10;
                uVar20 = uVar20 | ((*puVar4 & 0xff) << 8 | (uint)(*puVar4 >> 8)) << uVar21;
              }
            }
            *(uint *)(param_1 + 0x420) = uVar6;
            iVar3 = ((int)((uint)bVar2 * (iVar15 + -1)) >> 8) + 1;
            if (uVar20 < (uint)(iVar3 * 0x10000)) break;
            iVar15 = iVar15 - iVar3;
            uVar20 = uVar20 + iVar3 * -0x10000;
            *(int *)(param_1 + 0x41c) = iVar15;
            *(uint *)(param_1 + 0x42c) = uVar20;
            iVar11 = (int)(char)(&DAT_005832d5)[iVar11 * 2];
            iVar3 = iVar15;
            if (iVar11 < 1) goto LAB_003a6754;
          }
          *(int *)(param_1 + 0x41c) = iVar3;
          *(uint *)(param_1 + 0x42c) = uVar20;
          iVar11 = (int)(char)(&UNK_005832d4)[iVar11 * 2];
        } while (0 < iVar11);
LAB_003a6754:
        iVar15 = param_1 + iVar11 * -4;
        *(int *)(iVar15 + 0x45a0) = *(int *)(iVar15 + 0x45a0) + 1;
        if (bVar1) {
          uVar21 = (uint)(byte)(&DAT_0058074c)[iVar3];
          uVar6 = uVar6 + uVar21;
          iVar3 = iVar3 << uVar21;
          uVar20 = uVar20 << uVar21;
          *(int *)(param_1 + 0x41c) = iVar3;
          if ((-1 < (int)uVar6) &&
             (puVar4 = *(ushort **)(param_1 + 0x424), puVar4 < *(ushort **)(param_1 + 0x428))) {
            *(ushort **)(param_1 + 0x424) = puVar4 + 1;
            uVar21 = uVar6 & 0xff;
            uVar6 = uVar6 - 0x10;
            uVar20 = uVar20 | ((*puVar4 & 0xff) << 8 | (uint)(*puVar4 >> 8)) << uVar21;
          }
          *(uint *)(param_1 + 0x420) = uVar6;
          iVar15 = ((int)((uint)*(byte *)(param_1 + 0x27d5) * (iVar3 + -1)) >> 8) + 1;
          bVar25 = (uint)(iVar15 * 0x10000) <= uVar20;
          if (bVar25) {
            uVar20 = uVar20 + iVar15 * -0x10000;
            iVar18 = 4;
            iVar15 = iVar3 - iVar15;
          }
          else {
            iVar18 = 0;
          }
          uVar22 = (ushort)bVar25;
          *(int *)(param_1 + 0x41c) = iVar15;
          *(uint *)(param_1 + 0x42c) = uVar20;
          *(int *)(iVar18 + param_1 + 0x45b8) = *(int *)(iVar18 + param_1 + 0x45b8) + 1;
        }
        else {
          uVar22 = 1;
          *(int *)(param_1 + 0x45bc) = *(int *)(param_1 + 0x45bc) + 1;
        }
        uVar22 = (short)(8 << (-iVar10 & 0xffU)) +
                 ((ushort)(uVar23 << 3) | (short)iVar11 * -2 | uVar22);
      }
      if (local_54 < (uint)(iVar14 * 0x10000)) {
        uVar22 = uVar22 + 1;
      }
      else {
        uVar22 = ~uVar22;
      }
      param_2[3] = sVar7 + uVar22;
    }
    if (iVar9 * -0x80000000 < 0) {
      uVar6 = (uint)(byte)(&DAT_0058074c)[*(int *)(param_1 + 0x41c)];
      iVar9 = *(int *)(param_1 + 0x41c) << uVar6;
      local_54 = *(int *)(param_1 + 0x42c) << uVar6;
      uVar6 = uVar6 + *(int *)(param_1 + 0x420);
      *(int *)(param_1 + 0x41c) = iVar9;
      if ((-1 < (int)uVar6) &&
         (puVar4 = *(ushort **)(param_1 + 0x424), puVar4 < *(ushort **)(param_1 + 0x428))) {
        *(ushort **)(param_1 + 0x424) = puVar4 + 1;
        uVar20 = uVar6 & 0xff;
        uVar6 = uVar6 - 0x10;
        local_54 = local_54 | ((*puVar4 & 0xff) << 8 | (uint)(*puVar4 >> 8)) << uVar20;
      }
      *(uint *)(param_1 + 0x420) = uVar6;
      iVar3 = ((int)((uint)*(byte *)(param_1 + 0x27d6) * (iVar9 + -1)) >> 8) + 1;
      bVar25 = (uint)(iVar3 * 0x10000) <= local_54;
      uVar20 = iVar3 * 0x10000;
      if (bVar25) {
        uVar21 = local_54 + iVar3 * -0x10000;
      }
      else {
        uVar21 = local_54;
      }
      iVar14 = 0;
      if (bVar25) {
        iVar3 = iVar9 - iVar3;
      }
      *(uint *)(param_1 + 0x42c) = uVar21;
      *(int *)(param_1 + 0x41c) = iVar3;
      do {
        while( true ) {
          uVar23 = (uint)(byte)(&DAT_0058074c)[iVar3];
          bVar2 = *(byte *)(param_1 + 0x27d7 + iVar14);
          iVar9 = iVar3 << uVar23;
          uVar6 = uVar6 + uVar23;
          uVar21 = uVar21 << uVar23;
          *(int *)(param_1 + 0x41c) = iVar9;
          if (-1 < (int)uVar6) {
            puVar4 = *(ushort **)(param_1 + 0x424);
            if (puVar4 < *(ushort **)(param_1 + 0x428)) {
              *(ushort **)(param_1 + 0x424) = puVar4 + 1;
              uVar23 = uVar6 & 0xff;
              uVar6 = uVar6 - 0x10;
              uVar21 = uVar21 | ((*puVar4 & 0xff) << 8 | (uint)(*puVar4 >> 8)) << uVar23;
            }
          }
          *(uint *)(param_1 + 0x420) = uVar6;
          iVar3 = ((int)((uint)bVar2 * (iVar9 + -1)) >> 8) + 1;
          if (uVar21 < (uint)(iVar3 * 0x10000)) break;
          iVar9 = iVar9 - iVar3;
          uVar21 = uVar21 + iVar3 * -0x10000;
          *(int *)(param_1 + 0x41c) = iVar9;
          *(uint *)(param_1 + 0x42c) = uVar21;
          iVar14 = (int)(char)(&DAT_005832c1)[iVar14 * 2];
          iVar3 = iVar9;
          if (iVar14 < 1) goto LAB_003a691e;
        }
        *(int *)(param_1 + 0x41c) = iVar3;
        *(uint *)(param_1 + 0x42c) = uVar21;
        iVar14 = (int)(char)(&DAT_005832c0)[iVar14 * 2];
      } while (0 < iVar14);
LAB_003a691e:
      iVar9 = param_1 + iVar14 * -4;
      if (local_54 < uVar20) {
        iVar10 = 0;
      }
      else {
        iVar10 = 4;
      }
      *(int *)(iVar10 + param_1 + 0x45c0) = *(int *)(iVar10 + param_1 + 0x45c0) + 1;
      *(int *)(iVar9 + 0x45c8) = *(int *)(iVar9 + 0x45c8) + 1;
      if (iVar14 == 0) {
        uVar23 = (uint)(byte)(&DAT_0058074c)[iVar3];
        iVar3 = iVar3 << uVar23;
        uVar21 = uVar21 << uVar23;
        uVar6 = uVar6 + uVar23;
        *(int *)(param_1 + 0x41c) = iVar3;
        if ((-1 < (int)uVar6) &&
           (puVar4 = *(ushort **)(param_1 + 0x424), puVar4 < *(ushort **)(param_1 + 0x428))) {
          *(ushort **)(param_1 + 0x424) = puVar4 + 1;
          uVar23 = uVar6 & 0xff;
          uVar6 = uVar6 - 0x10;
          uVar21 = uVar21 | ((*puVar4 & 0xff) << 8 | (uint)(*puVar4 >> 8)) << uVar23;
        }
        *(uint *)(param_1 + 0x420) = uVar6;
        iVar14 = ((int)((uint)*(byte *)(param_1 + 0x27e1) * (iVar3 + -1)) >> 8) + 1;
        uVar23 = iVar14 * 0x10000;
        iVar9 = iVar14;
        if (uVar23 <= uVar21) {
          iVar9 = iVar3 - iVar14;
        }
        *(int *)(param_1 + 0x41c) = iVar9;
        if (uVar23 <= uVar21) {
          uVar12 = uVar21 + iVar14 * -0x10000;
        }
        else {
          uVar12 = uVar21;
        }
        *(uint *)(param_1 + 0x42c) = uVar12;
        if (uVar21 < uVar23) {
          iVar3 = 0;
        }
        else {
          iVar3 = 4;
        }
        if (uVar21 < uVar23) {
          iVar14 = 0;
        }
        else {
          iVar14 = 3;
        }
        *(int *)(param_1 + iVar3 + 0x45f4) = *(int *)(param_1 + iVar3 + 0x45f4) + 1;
        iVar10 = 0;
        do {
          while( true ) {
            bVar2 = *(byte *)(param_1 + iVar10 + iVar14 + 0x27ec);
            uVar13 = (uint)(byte)(&DAT_0058074c)[iVar9];
            iVar11 = iVar9 << uVar13;
            uVar6 = uVar6 + uVar13;
            uVar12 = uVar12 << uVar13;
            *(int *)(param_1 + 0x41c) = iVar11;
            if (-1 < (int)uVar6) {
              puVar4 = *(ushort **)(param_1 + 0x424);
              if (puVar4 < *(ushort **)(param_1 + 0x428)) {
                *(ushort **)(param_1 + 0x424) = puVar4 + 1;
                uVar13 = uVar6 & 0xff;
                uVar6 = uVar6 - 0x10;
                uVar12 = uVar12 | ((*puVar4 & 0xff) << 8 | (uint)(*puVar4 >> 8)) << uVar13;
              }
            }
            *(uint *)(param_1 + 0x420) = uVar6;
            iVar9 = ((int)((uint)bVar2 * (iVar11 + -1)) >> 8) + 1;
            if (uVar12 < (uint)(iVar9 * 0x10000)) break;
            iVar11 = iVar11 - iVar9;
            uVar12 = uVar12 + iVar9 * -0x10000;
            *(int *)(param_1 + 0x41c) = iVar11;
            *(uint *)(param_1 + 0x42c) = uVar12;
            iVar10 = (int)(char)(&DAT_005832d5)[iVar10 * 2];
            iVar9 = iVar11;
            if (iVar10 < 1) goto LAB_003a73e4;
          }
          *(int *)(param_1 + 0x41c) = iVar9;
          *(uint *)(param_1 + 0x42c) = uVar12;
          iVar10 = (int)(char)(&UNK_005832d4)[iVar10 * 2];
        } while (0 < iVar10);
LAB_003a73e4:
        iVar3 = param_1 + (iVar3 - iVar10) * 4;
        uVar22 = (ushort)(uVar23 <= uVar21) << 3 | (short)iVar10 * -2;
        *(int *)(iVar3 + 0x464c) = *(int *)(iVar3 + 0x464c) + 1;
        if (bVar1) {
          uVar21 = (uint)(byte)(&DAT_0058074c)[iVar9];
          iVar9 = iVar9 << uVar21;
          uVar12 = uVar12 << uVar21;
          uVar6 = uVar6 + uVar21;
          *(int *)(param_1 + 0x41c) = iVar9;
          if ((-1 < (int)uVar6) &&
             (puVar4 = *(ushort **)(param_1 + 0x424), puVar4 < *(ushort **)(param_1 + 0x428))) {
            *(ushort **)(param_1 + 0x424) = puVar4 + 1;
            uVar21 = uVar6 & 0xff;
            uVar6 = uVar6 - 0x10;
            uVar12 = uVar12 | ((*puVar4 & 0xff) << 8 | (uint)(*puVar4 >> 8)) << uVar21;
          }
          *(uint *)(param_1 + 0x420) = uVar6;
          iVar3 = ((int)((uint)*(byte *)(param_1 + 0x27f5) * (iVar9 + -1)) >> 8) + 1;
          bVar1 = (uint)(iVar3 * 0x10000) <= uVar12;
          if (bVar1) {
            uVar12 = uVar12 + iVar3 * -0x10000;
            iVar3 = iVar9 - iVar3;
            iVar9 = 4;
          }
          else {
            iVar9 = 0;
          }
          *(int *)(param_1 + 0x41c) = iVar3;
          uVar22 = uVar22 | bVar1;
          *(uint *)(param_1 + 0x42c) = uVar12;
          *(int *)(iVar9 + param_1 + 0x467c) = *(int *)(iVar9 + param_1 + 0x467c) + 1;
        }
        else {
          uVar22 = uVar22 | 1;
          *(int *)(param_1 + 0x4680) = *(int *)(param_1 + 0x4680) + 1;
        }
      }
      else {
        uVar12 = 0;
        pbVar19 = (byte *)(param_1 + 0x27e1);
        uVar23 = 0;
        do {
          uVar13 = (uint)(byte)(&DAT_0058074c)[iVar3];
          pbVar19 = pbVar19 + 1;
          bVar2 = *pbVar19;
          iVar9 = iVar3 << uVar13;
          uVar6 = uVar6 + uVar13;
          uVar21 = uVar21 << uVar13;
          *(int *)(param_1 + 0x41c) = iVar9;
          if (-1 < (int)uVar6) {
            puVar4 = *(ushort **)(param_1 + 0x424);
            if (puVar4 < *(ushort **)(param_1 + 0x428)) {
              *(ushort **)(param_1 + 0x424) = puVar4 + 1;
              uVar13 = uVar6 & 0xff;
              uVar6 = uVar6 - 0x10;
              uVar21 = uVar21 | ((*puVar4 & 0xff) << 8 | (uint)(*puVar4 >> 8)) << uVar13;
            }
          }
          *(uint *)(param_1 + 0x420) = uVar6;
          iVar3 = ((int)((uint)bVar2 * (iVar9 + -1)) >> 8) + 1;
          bVar25 = (uint)(iVar3 * 0x10000) <= uVar21;
          if (bVar25) {
            uVar21 = uVar21 + iVar3 * -0x10000;
            iVar3 = iVar9 - iVar3;
          }
          uVar16 = (uint)bVar25;
          iVar9 = uVar23 * 2;
          uVar13 = uVar23 & 0xff;
          uVar23 = uVar23 + 1;
          *(int *)(param_1 + 0x41c) = iVar3;
          iVar9 = param_1 + (uVar16 + iVar9) * 4;
          *(uint *)(param_1 + 0x42c) = uVar21;
          uVar12 = uVar12 | uVar16 << uVar13;
          *(int *)(iVar9 + 0x45fc) = *(int *)(iVar9 + 0x45fc) + 1;
        } while (-uVar23 != iVar14 && (int)uVar23 <= -iVar14);
        iVar9 = 0;
        do {
          while( true ) {
            bVar2 = *(byte *)(param_1 + 0x27f2 + iVar9);
            uVar23 = (uint)(byte)(&DAT_0058074c)[iVar3];
            iVar10 = iVar3 << uVar23;
            uVar6 = uVar6 + uVar23;
            uVar21 = uVar21 << uVar23;
            *(int *)(param_1 + 0x41c) = iVar10;
            if (-1 < (int)uVar6) {
              puVar4 = *(ushort **)(param_1 + 0x424);
              if (puVar4 < *(ushort **)(param_1 + 0x428)) {
                *(ushort **)(param_1 + 0x424) = puVar4 + 1;
                uVar23 = uVar6 & 0xff;
                uVar6 = uVar6 - 0x10;
                uVar21 = uVar21 | ((*puVar4 & 0xff) << 8 | (uint)(*puVar4 >> 8)) << uVar23;
              }
            }
            *(uint *)(param_1 + 0x420) = uVar6;
            iVar3 = ((int)((uint)bVar2 * (iVar10 + -1)) >> 8) + 1;
            if (uVar21 < (uint)(iVar3 * 0x10000)) break;
            iVar10 = iVar10 - iVar3;
            uVar21 = uVar21 + iVar3 * -0x10000;
            *(int *)(param_1 + 0x41c) = iVar10;
            *(uint *)(param_1 + 0x42c) = uVar21;
            iVar9 = (int)(char)(&DAT_005832d5)[iVar9 * 2];
            iVar3 = iVar10;
            if (iVar9 < 1) goto LAB_003a6a84;
          }
          *(int *)(param_1 + 0x41c) = iVar3;
          *(uint *)(param_1 + 0x42c) = uVar21;
          iVar9 = (int)(char)(&UNK_005832d4)[iVar9 * 2];
        } while (0 < iVar9);
LAB_003a6a84:
        iVar10 = param_1 + iVar9 * -4;
        *(int *)(iVar10 + 0x466c) = *(int *)(iVar10 + 0x466c) + 1;
        if (bVar1) {
          uVar23 = (uint)(byte)(&DAT_0058074c)[iVar3];
          uVar6 = uVar6 + uVar23;
          iVar3 = iVar3 << uVar23;
          uVar21 = uVar21 << uVar23;
          *(int *)(param_1 + 0x41c) = iVar3;
          if ((-1 < (int)uVar6) &&
             (puVar4 = *(ushort **)(param_1 + 0x424), puVar4 < *(ushort **)(param_1 + 0x428))) {
            *(ushort **)(param_1 + 0x424) = puVar4 + 1;
            uVar23 = uVar6 & 0xff;
            uVar6 = uVar6 - 0x10;
            uVar21 = uVar21 | ((*puVar4 & 0xff) << 8 | (uint)(*puVar4 >> 8)) << uVar23;
          }
          *(uint *)(param_1 + 0x420) = uVar6;
          iVar10 = ((int)((uint)*(byte *)(param_1 + 0x27f6) * (iVar3 + -1)) >> 8) + 1;
          bVar1 = (uint)(iVar10 * 0x10000) <= uVar21;
          if (bVar1) {
            uVar21 = uVar21 + iVar10 * -0x10000;
            iVar11 = 4;
            iVar10 = iVar3 - iVar10;
          }
          else {
            iVar11 = 0;
          }
          uVar22 = (ushort)bVar1;
          *(int *)(param_1 + 0x41c) = iVar10;
          *(uint *)(param_1 + 0x42c) = uVar21;
          *(int *)(param_1 + iVar11 + 0x4684) = *(int *)(param_1 + iVar11 + 0x4684) + 1;
        }
        else {
          uVar22 = 1;
          *(int *)(param_1 + 0x4688) = *(int *)(param_1 + 0x4688) + 1;
        }
        uVar22 = (short)(8 << (-iVar14 & 0xffU)) +
                 ((ushort)(uVar12 << 3) | (short)iVar9 * -2 | uVar22);
      }
      if (local_54 < uVar20) {
        uVar22 = uVar22 + 1;
      }
      else {
        uVar22 = ~uVar22;
      }
      param_2[2] = (short)local_50 + uVar22;
    }
  }
  return;
}
