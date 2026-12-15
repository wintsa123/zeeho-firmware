// 功能：功能未能确认；可见返回表达式 in_x5 + 1。
// rea decompile_all
// name: FUN_0018d780
// address: 0x18d780
// body: available
// range: 0x18d780-0x18d867 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0018d780(void)

{
  long lVar1;
  long lVar2;
  long in_x5;
  long in_x6;
  long extraout_x15;
  
  if (in_x6 == 0) {
    if (-1 < in_x5) {
      lVar2 = in_x5 + -1;
      if (in_x5 < 0x7ffffffffffffffe) {
        lVar2 = 0x7fffffffffffffff;
      }
      return lVar2;
    }
    if (in_x5 < -0x7ffffffffffffffe) {
      return in_x5 + 1;
    }
    return -0x8000000000000000;
  }
  lVar1 = FUN_0018d6b0();
  lVar2 = lVar1 + extraout_x15;
  if ((uint)(extraout_x15 <= lVar2) == -(int)(lVar1 >> 0x3f)) {
    if (-1 < extraout_x15) {
      lVar2 = extraout_x15 + -1;
      if (extraout_x15 < 0x7ffffffffffffffe) {
        lVar2 = 0x7fffffffffffffff;
      }
      return lVar2;
    }
    if (extraout_x15 < -0x7ffffffffffffffe) {
      return extraout_x15 + 1;
    }
    lVar2 = -0x8000000000000000;
  }
  return lVar2;
}

