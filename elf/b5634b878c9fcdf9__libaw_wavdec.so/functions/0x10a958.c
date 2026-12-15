// 功能：功能未能确认；可见将 0x220 写入 param_1 偏移 0xc 处的操作。
// rea decompile_all
// name: FUN_0010a958
// address: 0x10a958
// body: available
// range: 0x10a958-0x10ab43 inclusive
// range: 0x10ab48-0x10ab8b inclusive
// range: 0x10ab90-0x10aba3 inclusive
// range: 0x10aba8-0x10ac0b inclusive
// range: 0x10ac10-0x10ac6b inclusive
// range: 0x10ac70-0x10ac7b inclusive
// range: 0x10ac80-0x10ac8b inclusive
// range: 0x10ac90-0x10ad3b inclusive
// range: 0x10ad40-0x10ad63 inclusive
// range: 0x10ad68-0x10ad7b inclusive
// range: 0x10ad80-0x10ae93 inclusive
// range: 0x10ae98-0x10aedb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4a0cd9bc33d9499c232323fc7699419428ce7128a408777c9413462d418bb55d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010a958(long param_1,int param_2,int param_3,short param_4,uint param_5,uint param_6,
                 ulong param_7)

{
  uint uVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  short sVar10;
  int iVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  undefined2 uVar11;
  short sVar12;
  int iVar13;
  uint uVar14;
  short *psVar15;
  ulong uVar16;
  short sVar17;
  uint uVar18;
  int iVar19;
  short sVar20;
  
  uVar14 = *(uint *)(param_1 + 8);
  uVar16 = param_7 >> 0x1f & 1;
  sVar17 = 0x5d00;
  uVar4 = (uint)(short)(param_5 & 0x7fff);
  uVar18 = (uint)(short)(((ulong)uVar14 << 0x21) >> 0x30);
  if ((int)uVar18 < 10) {
    iVar13 = (int)(short)((uVar14 >> 10 & 0x1f) + 0x20 << (ulong)(uVar18 & 0x1f));
    sVar17 = (short)(iVar13 + (iVar13 >> 1) >> 1);
  }
  uVar18 = (uint)sVar17;
  sVar17 = (short)param_2 + (short)(param_3 - param_2 >> 5);
  bVar6 = *(int *)(param_1 + 0x38) == 0;
  iVar13 = (int)sVar17;
  bVar5 = !bVar6;
  if (iVar13 < 0x220) {
    *(undefined2 *)(param_1 + 0xc) = 0x220;
    iVar13 = 0x220;
  }
  else if (iVar13 < 0x1401) {
    *(short *)(param_1 + 0xc) = sVar17;
  }
  else {
    *(undefined2 *)(param_1 + 0xc) = 0x1400;
    iVar13 = 0x1400;
  }
  *(uint *)(param_1 + 8) = iVar13 + ((int)-uVar14 >> 6) + uVar14;
  uVar2 = (ushort)uVar16;
  if (bVar5 && (int)uVar18 < (int)uVar4) {
    *(undefined2 *)(param_1 + 0x14) = 0;
    sVar17 = 0;
    *(undefined2 *)(param_1 + 0x16) = 0;
    *(undefined2 *)(param_1 + 0x18) = 0;
    *(undefined2 *)(param_1 + 0x1a) = 0;
    *(undefined2 *)(param_1 + 0x1c) = 0;
    *(undefined2 *)(param_1 + 0x1e) = 0;
    *(undefined2 *)(param_1 + 0x20) = 0;
    *(undefined2 *)(param_1 + 0x22) = 0;
    goto LAB_0010a9fc;
  }
  sVar17 = *(short *)(param_1 + 0x16) - (*(short *)(param_1 + 0x16) >> 7);
  if ((int)param_7 == 0) {
    sVar12 = 0x3c00 - sVar17;
    *(short *)(param_1 + 0x16) = sVar17;
    sVar20 = *(short *)(param_1 + 0x14) - (short)(char)((ushort)*(short *)(param_1 + 0x14) >> 8);
    iVar19 = (int)sVar12;
    iVar13 = -iVar19;
    *(short *)(param_1 + 0x14) = sVar20;
LAB_0010ab14:
    iVar7 = (int)sVar20;
    if (iVar13 <= iVar7) goto LAB_0010ad20;
LAB_0010ab1c:
    *(short *)(param_1 + 0x14) = -sVar12;
  }
  else {
    uVar3 = uVar2 ^ *(ushort *)(param_1 + 0x24);
    if (uVar3 == 0) {
      sVar20 = *(short *)(param_1 + 0x14);
      iVar13 = (int)-sVar20;
      iVar19 = (int)sVar20;
      if (-0x2000 < iVar13) goto LAB_0010ae10;
LAB_0010acbc:
      sVar10 = (short)((uint)iVar19 >> 8);
      iVar13 = (int)(short)(sVar17 + -0x100);
    }
    else {
      sVar20 = *(short *)(param_1 + 0x14);
      iVar13 = (int)sVar20;
      iVar19 = iVar13;
      if (iVar13 < -0x1fff) goto LAB_0010acbc;
LAB_0010ae10:
      sVar10 = (short)((uint)iVar19 >> 8);
      if (iVar13 < 0x2000) {
        iVar13 = (int)(short)(sVar17 + (short)(iVar13 >> 5));
      }
      else {
        iVar13 = (int)(short)(sVar17 + 0xff);
      }
    }
    if ((int)*(short *)(param_1 + 0x26) == (int)uVar16) {
      if (-0x3080 < iVar13) {
        if (0x2f7f < iVar13) goto LAB_0010ace8;
        uVar14 = iVar13 + 0x80;
LAB_0010aea8:
        uVar1 = 0x3c00 - (uVar14 & 0xffff);
        sVar17 = (short)uVar14;
        uVar14 = uVar1 & 0xffff;
        iVar13 = -uVar14;
        iVar19 = (int)(short)uVar1;
        goto LAB_0010acf8;
      }
LAB_0010ae54:
      sVar20 = sVar20 - sVar10;
      sVar17 = -0x3000;
      iVar19 = 0x6c00;
      iVar13 = -0x6c00;
      *(undefined2 *)(param_1 + 0x16) = 0xd000;
      *(short *)(param_1 + 0x14) = sVar20;
      sVar12 = 0x6c00;
    }
    else {
      if (iVar13 < -0x2f7f) goto LAB_0010ae54;
      if (iVar13 < 0x3080) {
        uVar14 = iVar13 - 0x80;
        goto LAB_0010aea8;
      }
LAB_0010ace8:
      iVar19 = 0xc00;
      iVar13 = -0xc00;
      uVar14 = 0xc00;
      sVar17 = 0x3000;
LAB_0010acf8:
      sVar12 = (short)uVar14;
      sVar20 = sVar20 - sVar10;
      *(short *)(param_1 + 0x16) = sVar17;
      *(short *)(param_1 + 0x14) = sVar20;
    }
    if (uVar3 != 0) {
      sVar20 = sVar20 + -0xc0;
      *(short *)(param_1 + 0x14) = sVar20;
      goto LAB_0010ab14;
    }
    iVar7 = (int)(short)(sVar20 + 0xc0);
    *(short *)(param_1 + 0x14) = sVar20 + 0xc0;
    if (iVar7 < iVar13) goto LAB_0010ab1c;
LAB_0010ad20:
    if (iVar19 < iVar7) {
      *(short *)(param_1 + 0x14) = (short)iVar19;
    }
  }
  psVar15 = (short *)(param_1 + 0x18);
  iVar13 = 9;
  if (*(int *)(param_1 + 4) != 5) {
    iVar13 = 8;
  }
  do {
    sVar20 = *psVar15 - (short)((int)*psVar15 >> iVar13);
    *psVar15 = sVar20;
    if ((param_5 & 0x7fff) != 0) {
      if ((int)((int)psVar15[8] ^ param_5) < 0) {
        *psVar15 = sVar20 + -0x80;
      }
      else {
        *psVar15 = sVar20 + 0x80;
      }
    }
    psVar15 = psVar15 + 1;
  } while ((short *)(param_1 + 0x24) != psVar15);
LAB_0010a9fc:
  puVar8 = (undefined2 *)(param_1 + 0x30);
  do {
    puVar9 = puVar8 + -1;
    puVar8[1] = *puVar8;
    puVar8 = puVar9;
  } while ((undefined2 *)(param_1 + 0x26) != puVar9);
  if (uVar4 == 0) {
    uVar11 = 0xfc20;
    if (-1 < (int)param_5) {
      uVar11 = 0x20;
    }
    *(undefined2 *)(param_1 + 0x28) = uVar11;
  }
  else {
    iVar13 = 8;
    uVar14 = uVar4 & 0xff00ff00;
    if ((uVar4 & 0xff00ff00) == 0) {
      iVar13 = 0;
      uVar14 = uVar4;
    }
    if ((uVar14 & 0xf0f0f0f0) != 0) {
      iVar13 = iVar13 + 4;
      uVar14 = uVar14 & 0xf0f0f0f0;
    }
    if ((uVar14 & 0xcccccccc) != 0) {
      iVar13 = iVar13 + 2;
      uVar14 = uVar14 & 0xcccccccc;
    }
    if ((uVar14 & 0xaaaaaaaa) != 0) {
      iVar13 = iVar13 + 1;
    }
    iVar13 = iVar13 + 1;
    if ((int)param_5 < 0) {
      *(short *)(param_1 + 0x28) =
           (short)((int)(uVar4 << 6) >> iVar13) + (short)iVar13 * 0x40 + -0x400;
    }
    else {
      *(short *)(param_1 + 0x28) = (short)((int)(uVar4 << 6) >> iVar13) + (short)iVar13 * 0x40;
    }
  }
  *(undefined2 *)(param_1 + 0x36) = *(undefined2 *)(param_1 + 0x34);
  if (param_6 == 0) {
    *(undefined2 *)(param_1 + 0x34) = 0x20;
  }
  else if ((int)param_6 < 1) {
    if ((int)param_6 < -0x7fff) {
      *(undefined2 *)(param_1 + 0x34) = 0xfc20;
    }
    else {
      param_6 = -param_6;
      uVar14 = param_6 & 0xffff;
      if ((param_6 & 0xff00) != 0) {
        uVar14 = param_6 & 0xff00;
      }
      iVar13 = 0;
      if ((param_6 & 0xff00) != 0) {
        iVar13 = 8;
      }
      if ((uVar14 & 0xf0f0f0f0) != 0) {
        iVar13 = iVar13 + 4;
        uVar14 = uVar14 & 0xf0f0f0f0;
      }
      if ((uVar14 & 0xcccccccc) != 0) {
        iVar13 = iVar13 + 2;
        uVar14 = uVar14 & 0xcccccccc;
      }
      if ((uVar14 & 0xaaaaaaaa) != 0) {
        iVar13 = iVar13 + 1;
      }
      *(short *)(param_1 + 0x34) =
           (short)(iVar13 + 1) * 0x40 + -0x400 +
           (short)((int)((param_6 & 0xffff) << 6) >> iVar13 + 1);
    }
  }
  else {
    uVar14 = param_6 & 0xffff0000;
    iVar13 = 0x10;
    if (uVar14 == 0) {
      iVar13 = 0;
      uVar1 = param_6 & 0xff00ff00;
      uVar14 = param_6;
    }
    else {
      uVar1 = param_6 & 0xff000000;
    }
    if (uVar1 != 0) {
      iVar13 = iVar13 + 8;
      uVar14 = uVar1;
    }
    if ((uVar14 & 0xf0f0f0f0) != 0) {
      iVar13 = iVar13 + 4;
      uVar14 = uVar14 & 0xf0f0f0f0;
    }
    if ((uVar14 & 0xcccccccc) != 0) {
      iVar13 = iVar13 + 2;
      uVar14 = uVar14 & 0xcccccccc;
    }
    if ((uVar14 & 0xaaaaaaaa) != 0) {
      iVar13 = iVar13 + 1;
    }
    *(short *)(param_1 + 0x34) =
         (short)((int)(param_6 << 6) >> (iVar13 + 1U & 0x1f)) + (short)(iVar13 + 1U) * 0x40;
  }
  uVar11 = *(undefined2 *)(param_1 + 0x24);
  *(ushort *)(param_1 + 0x24) = uVar2;
  *(undefined2 *)(param_1 + 0x26) = uVar11;
  if (((bVar5 && uVar4 != uVar18) && (bVar6 || (int)uVar18 <= (int)uVar4)) || (-0x2e01 < sVar17)) {
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x38) = 1;
  }
  sVar17 = *(short *)(param_1 + 0xe) + (short)((int)param_4 - (int)*(short *)(param_1 + 0xe) >> 5);
  sVar20 = *(short *)(param_1 + 0x10) +
           (short)((int)(short)(param_4 << 2) - (int)*(short *)(param_1 + 0x10) >> 7);
  *(short *)(param_1 + 0xe) = sVar17;
  *(short *)(param_1 + 0x10) = sVar20;
  if (bVar5 && (uVar4 != uVar18 && (int)uVar18 <= (int)uVar4)) {
    *(undefined2 *)(param_1 + 0x12) = 0x100;
    return;
  }
  if ((0x5ff < param_2) && (*(int *)(param_1 + 0x38) == 0)) {
    iVar19 = sVar17 * 4 - (int)sVar20;
    iVar13 = -iVar19;
    if (-1 < iVar19) {
      iVar13 = iVar19;
    }
    if (iVar13 < (int)sVar20 >> 3) {
      *(short *)(param_1 + 0x12) =
           *(short *)(param_1 + 0x12) + (short)(-(int)*(short *)(param_1 + 0x12) >> 4);
      return;
    }
  }
  *(short *)(param_1 + 0x12) =
       *(short *)(param_1 + 0x12) + (short)(0x200 - *(short *)(param_1 + 0x12) >> 4);
  return;
}

