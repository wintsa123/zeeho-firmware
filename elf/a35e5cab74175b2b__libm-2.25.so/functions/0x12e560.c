// 功能：功能未能确认；可见对 __issignaling、SUB84 的调用。
// rea decompile_all
// name: __hypot_finite
// address: 0x12e560
// body: available
// range: 0x12e560-0x12e7bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __hypot_finite(ulong param_1,ulong param_2)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  double dVar8;
  double dVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  double dVar12;
  double dVar13;
  double dVar14;
  
  uVar3 = param_1 >> 0x20 & 0x7fffffff;
  uVar6 = param_2 >> 0x20 & 0x7fffffff;
  uVar4 = uVar3;
  uVar7 = param_1;
  if ((uint)uVar3 < (uint)uVar6) {
    uVar4 = uVar6;
    uVar6 = uVar3;
    uVar7 = param_2;
    param_2 = param_1;
  }
  uVar2 = (uint)uVar4;
  iVar5 = (int)uVar6;
  dVar8 = (double)(uVar7 & 0xffffffff | uVar4 << 0x20);
  dVar14 = (double)(param_2 & 0xffffffff | uVar6 << 0x20);
  if (0x3c00000 < (int)(uVar2 - iVar5)) {
    auVar11._8_8_ = 0;
    auVar11._0_8_ = dVar8 + dVar14;
    return auVar11;
  }
  iVar1 = 0;
  if (0x5f300000 < uVar2) {
    if (0x7fefffff < uVar2) {
      dVar13 = dVar8 + dVar14;
      iVar1 = __issignaling(dVar8);
      if ((iVar1 == 0) && (iVar1 = __issignaling(dVar14), iVar1 == 0)) {
        if ((uVar4 & 0xfffff) == 0 && (int)uVar7 == 0) {
          dVar13 = dVar8;
        }
        if (iVar5 == 0x7ff00000 && (int)param_2 == 0) {
          dVar13 = dVar14;
        }
      }
      goto LAB_0012e640;
    }
    uVar4 = (ulong)(uVar2 + 0xda800000);
    uVar6 = (ulong)(iVar5 + 0xda800000);
    iVar1 = 600;
    dVar14 = (double)(param_2 & 0xffffffff | uVar6 << 0x20);
    dVar8 = (double)(uVar7 & 0xffffffff | uVar4 << 0x20);
  }
  iVar5 = (int)uVar6;
  if (iVar5 < 0x23d00000) {
    if (iVar5 < 0x100000) {
      dVar13 = dVar8;
      if (iVar5 == 0 && SUB84(dVar14,0) == 0) goto LAB_0012e640;
      iVar1 = iVar1 + -0x3fe;
      dVar14 = dVar14 * 4.49423283715579e+307;
      dVar13 = dVar8 * 4.49423283715579e+307;
      uVar4 = (ulong)dVar13 >> 0x20;
      uVar6 = (ulong)dVar14 >> 0x20;
      dVar8 = dVar13;
      if ((int)((ulong)dVar13 >> 0x20) < (int)((ulong)dVar14 >> 0x20)) {
        uVar4 = (ulong)dVar14 >> 0x20;
        uVar6 = (ulong)dVar13 >> 0x20;
        dVar8 = dVar14;
        dVar14 = dVar13;
      }
    }
    else {
      uVar4 = (ulong)((int)uVar4 + 0x25800000);
      uVar6 = (ulong)(iVar5 + 0x25800000);
      iVar1 = iVar1 + -600;
      dVar8 = (double)((ulong)dVar8 & 0xffffffff | uVar4 << 0x20);
      dVar14 = (double)((ulong)dVar14 & 0xffffffff | uVar6 << 0x20);
    }
  }
  dVar13 = dVar8 - dVar14;
  if (dVar13 <= dVar14) {
    dVar12 = (double)NEON_shl(uVar6,0x20);
    dVar9 = (double)NEON_shl((ulong)((int)uVar4 + 0x100000),0x20);
    dVar8 = dVar12 * dVar9 -
            (-(dVar13 * dVar13) - ((dVar8 * 2.0 - dVar9) * dVar14 + dVar9 * (dVar14 - dVar12)));
  }
  else {
    dVar13 = (double)NEON_shl(uVar4,0x20);
    dVar8 = dVar13 * dVar13 - (-(dVar14 * dVar14) - (dVar8 + dVar13) * (dVar8 - dVar13));
  }
  dVar13 = SQRT(dVar8);
  if (iVar1 != 0) {
    dVar13 = (double)NEON_shl((ulong)(iVar1 * 0x100000 + 0x3ff00000),0x20);
    dVar13 = SQRT(dVar8) * dVar13;
  }
LAB_0012e640:
  auVar10._8_8_ = 0;
  auVar10._0_8_ = dVar13;
  return auVar10;
}

