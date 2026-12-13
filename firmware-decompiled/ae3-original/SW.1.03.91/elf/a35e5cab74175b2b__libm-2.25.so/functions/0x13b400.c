// 功能：功能未能确认；可见对 ABS 的调用。
// rea decompile_all
// name: __log2_finite
// address: 0x13b400
// body: available
// range: 0x13b400-0x13b5c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __log2_finite(double param_1)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  double dVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  
  if ((long)param_1 < 0x10000000000000) {
    if (ABS(param_1) == 0.0) {
      auVar7._0_8_ = -18014398509481984.0 / (param_1 - param_1);
      auVar7._8_8_ = 0;
      return auVar7;
    }
    if ((long)param_1 < 0) {
      auVar10._0_8_ = (param_1 - param_1) / (param_1 - param_1);
      auVar10._8_8_ = 0;
      return auVar10;
    }
    iVar3 = -0x36;
    param_1 = param_1 * 18014398509481984.0;
  }
  else {
    iVar3 = 0;
  }
  if (0x7fefffffffffffff < (ulong)param_1) {
    auVar9._0_8_ = param_1 + param_1;
    auVar9._8_8_ = 0;
    return auVar9;
  }
  uVar2 = (ulong)param_1 & 0xfffffffffffff;
  uVar1 = uVar2 + 0x95f6400000000 & 0x10000000000000;
  dVar11 = (double)(uVar1 ^ 0x3ff0000000000000 | uVar2) - 1.0;
  dVar4 = (double)((int)((long)param_1 >> 0x34) + (int)((long)uVar1 >> 0x34) + iVar3 + -0x3ff);
  if (2 < (uVar2 + 2 & 0xfffffffffffff)) {
    dVar12 = dVar11 / (dVar11 + 2.0);
    dVar14 = dVar12 * dVar12;
    dVar13 = dVar14 * dVar14;
    dVar13 = (dVar13 * (dVar13 * (dVar13 * 0.14798198605116586 + 0.1818357216161805) +
                       0.2857142874366239) + 0.6666666666666735) * dVar14 +
             dVar13 * (dVar13 * (dVar13 * 0.15313837699209373 + 0.22222198432149784) +
                      0.3999999999940942);
    if ((long)(0x6b85100000000 - uVar2 | uVar2 + 0xfff9eb8600000000) < 1) {
      auVar8._0_8_ = dVar4 - ((dVar11 - dVar13) * dVar12 - dVar11) / 0.6931471805599453;
      auVar8._8_8_ = 0;
      return auVar8;
    }
    auVar6._0_8_ = dVar4 - ((dVar11 * 0.5 * dVar11 - (dVar13 + dVar11 * dVar11 * 0.5) * dVar12) -
                           dVar11) / 0.6931471805599453;
    auVar6._8_8_ = 0;
    return auVar6;
  }
  if (dVar11 != 0.0) {
    dVar4 = dVar4 - (dVar11 * dVar11 * (0.5 - dVar11 * 0.3333333333333333) - dVar11) /
                    0.6931471805599453;
  }
  auVar5._8_8_ = 0;
  auVar5._0_8_ = dVar4;
  return auVar5;
}

