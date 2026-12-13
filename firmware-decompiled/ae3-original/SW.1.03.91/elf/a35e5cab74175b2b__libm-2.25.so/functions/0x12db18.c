// 功能：功能未能确认；可见对 __exp_finite、ABS 的调用。
// rea decompile_all
// name: __cosh_finite
// address: 0x12db18
// body: available
// range: 0x12db18-0x12dc67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __cosh_finite(double param_1)

{
  uint uVar1;
  double dVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  
  uVar1 = (uint)((ulong)param_1 >> 0x20) & 0x7fffffff;
  if (0x4035ffff < uVar1) {
    if (uVar1 < 0x40862e42) {
      dVar2 = (double)__exp_finite(ABS(param_1));
      auVar3._8_8_ = 0;
      auVar3._0_8_ = dVar2 * 0.5;
      return auVar3;
    }
    if ((ulong)ABS(param_1) < 0x408633ce8fb9f87e) {
      dVar2 = (double)__exp_finite(ABS(param_1) * 0.5);
      auVar7._8_8_ = 0;
      auVar7._0_8_ = dVar2 * 0.5 * dVar2;
      return auVar7;
    }
    if (uVar1 < 0x7ff00000) {
      return ZEXT816(0x7ff0000000000000);
    }
    auVar5._8_8_ = 0;
    auVar5._0_8_ = param_1 * param_1;
    return auVar5;
  }
  if (0x3fd62e42 < uVar1) {
    dVar2 = (double)__exp_finite(ABS(param_1));
    auVar4._8_8_ = 0;
    auVar4._0_8_ = 0.5 / dVar2 + dVar2 * 0.5;
    return auVar4;
  }
  if (uVar1 < 0x3c800000) {
    return ZEXT816(0x3ff0000000000000);
  }
  dVar2 = expm1(ABS(param_1));
  auVar6._8_8_ = 0;
  auVar6._0_8_ = (dVar2 * dVar2) / (dVar2 + 1.0 + dVar2 + 1.0) + 1.0;
  return auVar6;
}

