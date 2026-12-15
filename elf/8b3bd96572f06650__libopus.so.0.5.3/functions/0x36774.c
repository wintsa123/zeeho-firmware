// 功能：实现 celt_pitch_xcorr_edsp：处理相关业务逻辑；调用 SCARRY4、SBORROW4、FUN_00036684，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：celt_pitch_xcorr_edsp
// 地址：0x36774
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int celt_pitch_xcorr_edsp(short *param_1,ushort *param_2,int *param_3,int param_4,int param_5)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  uint uVar7;
  int iVar8;
  undefined4 *extraout_r2;
  int *piVar9;
  int *piVar10;
  int extraout_r3;
  short *psVar11;
  uint *puVar12;
  ushort *puVar13;
  ushort *puVar14;
  undefined4 uVar15;
  short sVar16;
  undefined4 unaff_r7;
  uint uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  bool bVar26;
  bool bVar27;
  bool bVar28;
  undefined8 uVar29;

  iVar8 = 1;
  iVar22 = param_5;
  piVar10 = param_3;
  if (((uint)param_2 & 3) != 0) {
    iVar22 = param_4 + -4;
    iVar25 = 0;
    puVar14 = param_2 + 1;
    uVar17 = (uint)*param_2;
    if (iVar22 != 0 && 3 < param_4) {
      psVar11 = param_1 + 2;
      uVar15 = *(undefined4 *)param_1;
      uVar17 = uVar17 << 0x10;
      iVar21 = iVar22;
      while( true ) {
        puVar12 = (uint *)(puVar14 + 2);
        uVar18 = *(undefined4 *)puVar14;
        uVar7 = uVar17 >> 0x10;
        param_1 = psVar11 + 2;
        unaff_r7 = *(undefined4 *)psVar11;
        puVar14 = puVar14 + 4;
        uVar17 = *puVar12;
        iVar22 = iVar21 + -4;
        iVar25 = (int)(short)((uint)unaff_r7 >> 0x10) * (int)(short)uVar17 +
                 (int)(short)unaff_r7 * (int)(short)((uint)uVar18 >> 0x10) +
                 (int)(short)((uint)uVar15 >> 0x10) * (int)(short)uVar18 +
                 (int)(short)uVar15 * (int)(short)uVar7 + iVar25;
        if (iVar22 == 0 || iVar21 < 4) break;
        psVar11 = psVar11 + 4;
        uVar15 = *(undefined4 *)param_1;
        iVar21 = iVar22;
      }
      uVar17 = uVar17 >> 0x10;
    }
    bVar28 = SCARRY4(iVar22,4);
    iVar22 = iVar22 + 4;
    bVar26 = iVar22 < 0;
    bVar27 = iVar22 == 0;
    while( true ) {
      if (bVar26 == bVar28) {
        iVar25 = (int)*param_1 * (int)(short)uVar17 + iVar25;
        bVar28 = SBORROW4(iVar22,1);
        iVar22 = iVar22 + -1;
        bVar26 = iVar22 < 0;
        bVar27 = iVar22 == 0;
        param_1 = param_1 + 1;
      }
      if (bVar27 || bVar26 != bVar28) break;
      uVar17 = (uint)*puVar14;
      puVar14 = puVar14 + 1;
    }
    param_1 = param_1 + -param_4;
    param_2 = puVar14 + (1 - param_4);
    if (1 < iVar25) {
      iVar8 = iVar25;
    }
    iVar22 = param_5 + -1;
    piVar10 = param_3 + 1;
    *param_3 = iVar25;
    if (iVar22 == 0 || param_5 < 1) {
      return iVar8;
    }
  }
  while (3 < iVar22) {
    unaff_r7 = 0;
    uVar29 = FUN_00036684();
    iVar8 = (int)uVar29;
    param_2 = param_2 + 4;
    if (iVar8 < 0) {
      iVar8 = 0;
    }
    if (iVar8 < 0) {
      iVar8 = 0;
    }
    if (iVar8 < 0) {
      iVar8 = 0;
    }
    if (iVar8 < 0) {
      iVar8 = 0;
    }
    *extraout_r2 = 0;
    extraout_r2[1] = 0;
    extraout_r2[2] = 0;
    extraout_r2[3] = 0;
    iVar22 = (int)((ulonglong)uVar29 >> 0x20);
    piVar10 = extraout_r2 + 4;
    param_4 = extraout_r3;
  }
  iVar25 = iVar22 + -2;
  if (-3 < iVar22 + -4) {
    iVar23 = param_4 + -4;
    iVar25 = 0;
    iVar21 = 0;
    puVar14 = param_2 + 2;
    uVar15 = *(undefined4 *)param_2;
    if (iVar23 != 0 && 3 < param_4) {
      uVar18 = *(undefined4 *)param_1;
      uVar19 = *(undefined4 *)puVar14;
      psVar11 = param_1 + 2;
      puVar13 = param_2 + 4;
      iVar24 = iVar23;
      do {
        sVar3 = (short)uVar15;
        sVar16 = (short)uVar18;
        unaff_r7 = *(undefined4 *)psVar11;
        sVar5 = (short)((uint)uVar15 >> 0x10);
        iVar23 = iVar24 + -4;
        bVar26 = iVar23 != 0;
        sVar1 = (short)((uint)uVar18 >> 0x10);
        uVar15 = *(undefined4 *)puVar13;
        sVar4 = (short)uVar19;
        param_1 = psVar11 + 2;
        if (bVar26 && 3 < iVar24) {
          param_1 = psVar11 + 4;
          uVar18 = *(undefined4 *)(psVar11 + 2);
        }
        sVar6 = (short)((uint)uVar19 >> 0x10);
        sVar2 = (short)((uint)unaff_r7 >> 0x10);
        iVar25 = (int)sVar2 * (int)sVar6 +
                 (int)(short)unaff_r7 * (int)sVar4 +
                 (int)sVar1 * (int)sVar5 + (int)sVar16 * (int)sVar3 + iVar25;
        puVar14 = puVar13 + 2;
        if (bVar26 && 3 < iVar24) {
          puVar14 = puVar13 + 4;
          uVar19 = *(undefined4 *)(puVar13 + 2);
        }
        iVar21 = (int)sVar2 * (int)(short)uVar15 +
                 (int)(short)unaff_r7 * (int)sVar6 +
                 (int)sVar1 * (int)sVar4 + (int)sVar16 * (int)sVar5 + iVar21;
        bVar27 = 3 < iVar24;
        psVar11 = param_1;
        puVar13 = puVar14;
        iVar24 = iVar23;
      } while (bVar26 && bVar27);
    }
    sVar16 = (short)unaff_r7;
    psVar11 = param_1;
    puVar13 = puVar14;
    uVar18 = uVar15;
    iVar24 = iVar23 + 2;
    if (iVar23 + 2 != 0 && -3 < iVar23) {
      psVar11 = param_1 + 2;
      sVar1 = (short)*(undefined4 *)param_1;
      puVar13 = puVar14 + 2;
      uVar18 = *(undefined4 *)puVar14;
      sVar4 = (short)((uint)uVar15 >> 0x10);
      sVar3 = (short)((uint)*(undefined4 *)param_1 >> 0x10);
      iVar25 = (int)sVar3 * (int)sVar4 + (int)sVar1 * (int)(short)uVar15 + iVar25;
      iVar21 = (int)sVar3 * (int)(short)uVar18 + (int)sVar1 * (int)sVar4 + iVar21;
      iVar24 = iVar23;
    }
    iVar25 = (int)*psVar11 * (int)(short)uVar18 + iVar25;
    param_1 = psVar11 + 1;
    if (-1 < iVar24) {
      param_1 = psVar11 + 2;
      sVar16 = psVar11[1];
    }
    sVar1 = (short)((uint)uVar18 >> 0x10);
    iVar21 = (int)*psVar11 * (int)sVar1 + iVar21;
    param_2 = puVar13;
    if (-1 < iVar24) {
      param_2 = puVar13 + 1;
      iVar25 = (int)sVar16 * (int)sVar1 + iVar25;
      iVar21 = (int)sVar16 * (int)(short)*puVar13 + iVar21;
    }
    param_1 = param_1 + -param_4;
    param_2 = param_2 + (1 - param_4);
    if (iVar8 < iVar25) {
      iVar8 = iVar25;
    }
    piVar9 = piVar10 + 1;
    *piVar10 = iVar25;
    if (iVar8 < iVar21) {
      iVar8 = iVar21;
    }
    piVar10 = piVar10 + 2;
    *piVar9 = iVar21;
    iVar25 = iVar22 + -4;
  }
  if (-2 < iVar25) {
    iVar22 = param_4 + -4;
    iVar25 = 0;
    if (3 < param_4) {
      uVar15 = *(undefined4 *)param_1;
      uVar19 = *(undefined4 *)param_2;
      psVar11 = param_1 + 4;
      uVar18 = *(undefined4 *)(param_1 + 2);
      puVar14 = param_2 + 4;
      uVar20 = *(undefined4 *)(param_2 + 2);
      iVar21 = iVar22;
      while( true ) {
        sVar1 = (short)uVar19;
        sVar16 = (short)uVar15;
        iVar22 = iVar21 + -4;
        uVar17 = (uint)uVar19 >> 0x10;
        uVar7 = (uint)uVar15 >> 0x10;
        param_1 = psVar11;
        if (3 < iVar21) {
          param_1 = psVar11 + 2;
          uVar15 = *(undefined4 *)psVar11;
        }
        param_2 = puVar14;
        if (3 < iVar21) {
          param_2 = puVar14 + 2;
          uVar19 = *(undefined4 *)puVar14;
        }
        iVar25 = (int)(short)((uint)uVar18 >> 0x10) * (int)(short)((uint)uVar20 >> 0x10) +
                 (int)(short)uVar18 * (int)(short)uVar20 +
                 (int)(short)uVar7 * (int)(short)uVar17 + (int)sVar16 * (int)sVar1 + iVar25;
        if (iVar21 < 4) break;
        psVar11 = param_1 + 2;
        uVar18 = *(undefined4 *)param_1;
        puVar14 = param_2 + 2;
        uVar20 = *(undefined4 *)param_2;
        iVar21 = iVar22;
      }
    }
    iVar21 = iVar22 + 2;
    puVar14 = param_2;
    psVar11 = param_1;
    if (-3 < iVar22) {
      psVar11 = param_1 + 2;
      puVar14 = param_2 + 2;
      iVar25 = (int)(short)((uint)*(undefined4 *)param_1 >> 0x10) *
               (int)(short)((uint)*(undefined4 *)param_2 >> 0x10) +
               (int)(short)*(undefined4 *)param_1 * (int)(short)*(undefined4 *)param_2 + iVar25;
      iVar21 = iVar22;
    }
    if (-2 < iVar21) {
      iVar25 = (int)*psVar11 * (int)(short)*puVar14 + iVar25;
    }
    *piVar10 = iVar25;
    if (iVar8 < iVar25) {
      iVar8 = iVar25;
    }
  }
  return iVar8;
}
