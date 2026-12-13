// 功能：功能未能确认；可见对 floor、ABS 的调用。
// rea decompile_all
// name: FUN_0013e9c4
// address: 0x13e9c4
// body: available
// range: 0x13e9c4-0x13e9c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0013e9c4(double param_1,undefined4 *param_2)

{
  ulong uVar1;
  bool bVar2;
  ulong uVar3;
  long lVar4;
  double *pdVar6;
  double *pdVar5;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined1 auVar13 [16];
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double adStack_60 [12];
  
  dVar10 = floor(param_1 * -2.0);
  uVar9 = (uint)dVar10;
  if ((uVar9 & 1) == 0) {
    if (param_1 * -2.0 == (double)(int)uVar9) {
      return ZEXT816(0x7ff0000000000000);
    }
    iVar8 = -((int)uVar9 / 2);
  }
  else {
    iVar8 = (int)~uVar9 / 2;
  }
  dVar10 = (double)iVar8;
  uVar9 = uVar9 - 4;
  uVar7 = 1;
  if ((uVar9 & 2) == 0) {
    uVar7 = 0xffffffff;
  }
  *param_2 = uVar7;
  uVar1 = fpcr;
  if ((uVar1 & 0xc00000) != 0) {
    fpcr = (ulong)((uint)uVar1 & 0xc00000 ^ (uint)uVar1);
  }
  uVar3 = -(ulong)(uVar9 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar9 << 4;
  dVar19 = *(double *)(&DAT_00198420 + uVar3);
  dVar21 = *(double *)(&DAT_00198428 + uVar3);
  dVar18 = (param_1 - dVar19) - dVar21;
  if ((int)uVar9 < 2) {
    dVar21 = floor(param_1 * -8.0);
    iVar8 = (int)(dVar21 - 16.0);
    lVar4 = *(long *)(&DAT_001987a0 + (long)iVar8 * 8);
    dVar21 = *(double *)(&DAT_001987e0 + lVar4 * 8);
    if (*(long *)(&DAT_00198760 + (long)iVar8 * 8) != 0) {
      pdVar5 = (double *)(&DAT_001987d8 + lVar4 * 8);
      do {
        pdVar6 = pdVar5 + -1;
        dVar21 = *pdVar5 + (param_1 - (double)(iVar8 * -2 + -0x21) * 0.0625) * dVar21;
        pdVar5 = pdVar6;
      } while ((double *)(&DAT_001987d8 + (lVar4 - *(long *)(&DAT_00198760 + (long)iVar8 * 8)) * 8)
               != pdVar6);
    }
    auVar13 = FUN_00134ea8((dVar18 * dVar21) / (param_1 - dVar10));
  }
  else {
    dVar17 = ABS(dVar10 - param_1);
    if (ABS((dVar10 - dVar19) - dVar21) < dVar17 * 0.5) {
      dVar10 = (double)FUN_0013e958();
      dVar17 = (double)FUN_0013e958(dVar17);
      dVar10 = (double)__log_finite(dVar10 / dVar17);
    }
    else {
      dVar10 = -dVar18;
      if ((uVar9 & 1) == 0) {
        dVar10 = dVar18;
      }
      dVar11 = (double)FUN_0013e958(dVar10 * 0.5);
      dVar10 = (double)FUN_0013e990(dVar10 * 0.5);
      dVar12 = (double)FUN_0013e990(dVar17);
      dVar17 = (double)FUN_0013e958(dVar17);
      dVar10 = (double)FUN_00134ea8((dVar10 * (dVar12 / dVar17) - dVar11) * (dVar11 + dVar11));
    }
    dVar11 = 0.0;
    dVar20 = 1.0 - dVar19;
    dVar12 = 1.0 - param_1;
    param_1 = (1.0 - dVar12) - param_1;
    dVar21 = ((1.0 - dVar20) - dVar19) - dVar21;
    dVar19 = dVar12;
    dVar17 = dVar20;
    if ((int)uVar9 < 6) {
      iVar8 = (int)(7 - uVar9) >> 1;
      dVar11 = (double)iVar8;
      dVar19 = dVar11 + dVar12;
      dVar17 = dVar11 + dVar20;
      param_1 = param_1 + (dVar12 - (dVar19 - dVar11));
      dVar21 = dVar21 + (dVar20 - (dVar17 - dVar11));
      FUN_0013edb8(dVar18,dVar19 - dVar11,param_1,iVar8);
      dVar11 = (double)FUN_00134ea8();
      dVar11 = -dVar11;
    }
    dVar21 = (double)FUN_00134ea8((((dVar17 - 2.718281828459045) - 1.4456468917292502e-16) + dVar21)
                                  / 2.718281828459045);
    dVar12 = (double)FUN_00134ea8(dVar18 / dVar19);
    dVar20 = 1.0 / dVar19;
    dVar16 = 1.0 / dVar17;
    dVar14 = -dVar18 / (dVar17 * dVar19);
    dVar17 = -0.002777777777777778;
    lVar4 = 1;
    dVar15 = dVar20 * dVar14 * (dVar16 + dVar20);
    while( true ) {
      dVar14 = dVar15 + dVar14 * dVar16 * dVar16;
      dVar15 = dVar15 * dVar20 * dVar20;
      adStack_60[lVar4] = dVar14 * dVar17;
      lVar4 = lVar4 + 1;
      if (lVar4 == 0xc) break;
      dVar17 = *(double *)(&UNK_00198b08 + lVar4 * 8);
    }
    dVar17 = 0.0;
    lVar4 = 0xb;
    do {
      bVar2 = lVar4 != 0;
      dVar17 = dVar17 + adStack_60[lVar4];
      lVar4 = lVar4 + -1;
    } while (bVar2);
    auVar13._8_8_ = 0;
    auVar13._0_8_ = ((dVar19 - 0.5) + param_1) * dVar12 + dVar18 * dVar21 + dVar11 + dVar17 + dVar10
    ;
  }
  if ((uVar1 & 0xc00000) != 0) {
    fpcr = uVar1;
  }
  return auVar13;
}

