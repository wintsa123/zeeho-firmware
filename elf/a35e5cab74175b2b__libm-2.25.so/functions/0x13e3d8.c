// 功能：功能未能确认；可见对 ABS、__exp_finite 的调用。
// rea decompile_all
// name: __exp10_finite
// address: 0x13e3d8
// body: available
// range: 0x13e3d8-0x13e4b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13e440 to 0x12dc68 __exp_finite (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __exp10_finite(double param_1)

{
  double dVar1;
  double dVar2;
  undefined1 auVar3 [16];
  
  if (1.79769313486232e+308 < ABS(param_1)) {
    auVar3 = __exp_finite();
    return auVar3;
  }
  if (param_1 < -332.0) {
    return ZEXT816(0);
  }
  if (309.0 < param_1) {
    return ZEXT816(0x7ff0000000000000);
  }
  if (ABS(param_1) < 1.3877787807814457e-17) {
    return ZEXT816(0x3ff0000000000000);
  }
  dVar1 = (double)((ulong)param_1 & 0xffffffff00000000 | (ulong)(SUB84(param_1,0) & 0xf8000000));
  dVar2 = (double)__exp_finite(dVar1 * 2.3025850653648376);
  dVar1 = (double)__exp_finite((param_1 - dVar1) * 2.302585092994046 +
                               dVar1 * 2.7629208037533617e-08);
  auVar3._0_8_ = dVar2 * dVar1;
  auVar3._8_8_ = 0;
  return auVar3;
}

