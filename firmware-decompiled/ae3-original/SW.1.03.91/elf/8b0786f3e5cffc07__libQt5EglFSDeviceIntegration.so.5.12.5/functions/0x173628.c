// 功能：功能未能确认；可见对 FT_MulDiv、FT_MulFix 的调用。
// rea decompile_all
// name: TT_RunIns
// address: 0x173628
// body: available
// range: 0x173628-0x175e1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 TT_RunIns(long *param_1)

{
  ulong *puVar1;
  long lVar2;
  ushort uVar3;
  ushort uVar4;
  undefined2 uVar5;
  long lVar6;
  bool bVar7;
  byte bVar8;
  char cVar9;
  short sVar10;
  undefined4 uVar11;
  int iVar12;
  ulong uVar13;
  code *pcVar14;
  undefined4 *puVar15;
  long lVar16;
  long lVar17;
  undefined4 *puVar18;
  long *plVar19;
  undefined8 uVar20;
  ulong uVar21;
  long lVar22;
  uint *puVar23;
  uint uVar24;
  uint uVar25;
  ulong uVar26;
  long lVar27;
  ulong uVar28;
  long lVar29;
  undefined4 *puVar30;
  int *piVar31;
  undefined8 uVar32;
  ulong uVar33;
  long lVar34;
  ulong uVar35;
  long lVar36;
  int *piVar37;
  undefined8 *puVar38;
  uint extraout_w8;
  uint extraout_w8_00;
  undefined8 extraout_x8;
  undefined8 extraout_x8_00;
  ulong extraout_x9;
  ulong extraout_x9_00;
  long extraout_x9_01;
  long lVar39;
  undefined8 extraout_x10;
  undefined8 extraout_x10_00;
  long lVar40;
  long lVar41;
  uint uVar42;
  long lVar43;
  long lVar44;
  long lVar45;
  long lVar46;
  uint uVar47;
  long lVar48;
  ushort local_52;
  undefined8 local_50;
  undefined8 local_48;
  long local_40;
  long lStack_38;
  long local_30;
  uint local_28;
  undefined4 uStack_24;
  
  lVar36 = *param_1;
  if (((*(int *)(*(long *)(lVar36 + 0xb0) + 0x78) == 0x28) &&
      (*(char *)((long)param_1 + 0x429) != '\0')) &&
     (((uint)*(undefined8 *)(lVar36 + 0x10) >> 0xd & 1) == 0)) {
    *(byte *)((long)param_1 + 0x42b) =
         (byte)(((ulong)*(byte *)((long)param_1 + 0x264) ^ 4) >> 2) & 1;
  }
  else {
    *(undefined1 *)((long)param_1 + 0x42b) = 0;
  }
  uVar4 = *(ushort *)((long)param_1 + 0x114);
  uVar26 = param_1[0x55];
  *(undefined2 *)((long)param_1 + 0x42c) = 0;
  uVar35 = (uVar26 + uVar4) * 2;
  uVar13 = uVar35;
  if (uVar35 < 0x1e) {
    uVar13 = 0x1e;
  }
  if (uVar13 < *(ushort *)((long)param_1 + 0x154)) {
    if (0xffff < uVar35) {
      uVar13 = 0xffff;
    }
    *(short *)((long)param_1 + 0x154) = (short)uVar13;
  }
  param_1[0x86] = 0;
  param_1[0x88] = 0;
  if (uVar4 == 0) {
    param_1[0x87] = uVar26 * 8 + 300;
  }
  else {
    uVar25 = (uint)uVar4 * 10;
    if (uVar25 < 0x32) {
      uVar25 = 0x32;
    }
    if (uVar26 < 500) {
      uVar26 = 0x32;
    }
    else {
      uVar26 = uVar26 / 10;
    }
    param_1[0x87] = (long)(int)uVar25 + uVar26;
  }
  uVar13 = *(long *)(lVar36 + 0x20) * 100;
  if (uVar13 < (ulong)param_1[0x87]) {
    param_1[0x87] = uVar13;
  }
  param_1[0x3c] = 0;
  param_1[0x89] = param_1[0x87];
  if ((short)param_1[0x32] == *(short *)((long)param_1 + 0x192)) {
    param_1[0x81] = (long)&LAB_0016d604;
    param_1[0x82] = (long)&LAB_0016d60c;
    param_1[0x83] = (long)&LAB_0016d618;
    pcVar14 = (code *)&LAB_0016d624;
  }
  else {
    param_1[0x81] = (long)FUN_0016f448;
    param_1[0x82] = (long)FUN_0016f41c;
    param_1[0x83] = (long)FUN_0016f3d8;
    pcVar14 = FUN_0016f388;
  }
  param_1[0x84] = (long)pcVar14;
  FUN_0016d8c4(param_1);
  switch((char)param_1[0x48]) {
  case '\0':
    pcVar14 = (code *)&LAB_00170a80;
    break;
  case '\x01':
    pcVar14 = (code *)&LAB_00170a50;
    break;
  case '\x02':
    pcVar14 = (code *)&LAB_00170b14;
    break;
  case '\x03':
    pcVar14 = (code *)&LAB_00170ab8;
    break;
  case '\x04':
    pcVar14 = (code *)&LAB_00170ae4;
    break;
  case '\x05':
    pcVar14 = FUN_0016d750;
    break;
  case '\x06':
    pcVar14 = (code *)&LAB_00170b44;
    break;
  case '\a':
    pcVar14 = FUN_00170b94;
    break;
  default:
    goto switchD_00173784_default;
  }
  param_1[0x7b] = (long)pcVar14;
switchD_00173784_default:
  uVar13 = 0;
  do {
    lVar29 = param_1[0x50];
    lVar36 = param_1[0x51];
    bVar8 = *(byte *)(lVar29 + lVar36);
    *(byte *)(param_1 + 0x53) = bVar8;
    cVar9 = (&DAT_001c6658)[bVar8];
    *(int *)((long)param_1 + 0x29c) = (int)cVar9;
    if (cVar9 < 0) {
      if (lVar36 + 1 < param_1[0x52]) {
        *(uint *)((long)param_1 + 0x29c) = 2 - (uint)*(byte *)(lVar29 + lVar36 + 1) * (int)cVar9;
        goto LAB_0017383c;
      }
      goto LAB_001758f0;
    }
LAB_0017383c:
    if (param_1[0x52] < *(int *)((long)param_1 + 0x29c) + lVar36) goto LAB_001758f0;
    lVar36 = param_1[4] - (ulong)((byte)(&DAT_001c6f38)[bVar8] >> 4);
    param_1[7] = lVar36;
    if (lVar36 < 0) {
      if (*(char *)((long)param_1 + 0x3c9) == '\0') {
        for (lVar36 = 0;
            ((uint)lVar36 & 0xffff) < (uint)((byte)(&DAT_001c6f38)[*(byte *)(param_1 + 0x53)] >> 4);
            lVar36 = lVar36 + 1) {
          *(undefined8 *)(param_1[6] + lVar36 * 8) = 0;
        }
        param_1[7] = 0;
        goto LAB_001738f0;
      }
      uVar11 = 0x81;
      goto LAB_00173870;
    }
LAB_001738f0:
    bVar8 = *(byte *)(param_1 + 0x53);
    if (bVar8 == 0x91) {
      if (*(uint **)(*param_1 + 0x480) != (uint *)0x0) {
        uVar35 = (ulong)**(uint **)(*param_1 + 0x480);
        uVar26 = param_1[7];
        goto LAB_00173910;
      }
    }
    else {
      uVar35 = param_1[7];
      uVar26 = (ulong)(byte)(&DAT_001c6f38)[(int)(uint)bVar8] & 0xf;
LAB_00173910:
      param_1[8] = uVar26 + uVar35;
    }
    if (param_1[5] < param_1[8]) {
      uVar11 = 0x82;
      goto LAB_00173870;
    }
    lVar36 = param_1[6];
    lVar22 = param_1[7];
    *(undefined4 *)(param_1 + 3) = 0;
    *(undefined1 *)(param_1 + 0x54) = 1;
    lVar44 = lVar22 * 8;
    puVar1 = (ulong *)(lVar36 + lVar44);
    uVar25 = (uint)bVar8;
    iVar12 = (int)param_1[5];
    switch(uVar25) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
      uVar4 = (ushort)bVar8 << 0xe & 0x4000;
      uVar3 = ~((ushort)bVar8 << 0xe) & 0x4000;
      if (bVar8 < 4) {
        *(ushort *)((long)param_1 + 0x21e) = uVar4;
        *(ushort *)(param_1 + 0x44) = uVar3;
        *(ushort *)((long)param_1 + 0x222) = uVar4;
        *(ushort *)((long)param_1 + 0x224) = uVar3;
      }
      if ((bVar8 >> 1 & 1) == 0) {
        *(ushort *)((long)param_1 + 0x226) = uVar4;
        *(ushort *)(param_1 + 0x45) = uVar3;
      }
LAB_001739c0:
      FUN_0016d8c4(param_1);
      break;
    case 6:
    case 7:
      cVar9 = FUN_0017357c(param_1,(short)puVar1[1],*(undefined2 *)(lVar36 + lVar44),
                           (long)param_1 + 0x222);
      if (cVar9 == '\0') {
        *(undefined4 *)((long)param_1 + 0x21e) = *(undefined4 *)((long)param_1 + 0x222);
        FUN_0016d8c4(param_1);
      }
      break;
    case 8:
    case 9:
      cVar9 = FUN_0017357c(param_1,(short)puVar1[1],*(undefined2 *)(lVar36 + lVar44),
                           (long)param_1 + 0x226);
      if (cVar9 == '\0') goto LAB_001739c0;
      break;
    case 10:
      FUN_00173528((long)*(short *)(lVar36 + lVar44),(long)(short)puVar1[1],(long)param_1 + 0x222);
      *(undefined4 *)((long)param_1 + 0x21e) = *(undefined4 *)((long)param_1 + 0x222);
      FUN_0016d8c4(param_1);
      break;
    case 0xb:
      FUN_00173528((long)*(short *)(lVar36 + lVar44),(long)(short)puVar1[1],(long)param_1 + 0x226);
      FUN_0016d8c4(param_1);
      break;
    case 0xc:
      sVar10 = *(short *)((long)param_1 + 0x224);
      *(long *)(lVar36 + lVar44) = (long)*(short *)((long)param_1 + 0x222);
      puVar1[1] = (long)sVar10;
      break;
    case 0xd:
      lVar29 = param_1[0x45];
      *(long *)(lVar36 + lVar44) = (long)*(short *)((long)param_1 + 0x226);
      puVar1[1] = (long)(short)lVar29;
      break;
    case 0xe:
      *(undefined4 *)((long)param_1 + 0x226) = *(undefined4 *)((long)param_1 + 0x222);
      FUN_0016d8c4(param_1);
      break;
    case 0xf:
      if ((((uint)puVar1[3] & 0xffff) < (uint)*(ushort *)((long)param_1 + 0x54)) &&
         (((uint)puVar1[4] & 0xffff) < (uint)*(ushort *)((long)param_1 + 0x54))) {
        if ((((uint)puVar1[1] & 0xffff) < (uint)*(ushort *)((long)param_1 + 0x94)) &&
           ((((uint)puVar1[2] & 0xffff) < (uint)*(ushort *)((long)param_1 + 0x94) &&
            (((uint)*(ulong *)(lVar36 + lVar44) & 0xffff) < (uint)*(ushort *)((long)param_1 + 0xd4))
            ))) {
          lVar29 = param_1[0xc];
          lVar34 = (puVar1[4] & 0xffff) * 0x10;
          lVar27 = (puVar1[3] & 0xffff) * 0x10;
          lVar2 = (puVar1[1] & 0xffff) * 0x10;
          lVar6 = (puVar1[2] & 0xffff) * 0x10;
          lVar39 = *(long *)(lVar29 + lVar27);
          uVar26 = *(ulong *)(lVar36 + lVar44) & 0xffff;
          lVar44 = *(long *)(lVar29 + lVar27 + 8);
          lVar46 = *(long *)(lVar29 + lVar34) - lVar39;
          lVar22 = *(long *)(lVar29 + lVar34 + 8) - lVar44;
          lVar36 = param_1[0x14];
          lVar41 = -lVar22;
          lVar40 = *(long *)(lVar36 + lVar2);
          lVar16 = *(long *)(lVar36 + lVar2 + 8);
          lVar45 = *(long *)(lVar36 + lVar6) - lVar40;
          lVar43 = *(long *)(lVar36 + lVar6 + 8) - lVar16;
          lVar36 = FT_MulDiv(lVar45,lVar41,0x40);
          lVar29 = FT_MulDiv(lVar43,lVar46,0x40);
          lVar36 = lVar36 + lVar29;
          lVar29 = FT_MulDiv(lVar45,lVar46,0x40);
          lVar17 = FT_MulDiv(lVar43,lVar22,0x40);
          lVar48 = uVar26 * 0x10;
          lVar22 = -lVar36;
          if (-1 < lVar36) {
            lVar22 = lVar36;
          }
          lVar29 = lVar29 + lVar17;
          lVar17 = -lVar29;
          if (-1 < lVar29) {
            lVar17 = lVar29;
          }
          if (lVar17 < lVar22 * 0x13) {
            lVar29 = FT_MulDiv(lVar39 - lVar40,lVar41,0x40);
            lVar22 = FT_MulDiv(lVar44 - lVar16,lVar46,0x40);
            lVar44 = FT_MulDiv(lVar29 + lVar22,lVar45,lVar36);
            lVar36 = FT_MulDiv(lVar29 + lVar22,lVar43,lVar36);
            lVar29 = param_1[0x14];
            lVar22 = param_1[0x1c];
            *(long *)(lVar22 + lVar48) = *(long *)(lVar29 + lVar2) + lVar44;
            *(long *)(lVar22 + lVar48 + 8) = *(long *)(lVar29 + lVar2 + 8) + lVar36;
          }
          else {
            lVar22 = param_1[0x14];
            lVar36 = param_1[0xc];
            lVar16 = param_1[0x1c];
            lVar44 = *(long *)(lVar36 + lVar34 + 8);
            lVar29 = *(long *)(lVar22 + lVar2 + 8);
            *(long *)(lVar16 + lVar48) =
                 (*(long *)(lVar22 + lVar2) + *(long *)(lVar22 + lVar6) +
                 *(long *)(lVar36 + lVar27) + *(long *)(lVar36 + lVar34)) / 4;
            *(long *)(lVar16 + lVar48 + 8) =
                 (lVar29 + *(long *)(lVar22 + lVar6 + 8) + *(long *)(lVar36 + lVar27 + 8) + lVar44)
                 / 4;
          }
          *(byte *)(param_1[0x1e] + uVar26) = *(byte *)(param_1[0x1e] + uVar26) | 0x18;
          break;
        }
      }
      goto LAB_00173b48;
    case 0x10:
      *(short *)(param_1 + 0x43) = (short)*(undefined8 *)(lVar36 + lVar44);
      break;
    case 0x11:
      *(short *)((long)param_1 + 0x21a) = (short)*(undefined8 *)(lVar36 + lVar44);
      break;
    case 0x12:
      *(short *)((long)param_1 + 0x21c) = (short)*(undefined8 *)(lVar36 + lVar44);
      break;
    case 0x13:
      uVar20 = *(undefined8 *)(lVar36 + lVar44);
      iVar12 = (int)uVar20;
      if (iVar12 == 0) {
        plVar19 = param_1 + 0x29;
      }
      else {
        if (iVar12 != 1) goto LAB_00173b48;
        plVar19 = param_1 + 0x21;
      }
      lVar36 = plVar19[1];
      param_1[9] = *plVar19;
      param_1[10] = lVar36;
      lVar36 = plVar19[3];
      param_1[0xb] = plVar19[2];
      param_1[0xc] = lVar36;
      lVar36 = plVar19[5];
      param_1[0xd] = plVar19[4];
      param_1[0xe] = lVar36;
      lVar36 = plVar19[7];
      param_1[0xf] = plVar19[6];
      param_1[0x10] = lVar36;
      *(short *)((long)param_1 + 0x26c) = (short)uVar20;
      break;
    case 0x14:
      uVar20 = *(undefined8 *)(lVar36 + lVar44);
      iVar12 = (int)uVar20;
      if (iVar12 == 0) {
        plVar19 = param_1 + 0x29;
      }
      else {
        if (iVar12 != 1) goto LAB_00173b48;
        plVar19 = param_1 + 0x21;
      }
      lVar36 = plVar19[1];
      param_1[0x11] = *plVar19;
      param_1[0x12] = lVar36;
      lVar36 = plVar19[3];
      param_1[0x13] = plVar19[2];
      param_1[0x14] = lVar36;
      lVar36 = plVar19[5];
      param_1[0x15] = plVar19[4];
      param_1[0x16] = lVar36;
      lVar36 = plVar19[7];
      param_1[0x17] = plVar19[6];
      param_1[0x18] = lVar36;
      *(short *)((long)param_1 + 0x26e) = (short)uVar20;
      break;
    case 0x15:
      uVar20 = *(undefined8 *)(lVar36 + lVar44);
      iVar12 = (int)uVar20;
      if (iVar12 == 0) {
        plVar19 = param_1 + 0x29;
      }
      else {
        if (iVar12 != 1) goto LAB_00173b48;
        plVar19 = param_1 + 0x21;
      }
      lVar36 = plVar19[1];
      param_1[0x19] = *plVar19;
      param_1[0x1a] = lVar36;
      lVar36 = plVar19[3];
      param_1[0x1b] = plVar19[2];
      param_1[0x1c] = lVar36;
      lVar36 = plVar19[5];
      param_1[0x1d] = plVar19[4];
      param_1[0x1e] = lVar36;
      lVar36 = plVar19[7];
      param_1[0x1f] = plVar19[6];
      param_1[0x20] = lVar36;
      *(short *)(param_1 + 0x4e) = (short)uVar20;
      break;
    case 0x16:
      uVar20 = *(undefined8 *)(lVar36 + lVar44);
      iVar12 = (int)uVar20;
      if (iVar12 == 0) {
        plVar19 = param_1 + 0x29;
      }
      else {
        if (iVar12 != 1) goto LAB_00173b48;
        plVar19 = param_1 + 0x21;
      }
      lVar36 = plVar19[1];
      param_1[9] = *plVar19;
      param_1[10] = lVar36;
      lVar36 = plVar19[3];
      param_1[0xb] = plVar19[2];
      param_1[0xc] = lVar36;
      lVar36 = plVar19[5];
      param_1[0xd] = plVar19[4];
      param_1[0xe] = lVar36;
      lVar36 = plVar19[7];
      param_1[0xf] = plVar19[6];
      param_1[0x10] = lVar36;
      param_1[0x11] = param_1[9];
      param_1[0x12] = param_1[10];
      param_1[0x13] = param_1[0xb];
      param_1[0x14] = param_1[0xc];
      param_1[0x15] = param_1[0xd];
      param_1[0x16] = param_1[0xe];
      param_1[0x17] = param_1[0xf];
      param_1[0x18] = param_1[0x10];
      param_1[0x19] = param_1[9];
      param_1[0x1a] = param_1[10];
      param_1[0x1b] = param_1[0xb];
      param_1[0x1c] = param_1[0xc];
      param_1[0x1d] = param_1[0xd];
      param_1[0x1e] = param_1[0xe];
      param_1[0x1f] = param_1[0xf];
      param_1[0x20] = param_1[0x10];
      uVar5 = (undefined2)uVar20;
      *(undefined2 *)((long)param_1 + 0x26c) = uVar5;
      *(undefined2 *)((long)param_1 + 0x26e) = uVar5;
      *(undefined2 *)(param_1 + 0x4e) = uVar5;
      break;
    case 0x17:
      lVar36 = *(long *)(lVar36 + lVar44);
      if (lVar36 < 0) {
        *(undefined4 *)(param_1 + 3) = 0x84;
      }
      else {
        if (0xffff < lVar36) {
          lVar36 = 0xffff;
        }
        param_1[0x46] = lVar36;
      }
      break;
    case 0x18:
      *(undefined4 *)(param_1 + 0x48) = 1;
      param_1[0x7b] = (long)&LAB_00170a50;
      break;
    case 0x19:
      *(undefined4 *)(param_1 + 0x48) = 0;
      param_1[0x7b] = (long)&LAB_00170a80;
      break;
    case 0x1a:
      param_1[0x47] = *(long *)(lVar36 + lVar44);
      break;
    case 0x1b:
      iVar12 = 1;
      do {
        while( true ) {
          cVar9 = FUN_0016d9f0(param_1);
          if (cVar9 == '\x01') goto switchD_0017397c_caseD_21;
          if ((char)param_1[0x53] != 'X') break;
          iVar12 = iVar12 + 1;
        }
        iVar12 = iVar12 - (uint)((char)param_1[0x53] == 'Y');
      } while (iVar12 != 0);
      break;
    case 0x1c:
      FUN_00170be4(param_1,puVar1);
      break;
    case 0x1d:
      param_1[0x49] = *(long *)(lVar36 + lVar44);
      break;
    case 0x1e:
      param_1[0x4a] = *(long *)(lVar36 + lVar44);
      break;
    case 0x1f:
      lVar36 = FT_MulFix(*(undefined8 *)(lVar36 + lVar44),param_1[0x3d]);
      param_1[0x4b] = lVar36;
      break;
    case 0x20:
      puVar1[1] = *(ulong *)(lVar36 + lVar44);
      break;
    case 0x21:
    case 0x59:
    case 0x7e:
    case 0x7f:
      break;
    case 0x22:
      param_1[8] = 0;
      break;
    case 0x23:
      uVar26 = *(ulong *)(lVar36 + lVar44);
      *(ulong *)(lVar36 + lVar44) = puVar1[1];
      puVar1[1] = uVar26;
      break;
    case 0x24:
      *(long *)(lVar36 + lVar44) = param_1[4];
      break;
    case 0x25:
      lVar29 = *(long *)(lVar36 + lVar44);
      if ((lVar29 < 1) || (lVar22 < lVar29)) {
        if (*(char *)((long)param_1 + 0x3c9) != '\0') {
          *(undefined4 *)(param_1 + 3) = 0x86;
        }
        *(undefined8 *)(lVar36 + lVar44) = 0;
      }
      else {
        *(undefined8 *)(lVar36 + lVar44) = *(undefined8 *)(lVar36 + (lVar22 - lVar29) * 8);
      }
      break;
    case 0x26:
      lVar29 = *(long *)(lVar36 + lVar44);
      if ((lVar29 < 1) || (lVar22 < lVar29)) goto LAB_00173b48;
      lVar22 = (lVar22 - lVar29) * 8;
      uVar20 = *(undefined8 *)(lVar36 + lVar22);
      memmove((void *)(lVar36 + lVar22),(void *)(lVar36 + lVar22 + 8),(lVar29 + -1) * 8);
      *(undefined8 *)(param_1[6] + param_1[7] * 8 + -8) = uVar20;
      break;
    case 0x27:
      uVar25 = (uint)*(ulong *)(lVar36 + lVar44) & 0xffff;
      if (uVar25 < *(ushort *)((long)param_1 + 0x94)) {
        uVar24 = (uint)puVar1[1] & 0xffff;
        if (uVar24 < *(ushort *)((long)param_1 + 0x54)) {
          lVar29 = (puVar1[1] & 0xffff) * 0x10;
          lVar36 = (*(ulong *)(lVar36 + lVar44) & 0xffff) * 0x10;
          lVar36 = (*(code *)param_1[0x7c])
                             (param_1,*(long *)(param_1[0xc] + lVar29) -
                                      *(long *)(param_1[0x14] + lVar36),
                              *(long *)(param_1[0xc] + lVar29 + 8) -
                              *(long *)(param_1[0x14] + lVar36 + 8));
          (*(code *)param_1[0x7f])(param_1,param_1 + 0x11,uVar25,lVar36 / 2);
          (*(code *)param_1[0x7f])(param_1,param_1 + 9,uVar24,-(lVar36 / 2));
          break;
        }
      }
      goto LAB_00173b48;
    case 0x28:
    case 0x7b:
    case 0x83:
    case 0x84:
    case 0x8f:
    case 0x90:
      FUN_00170998(param_1);
      break;
    case 0x29:
      if ((uint)*(ushort *)((long)param_1 + 0x54) <= ((uint)*(ulong *)(lVar36 + lVar44) & 0xffff))
      goto LAB_00173b48;
      bVar8 = 0xf7;
      if (*(short *)((long)param_1 + 0x226) == 0) {
        bVar8 = 0xff;
      }
      if ((short)param_1[0x45] != 0) {
        bVar8 = bVar8 & 0xef;
      }
      uVar26 = *(ulong *)(lVar36 + lVar44) & 0xffff;
      *(byte *)(param_1[0xe] + uVar26) = bVar8 & *(byte *)(param_1[0xe] + uVar26);
      break;
    case 0x2a:
      uVar26 = puVar1[1];
      uVar25 = (int)param_1[0x5d] + 1;
      if (uVar26 < uVar25) {
        puVar15 = (undefined4 *)param_1[0x5a];
        if ((uVar25 != *(uint *)(param_1 + 0x59)) ||
           (puVar18 = puVar15 + uVar26 * 10, uVar26 != (uint)(puVar15 + uVar26 * 10)[6])) {
          puVar30 = puVar15 + (ulong)*(uint *)(param_1 + 0x59) * 10;
          while( true ) {
            puVar18 = puVar15;
            if (puVar30 <= puVar15) break;
            if (uVar26 == (uint)puVar15[6]) goto LAB_001741c0;
            puVar15 = puVar15 + 10;
          }
          if (puVar30 == puVar15) goto LAB_001741f0;
        }
LAB_001741c0:
        if (*(char *)(puVar18 + 7) != '\0') {
          uVar25 = *(uint *)(param_1 + 0x5e);
          if (*(int *)((long)param_1 + 0x2f4) <= (int)uVar25) goto LAB_001741d8;
          if (*(long *)(lVar36 + lVar44) < 1) goto LAB_001758a0;
          uVar26 = -(ulong)(uVar25 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar25 << 5;
          lVar29 = param_1[0x5f] + uVar26;
          *(int *)(param_1[0x5f] + uVar26) = (int)param_1[0x4f];
          *(long *)(lVar29 + 8) = param_1[0x51] + 1;
          *(long *)(lVar29 + 0x10) = (long)*(int *)(lVar36 + lVar44);
          *(undefined4 **)(lVar29 + 0x18) = puVar18;
          uVar20 = *(undefined8 *)(puVar18 + 2);
          *(uint *)(param_1 + 0x5e) = uVar25 + 1;
          FUN_0017093c(param_1,*puVar18,uVar20);
          *(undefined1 *)(param_1 + 0x54) = 0;
          uVar26 = param_1[0x86] + *(long *)(lVar36 + lVar44);
          param_1[0x86] = uVar26;
          if ((ulong)param_1[0x87] < uVar26) {
            *(undefined4 *)(param_1 + 3) = 0x8b;
          }
          break;
        }
      }
      goto LAB_001741f0;
    case 0x2b:
      uVar26 = *(ulong *)(lVar36 + lVar44);
      uVar25 = (int)param_1[0x5d] + 1;
      if (uVar26 < uVar25) {
        puVar15 = (undefined4 *)param_1[0x5a];
        if ((uVar25 != *(uint *)(param_1 + 0x59)) ||
           (puVar18 = puVar15 + uVar26 * 10, uVar26 != (uint)(puVar15 + uVar26 * 10)[6])) {
          puVar30 = puVar15 + (ulong)*(uint *)(param_1 + 0x59) * 10;
          while( true ) {
            puVar18 = puVar15;
            if (puVar30 <= puVar15) break;
            if (uVar26 == (uint)puVar15[6]) goto LAB_001742cc;
            puVar15 = puVar15 + 10;
          }
          if (puVar30 == puVar15) goto LAB_001741f0;
        }
LAB_001742cc:
        if (*(char *)(puVar18 + 7) != '\0') {
          uVar25 = *(uint *)(param_1 + 0x5e);
          if (*(int *)((long)param_1 + 0x2f4) <= (int)uVar25) goto LAB_001741d8;
          uVar26 = -(ulong)(uVar25 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar25 << 5;
          lVar36 = param_1[0x5f] + uVar26;
          *(int *)(param_1[0x5f] + uVar26) = (int)param_1[0x4f];
          lVar29 = param_1[0x51];
          *(undefined4 **)(lVar36 + 0x18) = puVar18;
          *(long *)(lVar36 + 8) = lVar29 + 1;
          *(undefined8 *)(lVar36 + 0x10) = 1;
          uVar20 = *(undefined8 *)(puVar18 + 2);
          *(uint *)(param_1 + 0x5e) = uVar25 + 1;
          FUN_0017093c(param_1,*puVar18,uVar20);
          *(undefined1 *)(param_1 + 0x54) = 0;
          break;
        }
      }
LAB_001741f0:
      *(undefined4 *)(param_1 + 3) = 0x86;
      break;
    case 0x2c:
      if ((int)param_1[0x4f] == 3) {
        *(undefined4 *)(param_1 + 3) = 0x9c;
      }
      else {
        uVar25 = *(uint *)(param_1 + 0x59);
        piVar37 = (int *)param_1[0x5a];
        uVar26 = *(ulong *)(lVar36 + lVar44);
        piVar31 = piVar37 + (ulong)uVar25 * 10;
        for (; piVar37 < piVar31; piVar37 = piVar37 + 10) {
          if (uVar26 == (uint)piVar37[6]) goto LAB_001743b0;
        }
        if (piVar31 == piVar37) {
          if (uVar25 < *(uint *)((long)param_1 + 0x2cc)) {
            *(uint *)(param_1 + 0x59) = uVar25 + 1;
            goto LAB_001743b0;
          }
        }
        else {
LAB_001743b0:
          if (uVar26 < 0x10000) {
            lVar36 = param_1[0x51];
            *piVar37 = (int)param_1[0x4f];
            *(long *)(piVar37 + 2) = lVar36 + 1;
            *(undefined2 *)(piVar37 + 7) = 1;
            piVar37[6] = (int)uVar26;
            uVar25 = *(uint *)(param_1 + 0x5d);
            piVar37[8] = 0;
            piVar37[9] = 0;
            if (uVar25 < uVar26) {
              *(int *)(param_1 + 0x5d) = (int)uVar26;
            }
            do {
              cVar9 = FUN_0016d9f0(param_1);
              if (cVar9 != '\0') goto switchD_0017397c_caseD_21;
              cVar9 = (char)param_1[0x53];
              if (cVar9 == '-') {
                *(long *)(piVar37 + 4) = param_1[0x51];
                goto switchD_0017397c_caseD_21;
              }
            } while ((cVar9 != -0x77) && (cVar9 != ','));
            goto LAB_00174418;
          }
        }
        *(undefined4 *)(param_1 + 3) = 0x8c;
      }
      break;
    case 0x2d:
      iVar12 = (int)param_1[0x5e];
      if (iVar12 < 1) {
        *(undefined4 *)(param_1 + 3) = 0x88;
      }
      else {
        uVar25 = iVar12 - 1;
        lVar22 = param_1[0x5f];
        *(uint *)(param_1 + 0x5e) = uVar25;
        uVar26 = -(ulong)(uVar25 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar25 << 5;
        lVar36 = lVar22 + uVar26;
        lVar29 = *(long *)(lVar36 + 0x10) + -1;
        *(long *)(lVar36 + 0x10) = lVar29;
        *(undefined1 *)(param_1 + 0x54) = 0;
        if (lVar29 < 1) {
          FUN_0017093c(param_1,*(undefined4 *)(lVar22 + uVar26),*(undefined8 *)(lVar36 + 8));
        }
        else {
          param_1[0x51] = *(long *)(*(long *)(lVar36 + 0x18) + 8);
          *(int *)(param_1 + 0x5e) = iVar12;
        }
      }
      break;
    case 0x2e:
    case 0x2f:
      uVar26 = *(ulong *)(lVar36 + lVar44);
      uVar25 = (uint)uVar26 & 0xffff;
      if (*(ushort *)((long)param_1 + 0x54) <= uVar25) goto LAB_00173b48;
      if (bVar8 == 0x2e) {
        lVar36 = 0;
      }
      else {
        lVar36 = (uVar26 & 0xffff) * 0x10;
        lVar29 = (*(code *)param_1[0x7c])
                           (param_1,*(undefined8 *)(param_1[0xc] + lVar36),
                            *(undefined8 *)(param_1[0xc] + lVar36 + 8));
        lVar36 = (*(code *)param_1[0x7b])(param_1,lVar29,param_1[0x3e]);
        lVar36 = lVar36 - lVar29;
      }
      (*(code *)param_1[0x7f])(param_1,param_1 + 9,uVar25,lVar36);
      *(short *)(param_1 + 0x43) = (short)uVar26;
      *(short *)((long)param_1 + 0x21a) = (short)uVar26;
      break;
    case 0x30:
    case 0x31:
      if ((*(int *)(*(long *)(*param_1 + 0xb0) + 0x78) == 0x28) &&
         (*(char *)((long)param_1 + 0x42b) != '\0')) {
        if ((*(char *)((long)param_1 + 0x42c) != '\0') && (*(char *)((long)param_1 + 0x42d) != '\0')
           ) break;
        if (bVar8 == 0x30) {
          *(undefined1 *)((long)param_1 + 0x42d) = 1;
        }
        else {
          *(undefined1 *)((long)param_1 + 0x42c) = 1;
        }
      }
      if (*(short *)((long)param_1 + 0x116) != 0) {
        local_30 = param_1[0x25];
        local_40 = param_1[0x23];
        lStack_38 = param_1[0x24];
        if (bVar8 == 0x30) {
          local_40 = local_40 + 8;
          lStack_38 = lStack_38 + 8;
          local_30 = local_30 + 8;
          bVar8 = 0x10;
        }
        else {
          bVar8 = 8;
        }
        iVar12 = 0;
        uVar26 = 0;
        local_28 = (uint)*(ushort *)((long)param_1 + 0x114);
        do {
          uVar25 = (uint)*(ushort *)(param_1[0x27] + (long)iVar12 * 2) -
                   (uint)*(ushort *)(param_1 + 0x28);
          if (*(ushort *)((long)param_1 + 0x114) <= uVar25) {
            uVar25 = *(ushort *)((long)param_1 + 0x114) - 1;
          }
          uVar35 = uVar26;
LAB_001745b4:
          uVar24 = (uint)uVar35;
          if (uVar25 < uVar24) {
            uVar28 = uVar35;
          }
          else {
            uVar28 = (ulong)(uVar24 + 1);
            if ((bVar8 & *(byte *)(param_1[0x26] + uVar35)) == 0) goto LAB_00174660;
            uVar33 = uVar35;
            while( true ) {
              uVar47 = (uint)uVar28;
              uVar42 = (uint)uVar33;
              if (uVar25 < uVar47) break;
              if ((bVar8 & *(byte *)(param_1[0x26] + uVar28)) != 0) {
                FUN_001710b4(&local_40,uVar42 + 1,uVar47 - 1,uVar33,uVar28);
                uVar33 = uVar28;
              }
              uVar28 = (ulong)(uVar47 + 1);
            }
            if (uVar24 == uVar42) {
              lVar36 = *(long *)(lStack_38 + uVar33 * 0x10) - *(long *)(local_40 + uVar33 * 0x10);
              if (lVar36 != 0) {
                plVar19 = (long *)(lStack_38 + uVar26 * 0x10);
                for (; (uint)uVar26 < uVar42; uVar26 = (ulong)((uint)uVar26 + 1)) {
                  *plVar19 = *plVar19 + lVar36;
                  plVar19 = plVar19 + 2;
                }
                uVar26 = (ulong)(uVar42 + 1);
                plVar19 = (long *)(lStack_38 + uVar26 * 0x10);
                while( true ) {
                  if (uVar25 < (uint)uVar26) break;
                  *plVar19 = *plVar19 + lVar36;
                  uVar26 = (ulong)((uint)uVar26 + 1);
                  plVar19 = plVar19 + 2;
                }
              }
            }
            else {
              FUN_001710b4(&local_40,uVar42 + 1 & 0xffff,uVar25,uVar33,uVar35);
              if (uVar24 != 0) {
                FUN_001710b4(&local_40,uVar26,uVar24 - 1,uVar33,uVar35);
              }
            }
          }
          uVar26 = uVar28;
          iVar12 = (int)(short)((short)iVar12 + 1);
        } while (iVar12 < *(short *)((long)param_1 + 0x116));
      }
      break;
    case 0x32:
    case 0x33:
      if (param_1[4] < param_1[0x46]) {
        if (*(char *)((long)param_1 + 0x3c9) != '\0') {
          *(undefined4 *)(param_1 + 3) = 0x86;
        }
      }
      else {
        cVar9 = FUN_0016e3f8(param_1,&local_50,&local_48,&local_40,&local_52);
        if (cVar9 != '\0') break;
        while (lVar36 = param_1[7], 0 < param_1[0x46]) {
          param_1[7] = lVar36 + -1;
          uVar25 = (uint)*(undefined8 *)(param_1[6] + (lVar36 + -1) * 8) & 0xffff;
          if (uVar25 < *(ushort *)((long)param_1 + 0xd4)) {
            FUN_00170c64(param_1,uVar25,local_50,local_48,1);
          }
          else if (*(char *)((long)param_1 + 0x3c9) != '\0') {
            *(undefined4 *)(param_1 + 3) = 0x86;
            goto switchD_0017397c_caseD_21;
          }
          param_1[0x46] = param_1[0x46] + -1;
        }
      }
      param_1[0x46] = 1;
      param_1[8] = param_1[7];
      break;
    case 0x34:
    case 0x35:
      uVar20 = *(undefined8 *)(lVar36 + lVar44);
      if ((short)param_1[0x4e] == 0) {
        uVar25 = 1;
      }
      else {
        uVar25 = (uint)*(short *)((long)param_1 + 0xd6);
      }
      if (((uint)uVar20 & 0xffff) < (uVar25 & 0xffff)) {
        cVar9 = FUN_0016e3f8(param_1,&local_50,&local_48,&local_40,&local_52);
        if (cVar9 == '\0') {
          iVar12 = (int)(short)uVar20;
          if (iVar12 == 0) {
            uVar25 = 0;
          }
          else {
            uVar25 = (1 - (uint)*(ushort *)(param_1 + 0x20)) +
                     (uint)*(ushort *)(param_1[0x1f] + (long)iVar12 * 2 + -2) & 0xffff;
          }
          if ((short)param_1[0x4e] == 0) {
            uVar26 = (ulong)*(ushort *)((long)param_1 + 0xd4);
          }
          else {
            uVar26 = (ulong)((1 - (uint)*(ushort *)(param_1 + 0x20)) +
                             (uint)*(ushort *)(param_1[0x1f] + (long)iVar12 * 2) & 0xffff);
          }
          for (; uVar25 < (uint)uVar26; uVar25 = uVar25 + 1 & 0xffff) {
            if ((CONCAT44(uStack_24,local_28) != param_1[0x1c]) || (local_52 != uVar25)) {
              FUN_00170c64(param_1,uVar25,local_50,local_48,1);
              uVar26 = extraout_x9;
              uVar25 = extraout_w8;
            }
          }
        }
      }
      else if (*(char *)((long)param_1 + 0x3c9) != '\0') {
        *(undefined4 *)(param_1 + 3) = 0x86;
      }
      break;
    case 0x36:
    case 0x37:
      if ((uint)*(undefined8 *)(lVar36 + lVar44) < 2) {
        cVar9 = FUN_0016e3f8(param_1,&local_50,&local_48,&local_40,&local_52);
        if (cVar9 == '\0') {
          if ((short)param_1[0x4e] == 0) {
            uVar26 = (ulong)*(ushort *)((long)param_1 + 0xd4);
          }
          else {
            if (((short)param_1[0x4e] != 1) || (*(short *)((long)param_1 + 0xd6) < 1)) break;
            uVar26 = (ulong)(*(ushort *)
                              (param_1[0x1f] + (long)(int)*(short *)((long)param_1 + 0xd6) * 2 + -2)
                             + 1 & 0xffff);
          }
          for (uVar25 = 0; uVar25 != (uint)uVar26; uVar25 = uVar25 + 1 & 0xffff) {
            if ((CONCAT44(uStack_24,local_28) != param_1[0x1c]) || (local_52 != uVar25)) {
              FUN_00170c64(param_1,uVar25,local_50,local_48,0);
              uVar26 = extraout_x9_00;
              uVar25 = extraout_w8_00;
            }
          }
        }
      }
      else if (*(char *)((long)param_1 + 0x3c9) != '\0') {
        *(undefined4 *)(param_1 + 3) = 0x86;
      }
      break;
    case 0x38:
      if ((*(short *)((long)param_1 + 0x26c) == 0) || (*(short *)((long)param_1 + 0x26e) == 0)) {
        bVar7 = true;
      }
      else {
        bVar7 = (short)param_1[0x4e] == 0;
      }
      if (param_1[0x46] < param_1[4]) {
        uVar26 = *(ulong *)(lVar36 + lVar44);
        FUN_0016d53c(bVar7,uVar26 & 0xffffffff,(long)*(short *)((long)param_1 + 0x226));
        iVar12 = FUN_0016d53c(uVar26 & 0xffffffff,(long)(short)param_1[0x45]);
        lVar36 = (long)iVar12;
        uVar20 = extraout_x8;
        uVar32 = extraout_x10;
        while (lVar29 = param_1[7], 0 < param_1[0x46]) {
          param_1[7] = lVar29 + -1;
          uVar26 = *(ulong *)(param_1[6] + (lVar29 + -1) * 8);
          uVar25 = (uint)uVar26 & 0xffff;
          if (uVar25 < *(ushort *)((long)param_1 + 0xd4)) {
            if ((*(int *)(*(long *)(*param_1 + 0xb0) + 0x78) == 0x28) &&
               (*(char *)((long)param_1 + 0x42b) != '\0')) {
              if (((int)uVar20 == 0) &&
                 (((*(char *)((long)param_1 + 0x42c) != '\0' &&
                   (*(char *)((long)param_1 + 0x42d) != '\0')) ||
                  ((((char)param_1[0x79] == '\0' || ((short)param_1[0x45] == 0)) &&
                   ((*(byte *)(param_1[0x1e] + (uVar26 & 0xffff)) >> 4 & 1) == 0))))))
              goto LAB_00174a3c;
              uVar32 = 0;
            }
            FUN_00170c64(param_1,uVar25,uVar32,lVar36,1);
            uVar20 = extraout_x8_00;
            lVar36 = extraout_x9_01;
            uVar32 = extraout_x10_00;
          }
          else if (*(char *)((long)param_1 + 0x3c9) != '\0') goto LAB_00173b50;
LAB_00174a3c:
          param_1[0x46] = param_1[0x46] + -1;
        }
      }
      else if (*(char *)((long)param_1 + 0x3c9) != '\0') {
        *(undefined4 *)(param_1 + 3) = 0x86;
      }
      param_1[0x46] = 1;
      param_1[8] = param_1[7];
      break;
    case 0x39:
      FUN_0016e524(param_1);
      break;
    case 0x3a:
    case 0x3b:
      uVar26 = *(ulong *)(lVar36 + lVar44);
      uVar25 = (uint)uVar26 & 0xffff;
      if ((*(ushort *)((long)param_1 + 0x94) <= uVar25) ||
         (*(ushort *)((long)param_1 + 0x54) <= *(ushort *)(param_1 + 0x43))) goto LAB_00173b48;
      lVar36 = (uVar26 & 0xffff) * 0x10;
      if (*(short *)((long)param_1 + 0x26e) == 0) {
        lVar29 = param_1[0x13];
        puVar38 = (undefined8 *)(param_1[0xb] + (ulong)*(ushort *)(param_1 + 0x43) * 0x10);
        pcVar14 = (code *)param_1[0x80];
        uVar20 = puVar38[1];
        *(undefined8 *)(lVar29 + lVar36) = *puVar38;
        ((undefined8 *)(lVar29 + lVar36))[1] = uVar20;
        (*pcVar14)(param_1,param_1 + 0x11,uVar25,puVar1[1]);
        lVar29 = param_1[0x14];
        uVar20 = ((undefined8 *)(param_1[0x13] + lVar36))[1];
        *(undefined8 *)(lVar29 + lVar36) = *(undefined8 *)(param_1[0x13] + lVar36);
        ((undefined8 *)(lVar29 + lVar36))[1] = uVar20;
      }
      lVar36 = (*(code *)param_1[0x7c])
                         (param_1,*(long *)(param_1[0x14] + lVar36) -
                                  *(long *)(param_1[0xc] + (ulong)*(ushort *)(param_1 + 0x43) * 0x10
                                           ),
                          *(long *)(param_1[0x14] + lVar36 + 8) -
                          *(long *)(param_1[0xc] + (ulong)*(ushort *)(param_1 + 0x43) * 0x10 + 8));
      (*(code *)param_1[0x7f])(param_1,param_1 + 0x11,uVar25,puVar1[1] - lVar36);
      *(short *)((long)param_1 + 0x21c) = (short)uVar26;
      *(short *)((long)param_1 + 0x21a) = (short)param_1[0x43];
      if ((*(byte *)(param_1 + 0x53) & 1) != 0) {
        *(short *)(param_1 + 0x43) = (short)uVar26;
      }
      break;
    case 0x3c:
      if ((param_1[4] < param_1[0x46]) ||
         (*(ushort *)((long)param_1 + 0x54) <= *(ushort *)(param_1 + 0x43))) {
        if (*(char *)((long)param_1 + 0x3c9) != '\0') {
          *(undefined4 *)(param_1 + 3) = 0x86;
        }
      }
      else {
        while (lVar36 = param_1[7], 0 < param_1[0x46]) {
          param_1[7] = lVar36 + -1;
          uVar26 = *(ulong *)(param_1[6] + (lVar36 + -1) * 8);
          uVar25 = (uint)uVar26 & 0xffff;
          if (uVar25 < *(ushort *)((long)param_1 + 0x94)) {
            lVar36 = (uVar26 & 0xffff) * 0x10;
            lVar36 = (*(code *)param_1[0x7c])
                               (param_1,*(long *)(param_1[0x14] + lVar36) -
                                        *(long *)(param_1[0xc] +
                                                 (ulong)*(ushort *)(param_1 + 0x43) * 0x10),
                                *(long *)(param_1[0x14] + lVar36 + 8) -
                                *(long *)(param_1[0xc] + (ulong)*(ushort *)(param_1 + 0x43) * 0x10 +
                                         8));
            (*(code *)param_1[0x7f])(param_1,param_1 + 0x11,uVar25,-lVar36);
          }
          else if (*(char *)((long)param_1 + 0x3c9) != '\0') goto LAB_00173b50;
          param_1[0x46] = param_1[0x46] + -1;
        }
      }
      param_1[0x46] = 1;
      param_1[8] = param_1[7];
      break;
    case 0x3d:
      *(undefined4 *)(param_1 + 0x48) = 2;
      param_1[0x7b] = (long)&LAB_00170b14;
      break;
    case 0x3e:
    case 0x3f:
      uVar26 = *(ulong *)(lVar36 + lVar44);
      uVar25 = (uint)uVar26 & 0xffff;
      if ((uVar25 < *(ushort *)((long)param_1 + 0x54)) && (puVar1[1] < (ulong)param_1[0x55])) {
        lVar22 = param_1[0x49];
        lVar36 = (uVar26 & 0xffff) * 0x10;
        uVar35 = (*(code *)param_1[0x82])(param_1);
        lVar29 = param_1[0xc];
        if (*(short *)((long)param_1 + 0x26c) == 0) {
          iVar12 = FUN_0016d53c(uVar35 & 0xffffffff,(long)*(short *)((long)param_1 + 0x226));
          puVar38 = (undefined8 *)(param_1[0xb] + lVar36);
          *(long *)(param_1[0xb] + lVar36) = (long)iVar12;
          iVar12 = FUN_0016d53c(uVar35 & 0xffffffff,(long)(short)param_1[0x45]);
          puVar38[1] = (long)iVar12;
          uVar20 = puVar38[1];
          *(undefined8 *)(lVar29 + lVar36) = *puVar38;
          ((undefined8 *)(lVar29 + lVar36))[1] = uVar20;
        }
        uVar28 = (*(code *)param_1[0x7c])
                           (param_1,*(undefined8 *)(lVar29 + lVar36),
                            *(undefined8 *)(lVar29 + lVar36 + 8));
        if ((*(byte *)(param_1 + 0x53) & 1) != 0) {
          lVar29 = uVar35 - uVar28;
          lVar36 = -lVar29;
          if (-1 < lVar29) {
            lVar36 = lVar29;
          }
          uVar33 = uVar28;
          if (lVar36 <= lVar22) {
            uVar33 = uVar35;
          }
          uVar35 = (*(code *)param_1[0x7b])(param_1,uVar33,param_1[0x3e]);
        }
        (*(code *)param_1[0x7f])(param_1,param_1 + 9,uVar25,uVar35 - uVar28);
      }
      else if (*(char *)((long)param_1 + 0x3c9) != '\0') {
        *(undefined4 *)(param_1 + 3) = 0x86;
      }
      *(short *)(param_1 + 0x43) = (short)uVar26;
      *(short *)((long)param_1 + 0x21a) = (short)uVar26;
      break;
    case 0x40:
      bVar8 = *(byte *)(lVar29 + param_1[0x51] + 1);
      if ((uint)bVar8 < (uint)((iVar12 + 1) - (int)param_1[4])) {
        lVar36 = 0;
        while (lVar22 = lVar36 + 1, ((uint)lVar22 & 0xffff) <= (uint)bVar8) {
          puVar1[lVar36] = (ulong)*(byte *)(lVar29 + lVar22 + param_1[0x51] + 1);
          lVar36 = lVar22;
        }
        param_1[8] = param_1[8] + (ulong)bVar8;
      }
      else {
LAB_001741d8:
        *(undefined4 *)(param_1 + 3) = 0x82;
      }
      break;
    case 0x41:
      bVar8 = *(byte *)(lVar29 + param_1[0x51] + 1);
      uVar26 = (ulong)bVar8;
      if ((uint)((iVar12 + 1) - (int)param_1[4]) <= (uint)bVar8) goto LAB_001741d8;
      uVar35 = (ulong)(uint)bVar8;
      param_1[0x51] = param_1[0x51] + 2;
      for (lVar36 = 0; ((uint)lVar36 & 0xffff) < (uint)uVar35; lVar36 = lVar36 + 1) {
        sVar10 = FUN_0016d63c(param_1);
        puVar1[lVar36] = (long)sVar10;
      }
      *(undefined1 *)(param_1 + 0x54) = 0;
      param_1[8] = param_1[8] + (uVar26 & 0xff);
      break;
    case 0x42:
      if ((ulong)*(ushort *)(param_1 + 0x67) <= *(ulong *)(lVar36 + lVar44)) goto LAB_00173b48;
      *(ulong *)(param_1[0x68] + *(ulong *)(lVar36 + lVar44) * 8) = puVar1[1];
      break;
    case 0x43:
      if (*(ulong *)(lVar36 + lVar44) < (ulong)*(ushort *)(param_1 + 0x67)) {
        *(undefined8 *)(lVar36 + lVar44) =
             *(undefined8 *)(param_1[0x68] + *(ulong *)(lVar36 + lVar44) * 8);
        break;
      }
      if (*(char *)((long)param_1 + 0x3c9) == '\0') {
        *(undefined8 *)(lVar36 + lVar44) = 0;
        break;
      }
      goto LAB_00173b50;
    case 0x44:
      if ((ulong)param_1[0x55] <= *(ulong *)(lVar36 + lVar44)) goto LAB_00173b48;
      (*(code *)param_1[0x83])(param_1,*(ulong *)(lVar36 + lVar44),puVar1[1]);
      break;
    case 0x45:
      if (*(ulong *)(lVar36 + lVar44) < (ulong)param_1[0x55]) {
        uVar20 = (*(code *)param_1[0x82])(param_1);
        *(undefined8 *)(lVar36 + lVar44) = uVar20;
      }
      else {
        if (*(char *)((long)param_1 + 0x3c9) != '\0') goto LAB_00173b50;
        *(undefined8 *)(lVar36 + lVar44) = 0;
      }
      break;
    case 0x46:
    case 0x47:
      if (*(ulong *)(lVar36 + lVar44) < (ulong)*(ushort *)((long)param_1 + 0xd4)) {
        lVar29 = *(ulong *)(lVar36 + lVar44) * 0x10;
        if (bVar8 == 0x46) {
          lVar22 = param_1[0x1c];
          pcVar14 = (code *)param_1[0x7c];
        }
        else {
          lVar22 = param_1[0x1b];
          pcVar14 = (code *)param_1[0x7d];
        }
        uVar20 = (*pcVar14)(param_1,*(undefined8 *)(lVar22 + lVar29),
                            *(undefined8 *)(lVar22 + lVar29 + 8));
      }
      else {
        if (*(char *)((long)param_1 + 0x3c9) != '\0') {
          *(undefined4 *)(param_1 + 3) = 0x86;
        }
        uVar20 = 0;
      }
      *(undefined8 *)(lVar36 + lVar44) = uVar20;
      break;
    case 0x48:
      uVar25 = (uint)*(ulong *)(lVar36 + lVar44) & 0xffff;
      if (*(ushort *)((long)param_1 + 0xd4) <= uVar25) goto LAB_00173b48;
      lVar36 = (*(ulong *)(lVar36 + lVar44) & 0xffff) * 0x10;
      lVar29 = (*(code *)param_1[0x7c])
                         (param_1,*(undefined8 *)(param_1[0x1c] + lVar36),
                          *(undefined8 *)(param_1[0x1c] + lVar36 + 8));
      (*(code *)param_1[0x7f])(param_1,param_1 + 0x19,uVar25,puVar1[1] - lVar29);
      if ((short)param_1[0x4e] == 0) {
        lVar29 = param_1[0x1b];
        uVar20 = ((undefined8 *)(param_1[0x1c] + lVar36))[1];
        *(undefined8 *)(lVar29 + lVar36) = *(undefined8 *)(param_1[0x1c] + lVar36);
        ((undefined8 *)(lVar29 + lVar36))[1] = uVar20;
      }
      break;
    case 0x49:
    case 0x4a:
      if ((((uint)*(ulong *)(lVar36 + lVar44) & 0xffff) < (uint)*(ushort *)((long)param_1 + 0x54))
         && (((uint)puVar1[1] & 0xffff) < (uint)*(ushort *)((long)param_1 + 0x94))) {
        lVar29 = (*(ulong *)(lVar36 + lVar44) & 0xffff) * 0x10;
        lVar22 = (puVar1[1] & 0xffff) * 0x10;
        if (bVar8 == 0x49) {
          lVar27 = *(long *)(param_1[0xc] + lVar29);
          lVar34 = *(long *)(param_1[0x14] + lVar22);
          lVar29 = *(long *)(param_1[0xc] + lVar29 + 8);
          lVar22 = *(long *)(param_1[0x14] + lVar22 + 8);
          pcVar14 = (code *)param_1[0x7c];
LAB_00175078:
          lVar29 = lVar29 - lVar22;
          lVar27 = lVar27 - lVar34;
        }
        else {
          if ((*(short *)((long)param_1 + 0x26c) == 0) || (*(short *)((long)param_1 + 0x26e) == 0))
          {
            lVar27 = *(long *)(param_1[0xb] + lVar29);
            lVar34 = *(long *)(param_1[0x13] + lVar22);
            lVar29 = *(long *)(param_1[0xb] + lVar29 + 8);
            lVar22 = *(long *)(param_1[0x13] + lVar22 + 8);
            pcVar14 = (code *)param_1[0x7d];
            goto LAB_00175078;
          }
          lVar34 = param_1[0xd] + lVar29;
          lVar2 = param_1[0x15] + lVar22;
          if (param_1[0x33] == param_1[0x34]) {
            uVar20 = (*(code *)param_1[0x7d])
                               (param_1,*(long *)(param_1[0xd] + lVar29) -
                                        *(long *)(param_1[0x15] + lVar22),
                                *(long *)(lVar34 + 8) - *(long *)(lVar2 + 8));
            uVar20 = FT_MulFix(uVar20,param_1[0x33]);
            goto LAB_00175114;
          }
          lVar27 = FT_MulFix();
          lVar29 = FT_MulFix(*(long *)(lVar34 + 8) - *(long *)(lVar2 + 8),param_1[0x34]);
          pcVar14 = (code *)param_1[0x7d];
        }
        uVar20 = (*pcVar14)(param_1,lVar27,lVar29);
      }
      else {
        if (*(char *)((long)param_1 + 0x3c9) != '\0') {
          *(undefined4 *)(param_1 + 3) = 0x86;
        }
        uVar20 = 0;
      }
LAB_00175114:
      *(undefined8 *)(lVar36 + lVar44) = uVar20;
      break;
    case 0x4b:
      uVar20 = (*(code *)param_1[0x81])(param_1);
      *(undefined8 *)(lVar36 + lVar44) = uVar20;
      break;
    case 0x4c:
      if (*(int *)(*(long *)(*param_1 + 0xb0) + 0x78) == 0x23) {
        uVar20 = (*(code *)param_1[0x81])(param_1);
        *(undefined8 *)(lVar36 + lVar44) = uVar20;
      }
      else {
        *(long *)(lVar36 + lVar44) = param_1[0x31];
      }
      break;
    case 0x4d:
      *(undefined1 *)((long)param_1 + 0x244) = 1;
      break;
    case 0x4e:
      *(undefined1 *)((long)param_1 + 0x244) = 0;
      break;
    case 0x4f:
      *(undefined4 *)(param_1 + 3) = 0x87;
      break;
    case 0x50:
      *(ulong *)(lVar36 + lVar44) = (ulong)(*(long *)(lVar36 + lVar44) < (long)puVar1[1]);
      break;
    case 0x51:
      *(ulong *)(lVar36 + lVar44) = (ulong)(*(long *)(lVar36 + lVar44) <= (long)puVar1[1]);
      break;
    case 0x52:
      *(ulong *)(lVar36 + lVar44) = (ulong)((long)puVar1[1] < *(long *)(lVar36 + lVar44));
      break;
    case 0x53:
      *(ulong *)(lVar36 + lVar44) = (ulong)((long)puVar1[1] <= *(long *)(lVar36 + lVar44));
      break;
    case 0x54:
      *(ulong *)(lVar36 + lVar44) = (ulong)(*(ulong *)(lVar36 + lVar44) == puVar1[1]);
      break;
    case 0x55:
      *(ulong *)(lVar36 + lVar44) = (ulong)(*(ulong *)(lVar36 + lVar44) != puVar1[1]);
      break;
    case 0x56:
      uVar26 = (*(code *)param_1[0x7b])(param_1,*(undefined8 *)(lVar36 + lVar44),0);
      *(ulong *)(lVar36 + lVar44) = (ulong)((uVar26 & 0x7f) == 0x40);
      break;
    case 0x57:
      uVar26 = (*(code *)param_1[0x7b])(param_1,*(undefined8 *)(lVar36 + lVar44),0);
      *(ulong *)(lVar36 + lVar44) = (ulong)((uVar26 & 0x7f) == 0);
      break;
    case 0x58:
      if (*(long *)(lVar36 + lVar44) == 0) {
        uVar26 = 1;
LAB_00175294:
        do {
          while( true ) {
            cVar9 = FUN_0016d9f0(param_1);
            if (cVar9 == '\x01') goto switchD_0017397c_caseD_21;
            cVar9 = (char)param_1[0x53];
            iVar12 = (int)uVar26;
            if (cVar9 != 'X') break;
            uVar26 = (ulong)(iVar12 + 1);
          }
          if (cVar9 == 'Y') {
            bVar7 = iVar12 - 1U == 0;
            uVar26 = (ulong)(iVar12 - 1U);
          }
          else {
            if (cVar9 != '\x1b') goto LAB_00175294;
            bVar7 = iVar12 == 1;
          }
        } while (!bVar7);
        break;
      }
      goto LAB_001758a0;
    case 0x5a:
      if (*(long *)(lVar36 + lVar44) == 0) {
        uVar25 = 0;
      }
      else {
        uVar25 = (uint)(puVar1[1] != 0);
      }
      *(long *)(lVar36 + lVar44) = (long)(int)uVar25;
      break;
    case 0x5b:
      if (*(long *)(lVar36 + lVar44) == 0) {
        uVar25 = (uint)(puVar1[1] != 0);
      }
      else {
        uVar25 = 1;
      }
      *(long *)(lVar36 + lVar44) = (long)(int)uVar25;
      break;
    case 0x5c:
      *(ulong *)(lVar36 + lVar44) = (ulong)(*(long *)(lVar36 + lVar44) == 0);
      break;
    case 0x5d:
    case 0x71:
    case 0x72:
      FUN_0016dcc0(param_1,puVar1);
      break;
    case 0x5e:
      *(short *)(param_1 + 0x4c) = (short)*(undefined8 *)(lVar36 + lVar44);
      break;
    case 0x5f:
      if (*(ulong *)(lVar36 + lVar44) < 7) {
        *(short *)((long)param_1 + 0x262) = (short)*(ulong *)(lVar36 + lVar44);
      }
      else {
        *(undefined4 *)(param_1 + 3) = 0x84;
      }
      break;
    case 0x60:
      *(ulong *)(lVar36 + lVar44) = *(long *)(lVar36 + lVar44) + puVar1[1];
      break;
    case 0x61:
      *(ulong *)(lVar36 + lVar44) = *(long *)(lVar36 + lVar44) - puVar1[1];
      break;
    case 0x62:
      if (puVar1[1] == 0) {
        *(undefined4 *)(param_1 + 3) = 0x85;
      }
      else {
        uVar20 = FUN_0013d63c(*(undefined8 *)(lVar36 + lVar44),0x40);
        *(undefined8 *)(lVar36 + lVar44) = uVar20;
      }
      break;
    case 99:
      uVar20 = FT_MulDiv(*(undefined8 *)(lVar36 + lVar44),puVar1[1],0x40);
      *(undefined8 *)(lVar36 + lVar44) = uVar20;
      break;
    case 100:
      if (-1 < *(long *)(lVar36 + lVar44)) goto LAB_001758a0;
      *(long *)(lVar36 + lVar44) = -*(long *)(lVar36 + lVar44);
      break;
    case 0x65:
      *(long *)(lVar36 + lVar44) = -*(long *)(lVar36 + lVar44);
      break;
    case 0x66:
      *(ulong *)(lVar36 + lVar44) = *(ulong *)(lVar36 + lVar44) & 0xffffffffffffffc0;
      break;
    case 0x67:
      *(ulong *)(lVar36 + lVar44) = *(long *)(lVar36 + lVar44) + 0x3fU & 0xffffffffffffffc0;
      break;
    case 0x68:
    case 0x69:
    case 0x6a:
    case 0x6b:
      uVar20 = (*(code *)param_1[0x7b])
                         (param_1,*(undefined8 *)(lVar36 + lVar44),
                          param_1[(long)(int)(uVar25 - 0x68) + 0x3e]);
      *(undefined8 *)(lVar36 + lVar44) = uVar20;
      break;
    case 0x6c:
    case 0x6d:
    case 0x6e:
    case 0x6f:
      uVar20 = FUN_0016d750(param_1,*(undefined8 *)(lVar36 + lVar44),
                            param_1[(long)(int)(uVar25 - 0x6c) + 0x3e]);
      *(undefined8 *)(lVar36 + lVar44) = uVar20;
      break;
    case 0x70:
      uVar26 = *(ulong *)(lVar36 + lVar44);
      if ((ulong)param_1[0x55] <= uVar26) goto LAB_00173b48;
      lVar36 = param_1[0x56];
      uVar20 = FT_MulFix(puVar1[1],param_1[0x3d]);
      *(undefined8 *)(lVar36 + uVar26 * 8) = uVar20;
      break;
    case 0x73:
    case 0x74:
    case 0x75:
      lVar29 = (*(code *)param_1[0x81])(param_1);
      uVar35 = *(ulong *)(lVar36 + lVar44);
      for (uVar26 = 1; lVar36 = param_1[7], uVar26 <= uVar35; uVar26 = uVar26 + 1) {
        if (lVar36 < 2) {
          if (*(char *)((long)param_1 + 0x3c9) != '\0') {
            *(undefined4 *)(param_1 + 3) = 0x81;
          }
          param_1[7] = 0;
          break;
        }
        param_1[7] = lVar36 + -2;
        lVar36 = (lVar36 + -1) * 8;
        uVar28 = *(ulong *)(param_1[6] + lVar36);
        if (uVar28 < (ulong)param_1[0x55]) {
          uVar21 = *(ulong *)(param_1[6] + lVar36 + -8);
          uVar33 = uVar21 >> 4 & 0xf;
          if ((char)param_1[0x53] == 't') {
            uVar33 = uVar33 + 0x10;
          }
          else if ((char)param_1[0x53] == 'u') {
            uVar33 = uVar33 + 0x20;
          }
          if (lVar29 == *(ushort *)(param_1 + 0x4c) + uVar33) {
            uVar33 = (uVar21 & 0xf) - 8;
            (*(code *)param_1[0x84])
                      (param_1,uVar28,
                       uVar33 - ((long)~uVar33 >> 0x3f) <<
                       ((ulong)(6 - *(ushort *)((long)param_1 + 0x262)) & 0x3f));
          }
        }
        else if (*(char *)((long)param_1 + 0x3c9) != '\0') goto LAB_00173b50;
      }
      param_1[8] = param_1[7];
      break;
    case 0x76:
      FUN_0016d770(param_1,0x4000,*(undefined8 *)(lVar36 + lVar44));
      *(undefined4 *)(param_1 + 0x48) = 6;
      param_1[0x7b] = (long)&LAB_00170b44;
      break;
    case 0x77:
      FUN_0016d770(param_1,0x2d41,*(undefined8 *)(lVar36 + lVar44));
      *(undefined4 *)(param_1 + 0x48) = 7;
      param_1[0x7b] = (long)FUN_00170b94;
      break;
    case 0x78:
      if (puVar1[1] == 0) goto LAB_001758a0;
      FUN_00170be4(param_1,puVar1);
      break;
    case 0x79:
      if (puVar1[1] != 0) goto LAB_001758a0;
      FUN_00170be4(param_1,puVar1);
      break;
    case 0x7a:
      *(undefined4 *)(param_1 + 0x48) = 5;
      param_1[0x7b] = (long)FUN_0016d750;
      break;
    case 0x7c:
      *(undefined4 *)(param_1 + 0x48) = 4;
      param_1[0x7b] = (long)&LAB_00170ae4;
      break;
    case 0x7d:
      *(undefined4 *)(param_1 + 0x48) = 3;
      param_1[0x7b] = (long)&LAB_00170ab8;
      break;
    case 0x80:
      if ((((*(int *)(*(long *)(*param_1 + 0xb0) + 0x78) != 0x28) ||
           (*(char *)((long)param_1 + 0x42b) == '\0')) || (*(char *)((long)param_1 + 0x42c) == '\0')
          ) || (*(char *)((long)param_1 + 0x42d) == '\0')) {
        if (param_1[4] < param_1[0x46]) {
          if (*(char *)((long)param_1 + 0x3c9) != '\0') {
            *(undefined4 *)(param_1 + 3) = 0x81;
          }
        }
        else {
          while (lVar36 = param_1[7], 0 < param_1[0x46]) {
            param_1[7] = lVar36 + -1;
            uVar26 = *(ulong *)(param_1[6] + (lVar36 + -1) * 8);
            if (((uint)uVar26 & 0xffff) < (uint)*(ushort *)((long)param_1 + 0x114)) {
              uVar26 = uVar26 & 0xffff;
              *(byte *)(param_1[0x26] + uVar26) = *(byte *)(param_1[0x26] + uVar26) ^ 1;
            }
            else if (*(char *)((long)param_1 + 0x3c9) != '\0') goto LAB_00173b50;
            param_1[0x46] = param_1[0x46] + -1;
          }
        }
      }
      param_1[0x46] = 1;
      param_1[8] = param_1[7];
      break;
    case 0x81:
      if (((*(int *)(*(long *)(*param_1 + 0xb0) + 0x78) == 0x28) &&
          (*(char *)((long)param_1 + 0x42b) != '\0')) &&
         ((*(char *)((long)param_1 + 0x42c) != '\0' && (*(char *)((long)param_1 + 0x42d) != '\0'))))
      goto LAB_001758a0;
      uVar26 = puVar1[1];
      uVar4 = *(ushort *)((long)param_1 + 0x114);
      if (((uint)uVar4 <= (uint)(ushort)uVar26) ||
         (uVar25 = (uint)*(ulong *)(lVar36 + lVar44) & 0xffff, uVar4 < uVar25 || uVar4 == uVar25))
      goto LAB_00173b48;
      for (uVar35 = *(ulong *)(lVar36 + lVar44) & 0xffff;
          ((uint)uVar35 & 0xffff) <= (uint)(ushort)uVar26; uVar35 = uVar35 + 1) {
        *(byte *)(param_1[0x26] + uVar35) = *(byte *)(param_1[0x26] + uVar35) | 1;
      }
      break;
    case 0x82:
      if ((((*(int *)(*(long *)(*param_1 + 0xb0) + 0x78) == 0x28) &&
           (*(char *)((long)param_1 + 0x42b) != '\0')) && (*(char *)((long)param_1 + 0x42c) != '\0')
          ) && (*(char *)((long)param_1 + 0x42d) != '\0')) goto LAB_001758a0;
      uVar26 = puVar1[1];
      uVar4 = *(ushort *)((long)param_1 + 0x114);
      if (((uint)uVar4 <= (uint)(ushort)uVar26) ||
         (uVar25 = (uint)*(ulong *)(lVar36 + lVar44) & 0xffff, uVar4 < uVar25 || uVar4 == uVar25))
      goto LAB_00173b48;
      for (uVar35 = *(ulong *)(lVar36 + lVar44) & 0xffff;
          ((uint)uVar35 & 0xffff) <= (uint)(ushort)uVar26; uVar35 = uVar35 + 1) {
        *(byte *)(param_1[0x26] + uVar35) = *(byte *)(param_1[0x26] + uVar35) & 0xfe;
      }
      break;
    case 0x85:
      uVar24 = (uint)*(ulong *)(lVar36 + lVar44);
      uVar25 = uVar24 & 0xff;
      if (uVar25 == 0xff) {
        *(undefined1 *)((long)param_1 + 0x265) = 1;
      }
      else {
        if ((*(ulong *)(lVar36 + lVar44) & 0xff) != 0) {
          if (((uVar24 >> 8 & 1) != 0) && (*(ushort *)(param_1 + 0x3b) <= uVar25)) {
            *(undefined1 *)((long)param_1 + 0x265) = 1;
          }
          if ((((uint)*(undefined8 *)(lVar36 + lVar44) >> 9 & 1) != 0) &&
             (*(char *)((long)param_1 + 0x211) != '\0')) {
            *(undefined1 *)((long)param_1 + 0x265) = 1;
          }
          if ((((uint)*(undefined8 *)(lVar36 + lVar44) >> 10 & 1) != 0) &&
             (*(char *)((long)param_1 + 0x212) != '\0')) {
            *(undefined1 *)((long)param_1 + 0x265) = 1;
          }
          if ((((uint)*(undefined8 *)(lVar36 + lVar44) >> 0xb & 1) != 0) &&
             (uVar25 < *(ushort *)(param_1 + 0x3b))) {
            *(undefined1 *)((long)param_1 + 0x265) = 0;
          }
          if ((((uint)*(undefined8 *)(lVar36 + lVar44) >> 0xc & 1) != 0) &&
             (*(char *)((long)param_1 + 0x211) != '\0')) {
            *(undefined1 *)((long)param_1 + 0x265) = 0;
          }
          if ((((uint)*(undefined8 *)(lVar36 + lVar44) >> 0xd & 1) == 0) ||
             (*(char *)((long)param_1 + 0x212) == '\0')) goto LAB_001758a0;
        }
        *(undefined1 *)((long)param_1 + 0x265) = 0;
      }
      break;
    case 0x86:
    case 0x87:
      if (((uint)*(ushort *)((long)param_1 + 0x94) <= ((uint)*(ulong *)(lVar36 + lVar44) & 0xffff))
         || ((uint)*(ushort *)((long)param_1 + 0xd4) <= ((uint)puVar1[1] & 0xffff)))
      goto LAB_00173b48;
      lVar29 = (*(ulong *)(lVar36 + lVar44) & 0xffff) * 0x10;
      lVar22 = (puVar1[1] & 0xffff) * 0x10;
      lVar36 = *(long *)(param_1[0x13] + lVar29) - *(long *)(param_1[0x1b] + lVar22);
      lVar44 = *(long *)(param_1[0x13] + lVar29 + 8) - *(long *)(param_1[0x1b] + lVar22 + 8);
      if (lVar36 == 0 && lVar44 == 0) {
        uVar25 = 0;
        lVar36 = 0x4000;
      }
      lVar34 = lVar36;
      if ((uVar25 & 1) != 0) {
        lVar34 = -lVar44;
        lVar44 = lVar36;
      }
      FUN_00173528(lVar34,lVar44,(long)param_1 + 0x21e);
      lVar36 = *(long *)(param_1[0x14] + lVar29) - *(long *)(param_1[0x1c] + lVar22);
      lVar29 = *(long *)(param_1[0x14] + lVar29 + 8) - *(long *)(param_1[0x1c] + lVar22 + 8);
      if (lVar36 == 0 && lVar29 == 0) {
        uVar25 = 0;
        lVar36 = 0x4000;
      }
      lVar22 = lVar36;
      if ((uVar25 & 1) != 0) {
        lVar22 = -lVar29;
        lVar29 = lVar36;
      }
      FUN_00173528(lVar22,lVar29,(long)param_1 + 0x222);
      FUN_0016d8c4(param_1);
      break;
    case 0x88:
      uVar24 = *(uint *)(*(long *)(*param_1 + 0xb0) + 0x78);
      uVar25 = uVar24;
      if ((*(ulong *)(lVar36 + lVar44) & 1) == 0) {
        uVar25 = 0;
      }
      uVar26 = (ulong)uVar25;
      uVar25 = (uint)*(ulong *)(lVar36 + lVar44);
      if (((uVar25 >> 1 & 1) != 0) && (*(char *)((long)param_1 + 0x211) != '\0')) {
        uVar26 = uVar26 | 0x100;
      }
      if (((uVar25 >> 2 & 1) != 0) && (*(char *)((long)param_1 + 0x212) != '\0')) {
        uVar26 = uVar26 | 0x200;
      }
      if (((uVar25 >> 3 & 1) != 0) && (*(long *)(*param_1 + 0x480) != 0)) {
        uVar26 = uVar26 | 0x400;
      }
      if (((uVar25 >> 5 & 1) != 0) && ((char)param_1[0x85] != '\0')) {
        uVar26 = uVar26 | 0x1000;
      }
      if ((uVar24 == 0x28) && (*(char *)((long)param_1 + 0x429) != '\0')) {
        if ((uVar25 >> 6 & 1) != 0) {
          uVar26 = uVar26 | 0x2000;
        }
        if (((uVar25 >> 8 & 1) != 0) && (*(char *)((long)param_1 + 0x42a) != '\0')) {
          uVar26 = uVar26 | 0x8000;
        }
        if ((uVar25 >> 10 & 1) != 0) {
          uVar26 = uVar26 | 0x20000;
        }
        if ((uVar25 >> 0xb & 1) != 0) {
          uVar26 = uVar26 | 0x40000;
        }
        if (((uVar25 >> 0xc & 1) != 0) && (*(char *)((long)param_1 + 0x42e) != '\0')) {
          uVar26 = uVar26 | 0x80000;
        }
      }
      *(ulong *)(lVar36 + lVar44) = uVar26;
      break;
    case 0x89:
      lVar29 = param_1[0x4f];
      if ((int)lVar29 == 3) {
        *(undefined4 *)(param_1 + 3) = 0x9c;
      }
      else {
        uVar25 = *(uint *)(param_1 + 0x5b);
        piVar37 = (int *)param_1[0x5c];
        piVar31 = piVar37 + (ulong)uVar25 * 10;
        for (; piVar37 < piVar31; piVar37 = piVar37 + 10) {
          if ((ulong)(uint)piVar37[6] == *puVar1) goto LAB_00175ae8;
        }
        if (piVar31 == piVar37) {
          if (uVar25 < *(uint *)((long)param_1 + 0x2dc)) {
            *(uint *)(param_1 + 0x5b) = uVar25 + 1;
            goto LAB_00175ae8;
          }
LAB_00175abc:
          *(undefined4 *)(param_1 + 3) = 0x8d;
        }
        else {
LAB_00175ae8:
          if (0xff < *(ulong *)(lVar36 + lVar44)) goto LAB_00175abc;
          piVar37[6] = (int)*(ulong *)(lVar36 + lVar44);
          lVar22 = param_1[0x51];
          *piVar37 = (int)lVar29;
          *(long *)(piVar37 + 2) = lVar22 + 1;
          *(undefined1 *)(piVar37 + 7) = 1;
          if ((ulong)*(uint *)((long)param_1 + 0x2ec) < *(ulong *)(lVar36 + lVar44)) {
            *(uint *)((long)param_1 + 0x2ec) = (uint)*(ulong *)(lVar36 + lVar44) & 0xff;
          }
          do {
            cVar9 = FUN_0016d9f0(param_1);
            if (cVar9 != '\0') goto switchD_0017397c_caseD_21;
            cVar9 = (char)param_1[0x53];
            if (cVar9 == '-') {
              *(long *)(piVar37 + 4) = param_1[0x51];
              goto switchD_0017397c_caseD_21;
            }
          } while ((cVar9 != -0x77) && (cVar9 != ','));
LAB_00174418:
          *(undefined4 *)(param_1 + 3) = 0x89;
        }
      }
      break;
    case 0x8a:
      uVar35 = *(ulong *)(lVar36 + lVar44);
      uVar26 = puVar1[1];
      puVar1[1] = puVar1[2];
      puVar1[2] = uVar35;
      *(ulong *)(lVar36 + lVar44) = uVar26;
      break;
    case 0x8b:
      if ((long)puVar1[1] <= *(long *)(lVar36 + lVar44)) goto LAB_001758a0;
      *(ulong *)(lVar36 + lVar44) = puVar1[1];
      break;
    case 0x8c:
      if (*(long *)(lVar36 + lVar44) <= (long)puVar1[1]) goto LAB_001758a0;
      *(ulong *)(lVar36 + lVar44) = puVar1[1];
      break;
    case 0x8d:
      if (*(long *)(lVar36 + lVar44) < 0) goto LAB_001758a0;
      *(uint *)(param_1 + 0x4d) = (uint)*(long *)(lVar36 + lVar44) & 0xffff;
      break;
    case 0x8e:
      uVar26 = puVar1[1];
      if (uVar26 - 1 < 3) {
        lVar36 = *(long *)(lVar36 + lVar44);
        iVar12 = 1 << (ulong)((int)uVar26 - 1U & 0x1f);
        if ((lVar36 == 0) || (lVar36 == iVar12)) {
          *(byte *)((long)param_1 + 0x264) =
               *(byte *)((long)param_1 + 0x264) & ((byte)iVar12 ^ 0xff) | (byte)lVar36;
          if ((uVar26 != 3) || (*(int *)(*(long *)(*param_1 + 0xb0) + 0x78) != 0x28))
          goto LAB_001758a0;
          *(bool *)((long)param_1 + 0x42b) = lVar36 != 4;
          break;
        }
      }
LAB_00173b48:
      if (*(char *)((long)param_1 + 0x3c9) != '\0') {
LAB_00173b50:
        *(undefined4 *)(param_1 + 3) = 0x86;
        break;
      }
      goto LAB_001758a0;
    case 0x91:
      puVar23 = *(uint **)(*param_1 + 0x480);
      if (puVar23 != (uint *)0x0) {
        uVar25 = *puVar23;
        if ((uint)((iVar12 + 1) - (int)param_1[4]) <= uVar25) goto LAB_00175c48;
        lVar29 = *(long *)(puVar23 + 4);
        lVar36 = 0;
        if (lVar29 == 0) {
          for (; (uint)lVar36 < uVar25; lVar36 = lVar36 + 1) {
            puVar1[lVar36] = 0;
          }
        }
        else {
          for (; (uint)lVar36 < uVar25; lVar36 = lVar36 + 1) {
            puVar1[lVar36] = *(long *)(lVar29 + lVar36 * 8) >> 2;
          }
        }
        goto LAB_001758a0;
      }
LAB_00175c90:
      FUN_00170998(param_1);
      break;
    case 0x92:
      if (*(long *)(*param_1 + 0x480) == 0) goto LAB_00175c90;
      *(undefined8 *)(lVar36 + lVar44) = 0x11;
      break;
    default:
      if (bVar8 < 0xe0) {
        if (bVar8 < 0xc0) {
          if (bVar8 < 0xb8) {
            if (uVar25 < 0xb0) goto LAB_00175c90;
            if ((uVar25 - 0xaf & 0xffff) < (uint)((iVar12 + 1) - (int)param_1[4])) {
              lVar36 = 0;
              do {
                lVar22 = lVar36 + 1;
                puVar1[lVar36] = (ulong)*(byte *)(lVar29 + lVar22 + param_1[0x51]);
                lVar36 = lVar22;
              } while (((ulong)(uVar25 - 0xb0) & 0xffff) + 1 != lVar22);
              goto LAB_001758a0;
            }
          }
          else {
            uVar25 = uVar25 - 0xb7 & 0xffff;
            if (uVar25 < (uint)((iVar12 + 1) - (int)param_1[4])) {
              lVar36 = 0;
              param_1[0x51] = param_1[0x51] + 1;
              do {
                sVar10 = FUN_0016d63c(param_1);
                puVar1[lVar36] = (long)sVar10;
                lVar36 = lVar36 + 1;
              } while (((uint)lVar36 & 0xffff) < uVar25);
              *(undefined1 *)(param_1 + 0x54) = 0;
              break;
            }
          }
LAB_00175c48:
          *(undefined4 *)(param_1 + 3) = 0x82;
        }
        else {
          FUN_00170d24(param_1,*(undefined8 *)(lVar36 + lVar44));
        }
      }
      else {
        FUN_0016da74(param_1,puVar1);
      }
    }
switchD_0017397c_caseD_21:
    if ((int)param_1[3] != 0) {
      if ((int)param_1[3] != 0x80) goto LAB_00175ddc;
      puVar15 = (undefined4 *)param_1[0x5c];
      puVar18 = puVar15 + (ulong)*(uint *)(param_1 + 0x5b) * 10;
      while( true ) {
        if (puVar18 <= puVar15) goto LAB_00175ddc;
        if ((*(char *)(puVar15 + 7) != '\0') && ((char)param_1[0x53] == *(char *)(puVar15 + 6)))
        break;
        puVar15 = puVar15 + 10;
      }
      uVar25 = *(uint *)(param_1 + 0x5e);
      if ((int)uVar25 < *(int *)((long)param_1 + 0x2f4)) {
        uVar26 = -(ulong)(uVar25 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar25 << 5;
        lVar36 = param_1[0x5f] + uVar26;
        *(int *)(param_1[0x5f] + uVar26) = (int)param_1[0x4f];
        lVar29 = param_1[0x51];
        *(undefined4 **)(lVar36 + 0x18) = puVar15;
        *(long *)(lVar36 + 8) = lVar29 + 1;
        *(undefined8 *)(lVar36 + 0x10) = 1;
        cVar9 = FUN_0017093c(param_1,*puVar15,*(undefined8 *)(puVar15 + 2));
        if (cVar9 == '\x01') goto LAB_00175ddc;
        goto LAB_001758d4;
      }
      uVar11 = 0x86;
LAB_00173870:
      *(undefined4 *)(param_1 + 3) = uVar11;
LAB_00175ddc:
      return (int)param_1[3];
    }
LAB_001758a0:
    param_1[4] = param_1[8];
    if ((char)param_1[0x54] != '\0') {
      param_1[0x51] = param_1[0x51] + (long)*(int *)((long)param_1 + 0x29c);
    }
    uVar13 = uVar13 + 1;
    if (1000000 < uVar13) {
      return 0x8b;
    }
LAB_001758d4:
    if (param_1[0x52] <= param_1[0x51]) {
      if ((int)param_1[0x5e] < 1) {
        return 0;
      }
LAB_001758f0:
      uVar11 = 0x83;
      goto LAB_00173870;
    }
    if ((char)param_1[0x6c] != '\0') {
      return 0;
    }
  } while( true );
LAB_00174660:
  uVar35 = uVar28;
  goto LAB_001745b4;
}

