// 功能：功能未能确认；可见对 FFT_32C 的调用。
// rea decompile_all
// name: QMF_Analysis
// address: 0x1127e8
// body: available
// range: 0x1127e8-0x112bc3 inclusive
// range: 0x112bc8-0x112c27 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint QMF_Analysis(long param_1,long param_2,uint *param_3,int param_4,int *param_5,int param_6)

{
  long lVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  uint *puVar20;
  uint uVar21;
  long lVar22;
  uint *puVar23;
  uint *puVar24;
  uint uVar25;
  int *piVar26;
  int *piVar27;
  uint *puVar28;
  int iVar29;
  
  puVar28 = param_3 + 0x40;
  lVar1 = param_2 + (long)(*param_5 << 5) * 4;
  if (param_4 < 0xf) {
    uVar25 = 0xe - param_4;
    lVar22 = 0;
    if (0x1e < (int)uVar25) {
      uVar25 = 0x1e;
    }
    do {
      iVar29 = *(int *)(param_1 + lVar22);
      uVar21 = iVar29 >> 0x1f ^ 0x3fffffff;
      if (iVar29 >> 0x1f == iVar29 >> (0x1e - uVar25 & 0x1f)) {
        uVar21 = iVar29 << (ulong)(uVar25 & 0x1f);
      }
      *(uint *)(lVar1 + lVar22) = uVar21;
      lVar22 = lVar22 + 4;
    } while (lVar22 != 0x80);
  }
  else {
    uVar25 = param_4 - 0xe;
    lVar22 = 0;
    if (0x2c < param_4) {
      uVar25 = 0x1f;
    }
    do {
      *(int *)(lVar1 + lVar22) = *(int *)(param_1 + lVar22) >> (uVar25 & 0x1f);
      lVar22 = lVar22 + 4;
    } while (lVar22 != 0x80);
  }
  iVar18 = *param_5 * 0x20 + -1;
  iVar29 = *param_5 * 0x20 + 0x13f;
  if (-1 < iVar18) {
    iVar29 = iVar18;
  }
  iVar18 = iVar29 + 0x120;
  if (-1 < iVar29 + -0x20) {
    iVar18 = iVar29 + -0x20;
  }
  iVar19 = *(int *)(param_2 + (long)iVar29 * 4);
  iVar29 = iVar18 + 0x120;
  if (-1 < iVar18 + -0x20) {
    iVar29 = iVar18 + -0x20;
  }
  iVar3 = iVar29 + 0x120;
  if (-1 < iVar29 + -0x20) {
    iVar3 = iVar29 + -0x20;
  }
  iVar10 = *(int *)(param_2 + (long)iVar29 * 4);
  iVar29 = iVar3 + 0x120;
  if (-1 < iVar3 + -0x20) {
    iVar29 = iVar3 + -0x20;
  }
  iVar4 = iVar29 + 0x120;
  if (-1 < iVar29 + -0x20) {
    iVar4 = iVar29 + -0x20;
  }
  iVar11 = *(int *)(param_2 + (long)iVar29 * 4);
  iVar29 = iVar4 + 0x120;
  if (-1 < iVar4 + -0x20) {
    iVar29 = iVar4 + -0x20;
  }
  iVar14 = iVar29 + 0x120;
  if (-1 < iVar29 + -0x20) {
    iVar14 = iVar29 + -0x20;
  }
  iVar12 = *(int *)(param_2 + (long)iVar29 * 4);
  iVar29 = iVar14 + 0x120;
  if (-1 < iVar14 + -0x20) {
    iVar29 = iVar14 + -0x20;
  }
  iVar13 = *(int *)(param_2 + (long)iVar29 * 4);
  *param_3 = (uint)((ulong)((long)*(int *)(param_2 + (long)iVar18 * 4) * 0x1b2e41d +
                            (long)*(int *)(param_2 + (long)iVar3 * 4) * 0x2e3a7532 +
                            (long)*(int *)(param_2 + (long)iVar4 * 4) * -0x2e3a7532 +
                           (long)*(int *)(param_2 + (long)iVar14 * 4) * -0x1b2e41d) >> 0x20);
  iVar18 = iVar29 + 0x120;
  if (-1 < iVar29 + -0x20) {
    iVar18 = iVar29 + -0x20;
  }
  param_3[0x20] =
       (uint)((ulong)((long)iVar10 * 0x9015651 + (long)iVar19 * 0x55dba1 + (long)iVar11 * 0x6d474e1d
                      + (long)iVar12 * 0x9015651 + (long)iVar13 * 0x55dba1) >> 0x20);
  piVar26 = &DAT_0011d30c;
  piVar27 = &DAT_0011d574;
  puVar20 = param_3 + 1;
  do {
    iVar19 = iVar18 + -1;
    iVar29 = iVar18 + 0x11f;
    if (-1 < iVar18 + -0x21) {
      iVar29 = iVar18 + -0x21;
    }
    iVar3 = iVar29 + 0x120;
    if (-1 < iVar29 + -0x20) {
      iVar3 = iVar29 + -0x20;
    }
    puVar23 = puVar20 + 1;
    iVar18 = iVar3 + 0x120;
    if (-1 < iVar3 + -0x20) {
      iVar18 = iVar3 + -0x20;
    }
    iVar10 = *(int *)(param_2 + (long)iVar29 * 4);
    iVar29 = iVar18 + 0x120;
    if (-1 < iVar18 + -0x20) {
      iVar29 = iVar18 + -0x20;
    }
    iVar4 = iVar29 + 0x120;
    if (-1 < iVar29 + -0x20) {
      iVar4 = iVar29 + -0x20;
    }
    iVar14 = *(int *)(param_2 + (long)iVar18 * 4);
    iVar11 = iVar4 + 0x120;
    if (-1 < iVar4 + -0x20) {
      iVar11 = iVar4 + -0x20;
    }
    iVar18 = iVar11 + 0x120;
    if (-1 < iVar11 + -0x20) {
      iVar18 = iVar11 + -0x20;
    }
    iVar13 = *(int *)(param_2 + (long)iVar4 * 4);
    iVar12 = piVar26[1];
    iVar4 = iVar18 + 0x120;
    if (-1 < iVar18 + -0x20) {
      iVar4 = iVar18 + -0x20;
    }
    iVar6 = piVar26[3];
    iVar7 = piVar27[-2];
    iVar5 = iVar4 + 0x120;
    if (-1 < iVar4 + -0x20) {
      iVar5 = iVar4 + -0x20;
    }
    iVar8 = *piVar27;
    iVar15 = *(int *)(param_2 + (long)iVar18 * 4);
    iVar16 = *(int *)(param_2 + (long)iVar5 * 4);
    iVar9 = piVar27[-4];
    iVar18 = iVar5 + 0x120;
    if (-1 < iVar5 + -0x20) {
      iVar18 = iVar5 + -0x20;
    }
    *puVar20 = (uint)((ulong)((long)piVar26[2] * (long)*(int *)(param_2 + (long)iVar3 * 4) +
                              (long)*piVar26 * (long)*(int *)(param_2 + (long)iVar19 * 4) +
                              (long)piVar26[4] * (long)*(int *)(param_2 + (long)iVar29 * 4) +
                              (long)piVar27[-1] * (long)*(int *)(param_2 + (long)iVar11 * 4) +
                             (long)piVar27[-3] * (long)*(int *)(param_2 + (long)iVar4 * 4)) >> 0x20)
    ;
    puVar20[0x20] =
         (uint)((ulong)((long)iVar6 * (long)iVar14 + (long)iVar12 * (long)iVar10 +
                        (long)iVar8 * (long)iVar13 + (long)iVar7 * (long)iVar15 +
                       (long)iVar9 * (long)iVar16) >> 0x20);
    piVar26 = piVar26 + 5;
    piVar27 = piVar27 + -5;
    puVar20 = puVar23;
  } while (puVar23 != param_3 + 0x20);
  param_3[0x40] = *param_3;
  param_3[0x41] = param_3[1];
  puVar20 = param_3 + 0x42;
  puVar23 = param_3 + 2;
  puVar24 = param_3 + 0x3f;
  do {
    puVar2 = puVar20 + 2;
    *puVar20 = -*puVar24;
    puVar20[1] = *puVar23;
    puVar20 = puVar2;
    puVar23 = puVar23 + 1;
    puVar24 = puVar24 + -1;
  } while (puVar2 != param_3 + 0x7e);
  param_3[0x7f] = param_3[0x20];
  iVar29 = param_6 << 1;
  param_3[0x7e] = -param_3[0x21];
  FUN_00112678(puVar28);
  FFT_32C(puVar28);
  FUN_00112730(puVar28,iVar29);
  if (param_6 < 1) {
    uVar25 = 0;
    param_6 = 0;
    iVar29 = 0;
  }
  else {
    uVar25 = 0;
    puVar20 = param_3;
    puVar23 = param_3 + 0x7f;
    do {
      uVar21 = *puVar28;
      *puVar20 = uVar21;
      puVar24 = puVar23 + -1;
      uVar17 = -*puVar23;
      puVar20[1] = uVar17;
      uVar25 = uVar25 | (uVar17 ^ (int)uVar17 >> 0x1f) - ((int)uVar17 >> 0x1f) |
                        (uVar21 ^ (int)uVar21 >> 0x1f) - ((int)uVar21 >> 0x1f);
      puVar20 = puVar20 + 2;
      puVar23 = puVar24;
      puVar28 = puVar28 + 1;
    } while (param_3 + (0x7e - (ulong)(param_6 - 1)) != puVar24);
    if (0x3f < param_6) goto LAB_00112b98;
  }
  param_3 = param_3 + iVar29;
  do {
    param_6 = param_6 + 1;
    *param_3 = 0;
    param_3[1] = 0;
    param_3 = param_3 + 2;
  } while (param_6 != 0x40);
LAB_00112b98:
  iVar29 = 0;
  if (*param_5 != 9) {
    iVar29 = *param_5 + 1;
  }
  *param_5 = iVar29;
  return uVar25;
}

