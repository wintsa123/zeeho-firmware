// 功能：功能未能确认；可见对 SQRT、__log_finite 的调用。
// rea decompile_all
// name: __acosh_finite
// address: 0x129ee0
// body: available
// range: 0x129ee0-0x129f9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x129f20 to 0x130860 __log_finite (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x129f4c to 0x134ea8 FUN_00134ea8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __acosh_finite(double param_1)

{
  double dVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  
  if ((long)param_1 < 0x4000000000000001) {
    if (0x3ff0000000000000 < (long)param_1) {
      param_1 = param_1 - 1.0;
      auVar2 = FUN_00134ea8(param_1 + SQRT(param_1 * param_1 + param_1 * 2.0));
      return auVar2;
    }
    if (param_1 == 1.0) {
      return ZEXT816(0);
    }
    auVar2._0_8_ = (param_1 - param_1) / (param_1 - param_1);
    auVar2._8_8_ = 0;
    return auVar2;
  }
  if ((long)param_1 < 0x41b0000000000000) {
    auVar2 = __log_finite(param_1 * 2.0 - 1.0 / (param_1 + SQRT(param_1 * param_1 + -1.0)));
    return auVar2;
  }
  if ((long)param_1 < 0x7ff0000000000000) {
    dVar1 = (double)__log_finite();
    auVar4._0_8_ = dVar1 + 0.6931471805599453;
    auVar4._8_8_ = 0;
    return auVar4;
  }
  auVar3._0_8_ = param_1 + param_1;
  auVar3._8_8_ = 0;
  return auVar3;
}

