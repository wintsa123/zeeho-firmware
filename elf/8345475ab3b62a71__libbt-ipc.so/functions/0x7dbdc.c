// 功能：联合立体声 SBC 样本读取：按 bits/scale factors 对 mid/side 通道码字做反量化并恢复左右声道频域样本。
// 名称：OI_SBC_ReadSamplesJoint
// 地址：0x7dbdc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void OI_SBC_ReadSamplesJoint(int param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  char cVar2;
  short sVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  byte bVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  byte *pbVar13;
  byte *pbVar14;
  int unaff_r4;
  int unaff_r5;
  int iVar15;
  uint uVar16;
  uint unaff_r6;
  int iVar17;
  undefined2 unaff_r7;
  int *piVar18;
  int *piVar19;
  int *piVar20;
  undefined4 uVar21;
  int iVar22;
  byte bVar23;
  byte bVar24;
  char *pcVar25;
  int unaff_r10;
  code *UNRECOVERED_JUMPTABLE;
  byte *pbVar26;
  uint uVar27;
  int unaff_lr;
  uint local_38;

  bVar24 = *(byte *)(param_1 + 9) >> 3;
  uVar9 = (uint)bVar24;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(bVar24) {
  case 0:
    cVar2 = *(char *)(param_1 + 0x10);
    local_38 = (uint)*(byte *)(param_1 + 7);
    piVar7 = (int *)(*(int *)(param_1 + 0x2c) + 0x10);
    pbVar13 = (byte *)*param_2;
    uVar9 = param_2[1];
    uVar16 = param_2[2];
    break;
  case 1:
    piVar7 = *(int **)(param_1 + 0x2c);
    local_38 = (uint)*(byte *)(param_1 + 7);
    pbVar13 = (byte *)*param_2;
    piVar20 = piVar7 + 8;
    uVar9 = param_2[1];
    uVar16 = param_2[2];
    bVar24 = *(byte *)(param_1 + 0x10);
    do {
      piVar7 = piVar7 + 0x10;
      piVar18 = piVar20 + -8;
      pcVar25 = (char *)(param_1 + 0x18);
      do {
        uVar11 = uVar9 << (uVar16 & 0xff);
        uVar16 = uVar16 + (byte)pcVar25[0x28];
        if (0xf < uVar16) {
          uVar27 = uVar16 - 0x10 >> 3;
          pbVar26 = pbVar13 + uVar27 + 1;
          pbVar14 = pbVar13;
          do {
            pbVar13 = pbVar14 + 1;
            uVar9 = (uint)*pbVar14 | uVar9 << 8;
            pbVar14 = pbVar13;
          } while (pbVar13 != pbVar26);
          uVar16 = (uVar16 - 8) + uVar27 * -8;
        }
        iVar17 = OI_SBC_Dequant(uVar11 >> (0x20 - (byte)pcVar25[0x28] & 0xff),(int)*pcVar25);
        piVar19 = piVar18 + 1;
        *piVar18 = iVar17;
        piVar18 = piVar19;
        pcVar25 = pcVar25 + 1;
      } while (piVar19 != piVar20);
      pcVar25 = (char *)(param_1 + 0x20);
      bVar23 = bVar24;
      do {
        while( true ) {
          uVar11 = uVar9 << (uVar16 & 0xff);
          uVar16 = uVar16 + (byte)pcVar25[0x28];
          if (0xf < uVar16) {
            uVar27 = uVar16 - 0x10 >> 3;
            pbVar26 = pbVar13 + uVar27 + 1;
            pbVar14 = pbVar13;
            do {
              pbVar13 = pbVar14 + 1;
              uVar9 = (uint)*pbVar14 | uVar9 << 8;
              pbVar14 = pbVar13;
            } while (pbVar13 != pbVar26);
            uVar16 = (uVar16 - 8) + uVar27 * -8;
          }
          iVar17 = OI_SBC_Dequant(uVar11 >> (0x20 - (byte)pcVar25[0x28] & 0xff),(int)*pcVar25);
          bVar6 = bVar23 & 0x80;
          bVar23 = bVar23 << 1;
          if (bVar6 != 0) break;
          piVar18 = piVar19 + 1;
          *piVar19 = iVar17;
          piVar19 = piVar18;
          pcVar25 = pcVar25 + 1;
          if (piVar18 == piVar7) goto LAB_0007d92e;
        }
        iVar10 = piVar19[-8];
        piVar19[-8] = iVar17 + iVar10;
        piVar18 = piVar19 + 1;
        *piVar19 = iVar10 - iVar17;
        piVar19 = piVar18;
        pcVar25 = pcVar25 + 1;
      } while (piVar18 != piVar7);
LAB_0007d92e:
      piVar20 = piVar20 + 0x10;
      local_38 = local_38 - 1;
      if (local_38 == 0) {
        return;
      }
    } while( true );
  case 2:
    puVar1 = (undefined2 *)(param_1 + unaff_r5);
    unaff_r5 = unaff_r5 + unaff_r10;
    *(undefined2 *)(uVar9 + unaff_r5) = *puVar1;
  case 3:
    unaff_r6 = 0x705f6475;
  case 4:
    *(undefined2 *)((int)param_2 + unaff_r5) = *(undefined2 *)(param_1 + unaff_r5);
  case 5:
    *(undefined2 *)((int)param_2 + unaff_r5) = *(undefined2 *)(param_1 + unaff_r5);
    param_1 = param_1 + -0x5f;
  case 6:
    uVar9 = unaff_r6;
    *(undefined2 *)((int)param_2 + unaff_r5) = *(undefined2 *)(param_1 + unaff_r5);
    param_2 = (undefined4 *)((int)param_2 + 0x5f);
  case 7:
    unaff_r4 = 0x61776575;
    *(undefined2 *)((int)param_2 + unaff_r5) = *(undefined2 *)(param_1 + unaff_r5);
    param_2 = (undefined4 *)((int)param_2 + 0x5f);
  case 8:
    *(char *)(uVar9 + unaff_r5) = (char)*(undefined2 *)(param_1 + unaff_r5);
    uVar9 = -param_1;
    *(short *)(param_1 + unaff_r5) = (short)unaff_r4;
    unaff_r4 = unaff_r4 + 0x5f;
  case 9:
    *(char *)(uVar9 + unaff_r5) = (char)*(undefined2 *)(param_1 + unaff_r5);
    uVar9 = -param_1;
    *(short *)(param_1 + unaff_r5) = (short)unaff_r4;
    param_1 = param_1 + -0x5f;
  case 10:
  case 0xb:
    *(char *)(param_1 + unaff_r5) = (char)unaff_r4;
    param_1 = (int)param_2 + (uint)(uVar9 == 0) + param_1;
  case 0xc:
    *(char *)(uVar9 + (int)param_2) = (char)*(undefined2 *)(param_1 + unaff_r5);
    *(short *)(param_1 + (int)param_2) = (short)unaff_r5;
  case 0xd:
    unaff_r6 = 0x21207473;
    unaff_r4 = (int)*(short *)(uVar9 + unaff_r5);
    *(char *)(uVar9 + (int)param_2) = (char)*(undefined2 *)(param_1 + unaff_r5);
    *(short *)(param_1 + (int)param_2) = (short)unaff_r5;
    unaff_r7 = 0x6572;
  case 0xe:
    *(short *)(param_1 + (int)param_2) = (short)unaff_r6;
    *(int *)(param_1 + unaff_r5) = unaff_r5;
    param_2 = (undefined4 *)((int)param_2 + 0x5f);
    param_1 = param_1 + 0x66;
  case 0xf:
    *(short *)(param_1 + (int)param_2) = (short)unaff_r6;
    *(int *)(param_1 + unaff_r5) = unaff_r5;
    param_1 = param_1 + 0x62;
  case 0x10:
    *(short *)(param_1 + (int)param_2) = (short)unaff_r6;
    *(int *)(param_1 + unaff_r5) = unaff_r5;
    unaff_r4 = unaff_r4 + 0x5f;
    param_2 = param_2 + 0xd;
    param_1 = param_1 + 0x30;
  case 0x11:
    sVar3 = *(short *)(param_1 + unaff_r5);
    *(short *)(param_1 + (int)param_2) = (short)unaff_r6;
    *(int *)(param_1 + unaff_r5) = unaff_r5;
    iVar17 = *(int *)(unaff_r6 + 0x74);
    *(undefined4 **)(unaff_r5 + 0x44) = param_2;
    *(int *)(unaff_r4 + 0x83) = unaff_r5;
    uVar4 = (undefined1)uVar9;
    *(undefined1 *)(uVar9 + 0x11) = uVar4;
    iVar12 = (int)sVar3 + unaff_r4 + 0x5f + (uint)(0xffffffcf < param_1 + 0x38U);
    *(int *)(unaff_r4 + 0x93) = unaff_r5;
    *(undefined2 *)(iVar12 + (int)param_2) = unaff_r7;
    *(char *)(unaff_r4 + 0x6c) = (char)unaff_r5;
    _DAT_656c6291 = *(undefined4 *)(iVar17 + 0x44);
    uVar8 = *(undefined4 *)(unaff_r5 + 100);
    iVar17 = *(int *)(iVar17 + 0x74);
    _DAT_656c6275 = unaff_r5;
    *(undefined4 *)(unaff_r5 + 0x44) = uVar8;
    uVar21 = *(undefined4 *)(unaff_r5 + 100);
    *(char *)(iVar17 + 0x11) = (char)iVar12;
    *(undefined1 *)(iVar17 + 0x11) = uVar4;
    *(char *)(unaff_r5 + 0x11) = (char)iVar17;
    *(char *)(unaff_r5 + 0x11) = (char)iVar17;
    iVar17 = _DAT_656c62a5;
    *(undefined4 *)(unaff_r5 + 0x14) = uVar21;
    DAT_656c626d = 0x2c;
    *(undefined1 *)(iVar17 + 0x11) = uVar4;
    *(char *)(unaff_r5 + 0x11) = (char)iVar17;
    *(char *)(unaff_r5 + 0x11) = (char)iVar17;
    iVar10 = _DAT_656c62a5;
    *(int *)(iVar17 + 0x54) = unaff_r5;
    *(undefined4 *)(iVar17 + 0x14) = uVar21;
    *(int *)(iVar17 + 0x54) = iVar10;
    uVar21 = *(undefined4 *)(unaff_r5 + 0x40);
    *(undefined4 *)(unaff_r5 + 0x24) = uVar8;
    *(undefined4 *)(iVar12 + 0x14) = uVar21;
    *(int *)(iVar17 + 0x44) = unaff_r5;
    *(char *)(iVar12 + 1) = (char)uVar21;
    *(undefined1 *)(unaff_r5 + 0x15) = 0x61;
    *(int *)(iVar17 + 0x54) = _DAT_656c6275;
    DAT_656c626a = (undefined1)iVar10;
    *(undefined4 *)(iVar17 + 0x34) = 0x656c6261;
    iVar22 = *(int *)(unaff_r5 + 0x50);
    *(int *)(unaff_r5 + 0x44) = iVar22;
    iVar15 = *(int *)(iVar17 + 0x44);
    uVar4 = (undefined1)iVar15;
    DAT_656c626e = uVar4;
    *(int *)(iVar15 + 0x10) = iVar22;
    *(int *)(iVar17 + 0x44) = iVar15;
    *(char *)(iVar12 + 1) = (char)iVar22;
    iVar10 = *(int *)(iVar17 + 0x74);
    *(char *)(iVar17 + 0xd) = (char)iVar12;
    _DAT_656c62b5 = *(undefined4 *)(iVar15 + 100);
    sVar3 = *(short *)(iVar15 + 0x656c6261);
    *(int *)(iVar17 + 0x54) = iVar10;
    *(int *)(iVar17 + 0x14) = (int)sVar3;
    *(undefined1 *)(iVar15 + 1) = uVar4;
    *(undefined4 *)(iVar15 + 0x54) = 0x656c6261;
    *(int *)(iVar22 + 0x54) = iVar10;
    uVar8 = *(undefined4 *)(iVar17 + 0x14);
    *(int *)(iVar22 + 0x54) = iVar10;
    _DAT_65726f57 = uVar8;
    *(undefined1 *)(iVar15 + 1) = uVar4;
    DAT_65726f44 = (undefined1)uVar8;
    DAT_65726f54 = DAT_65726f44;
    *(undefined1 *)(iVar15 + 0x20) = 0x43;
    _DAT_616572b3 = iVar15;
    *(undefined1 *)(iVar15 + 0x20) = 0x43;
    *(char *)(iVar15 + 0x15) = (char)iVar22;
    iVar17 = _DAT_6e697387;
    DAT_65726f50 = 0x75;
    _DAT_65726f97 = 0x3d;
    iVar12 = iVar15 + -0x21;
    _DAT_775f66a9 = iVar15;
    *(uint *)(iVar22 + 0x54) = (iVar10 + 0x20U) * 2 + (uint)(0x1f < iVar10 + 0x20U);
    uVar21 = *(undefined4 *)(iVar17 + 0x74);
    DAT_6e697384 = (undefined1)iVar12;
    *(undefined1 *)(iVar15 + -1) = 0x73;
    iVar10 = _DAT_6e6973e7;
    *(undefined4 *)(iVar15 + 0x23) = 0x20;
    _DAT_2fe86c23 = 0xca9af2c2;
    *(char *)(iVar10 + 0xd) = (char)iVar17;
    *(undefined4 *)(iVar15 + 0x13) = uVar21;
    _DAT_ca9af316 = 0x20;
    iVar17 = iVar17 * 0x654d7961;
    *(char *)(iVar15 + -0x18) = (char)uVar21;
    uVar8 = _DAT_654d79a5;
    *(int *)(iVar10 + 0x54) = iVar12;
    *(undefined4 *)(iVar10 + 0x14) = uVar21;
    *(undefined4 *)(iVar10 + 0x54) = uVar8;
    uVar8 = *(undefined4 *)(iVar15 + 0x1f);
    *(int *)(iVar15 + 3) = iVar12;
    *(undefined4 *)(iVar17 + 0x14) = uVar8;
    *(int *)(iVar10 + 0x44) = iVar12;
    *(char *)(iVar17 + 1) = (char)uVar8;
    *(undefined1 *)(iVar15 + -0xc) = 0x61;
    *(uint *)(iVar10 + 0x54) = _DAT_654d7975;
    *(undefined4 *)(iVar10 + 0x34) = 0x654d7961;
    iVar22 = *(int *)(iVar15 + 0x2f);
    *(int *)(iVar15 + 0x23) = iVar22;
    uVar9 = *(uint *)(iVar10 + 0x44);
    DAT_654d796e = (char)uVar9;
    *(int *)(uVar9 + 0x10) = iVar22;
    *(uint *)(iVar10 + 0x44) = uVar9;
    *(char *)(iVar17 + 1) = (char)iVar22;
    iVar15 = *(int *)(iVar10 + 0x74);
    *(char *)(iVar10 + 0xd) = (char)iVar17;
    iVar17 = _DAT_654d79d5;
    iVar12 = *(int *)(uVar9 + 100);
    *(int *)(iVar10 + 0x54) = iVar15;
    *(int *)(uVar9 + 0x30) = iVar10;
    *(int *)(iVar15 + 0x54) = iVar22;
    uVar5 = (undefined2)iVar15;
    *(undefined2 *)(iVar12 + 0x654d7961) = uVar5;
    *(undefined4 *)(iVar10 + 0x34) = 0x654d7961;
    *(int *)(iVar17 + 0x14) = iVar22;
    *(int *)(iVar10 + 0x14) = iVar10;
    iVar12 = *(int *)(uVar9 + 0x44);
    _DAT_654d7985 = iVar12;
    *(undefined4 *)(uVar9 + 0x54) = 0x654d7961;
    *(char *)(iVar17 + 9) = (char)iVar22;
    _DAT_654d7975 = uVar9;
    _DAT_654d79b5 = iVar12;
    *(int *)(iVar22 + 0x60) = iVar10;
    DAT_654d796a = (char)iVar12;
    *(int *)(iVar17 + 0x24) = iVar22;
    *(uint *)(iVar10 + 100) = uVar9;
    *(int *)(uVar9 + 0x44) = iVar12;
    _DAT_636972c8 = *(int *)(uVar9 + 100);
    iVar22 = *(int *)(iVar12 + 0x14);
    *(undefined4 *)(uVar9 + 0x54) = 0x63697274;
    *(char *)(iVar22 + 9) = (char)iVar12;
    *(char *)(iVar15 + 9) = (char)iVar10;
    *(int *)(uVar9 + 0x34) = _DAT_636972c8;
    *(char *)(iVar22 + 0xd) = (char)uVar9;
    *(undefined4 *)(uVar9 + 0x74) = 0x63697274;
    iVar10 = iVar10 >> (uVar9 & 0xff);
    *(uint *)(iVar22 + 0x34) = uVar9;
    iVar17 = *(int *)(iVar10 + 0x74);
    *(char *)(iVar22 + 0xc) = (char)iVar10;
    uVar8 = *(undefined4 *)(iVar22 + 0x10);
    *(undefined1 *)(uVar9 + 0x11) = 0x74;
    *(char *)(iVar22 + 0xc) = (char)uVar8;
    DAT_63697285 = (char)iVar15;
    *(undefined1 *)(uVar9 + 0x11) = 0x74;
    *(int *)(iVar15 + 0x54) = _DAT_636972c8;
    *(undefined2 *)(iVar22 + iVar12) = uVar5;
    _DAT_636972a8 = iVar22;
    *(int *)(iVar17 + 0x14) = _DAT_636972c8;
    uVar8 = *(undefined4 *)(uVar9 + 0x44);
    *(undefined4 *)(iVar22 + 0x24) = uVar8;
    *(int *)(uVar9 + 0x54) = iVar22;
    uVar4 = (undefined1)_DAT_636972c8;
    *(undefined1 *)(iVar17 + 9) = uVar4;
    *(uint *)(iVar22 + 0x14) = uVar9;
    *(undefined4 *)(iVar22 + 0x54) = uVar8;
    *(undefined4 *)(_DAT_636972c8 + 0x60) = 0x63697274;
    *(char *)(iVar22 + 9) = (char)uVar8;
    *(int *)(iVar17 + 0x24) = _DAT_636972c8;
    _DAT_636972d8 = uVar9;
    *(undefined1 *)(iVar17 + 0x1d) = uVar4;
    _DAT_63697288 = *(int *)(iVar22 + 0x74);
    iVar17 = *(int *)(uVar9 + 100);
    *(int *)(iVar15 + 0x54) = _DAT_636972c8;
    *(undefined2 *)(_DAT_63697288 + iVar17) = uVar5;
    sVar3 = *(short *)(_DAT_63697288 + uVar9);
    iVar10 = _DAT_63697288 + unaff_lr;
    iVar17 = *(int *)(iVar10 + 0x44);
    _DAT_000000c8 = (uint)*(byte *)(iVar10 + 5);
    *(int *)(_DAT_000000c8 + 0x54) = iVar17;
    DAT_6369725d = (undefined1)iVar10;
    *(uint *)(iVar17 + 0x34) = _DAT_000000c8;
    *(undefined1 *)(iVar17 + 9) = uVar4;
    iVar10 = iVar10 * sVar3 * 0x63697254;
    *(undefined1 *)(iVar17 + 9) = uVar4;
    *(int *)(iVar17 + 0x54) = iVar17;
    *(undefined1 *)(iVar17 + 0x20) = 0x54;
    DAT_63697265 = (undefined1)iVar10;
    _DAT_00000074 = iVar17 + -0x21;
    *(undefined4 *)(iVar17 + 0x23) = 0x20;
    iVar17 = (int)DAT_00000080;
    _DAT_00000064 = _DAT_00000074;
    *(char *)(iVar15 + 0x11) = (char)iVar15;
                    /* WARNING: Could not recover jumptable at 0x000be4de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(iVar17,0x20,iVar15,iVar10 + 0x40);
    return;
  }
LAB_0007d98a:
  do {
    piVar20 = piVar7 + -4;
    pcVar25 = (char *)(param_1 + 0x18);
    do {
      piVar18 = piVar20;
      uVar11 = uVar9 << (uVar16 & 0xff);
      uVar16 = uVar16 + (byte)pcVar25[0x28];
      if (0xf < uVar16) {
        uVar27 = uVar16 - 0x10 >> 3;
        pbVar26 = pbVar13 + uVar27 + 1;
        pbVar14 = pbVar13;
        do {
          pbVar13 = pbVar14 + 1;
          uVar9 = (uint)*pbVar14 | uVar9 << 8;
          pbVar14 = pbVar13;
        } while (pbVar13 != pbVar26);
        uVar16 = (uVar16 - 8) + uVar27 * -8;
      }
      iVar17 = OI_SBC_Dequant(uVar11 >> (0x20 - (byte)pcVar25[0x28] & 0xff),(int)*pcVar25);
      piVar20 = piVar18 + 1;
      *piVar18 = iVar17;
      pcVar25 = pcVar25 + 1;
    } while (piVar20 != piVar7);
    pcVar25 = (char *)(param_1 + 0x1c);
    bVar24 = cVar2 << 4;
    do {
      while( true ) {
        uVar11 = uVar9 << (uVar16 & 0xff);
        uVar16 = uVar16 + (byte)pcVar25[0x28];
        if (0xf < uVar16) {
          uVar27 = uVar16 - 0x10 >> 3;
          pbVar26 = pbVar13 + uVar27 + 1;
          pbVar14 = pbVar13;
          do {
            pbVar13 = pbVar14 + 1;
            uVar9 = (uint)*pbVar14 | uVar9 << 8;
            pbVar14 = pbVar13;
          } while (pbVar13 != pbVar26);
          uVar16 = (uVar16 - 8) + uVar27 * -8;
        }
        iVar17 = OI_SBC_Dequant(uVar11 >> (0x20 - (byte)pcVar25[0x28] & 0xff),(int)*pcVar25);
        bVar23 = bVar24 & 0x80;
        bVar24 = bVar24 << 1;
        if (bVar23 != 0) break;
        piVar19 = piVar20 + 1;
        *piVar20 = iVar17;
        piVar20 = piVar19;
        pcVar25 = pcVar25 + 1;
        if (piVar19 == piVar18 + 5) {
          piVar7 = piVar7 + 8;
          local_38 = local_38 - 1;
          if (local_38 == 0) {
            return;
          }
          goto LAB_0007d98a;
        }
      }
      iVar10 = piVar20[-4];
      piVar20[-4] = iVar17 + iVar10;
      piVar19 = piVar20 + 1;
      *piVar20 = iVar10 - iVar17;
      piVar20 = piVar19;
      pcVar25 = pcVar25 + 1;
    } while (piVar19 != piVar18 + 5);
    piVar7 = piVar7 + 8;
    local_38 = local_38 - 1;
    if (local_38 == 0) {
      return;
    }
  } while( true );
}
