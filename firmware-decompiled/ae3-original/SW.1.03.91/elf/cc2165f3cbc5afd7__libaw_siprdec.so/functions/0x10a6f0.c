// 功能：功能未能确认；可见对 L_add_c 的调用。
// rea decompile_all
// name: L_sub_c
// address: 0x10a6f0
// body: available
// range: 0x10a6f0-0x10a72b inclusive
// range: 0x10a730-0x10a7ab inclusive
// range: 0x10a7b0-0x10a7e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb1a9ecb9cf9b8f0b67deb5542407ba32c5d3bf1b6b1957cf9b10fee70e72b16
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10a784 to 0x1044f0 L_add_c (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long L_sub_c(ulong param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  
  if (DAT_0011f498 != 0) {
    DAT_0011f498 = 0;
    if (param_2 != 0x80000000) {
      lVar1 = L_add_c(param_1,-param_2);
      return lVar1;
    }
    if ((long)param_1 < 1) {
      return param_1 - 0x80000000;
    }
    DAT_0011f494 = 1;
    return param_1 - 0x80000000;
  }
  lVar2 = param_1 - param_2;
  lVar1 = lVar2 + -1;
  if ((0 < (long)param_1 && (long)param_2 < 0) && lVar2 < 0) {
    DAT_0011f494 = 1;
    DAT_0011f498 = 0;
    return lVar1;
  }
  if (lVar2 < 1 || -1 < (long)param_1) {
    if (lVar2 < 1) {
      DAT_0011f498 = 0;
      return lVar1;
    }
  }
  else if (0 < (long)param_2) {
    DAT_0011f498 = 1;
    DAT_0011f494 = 1;
    goto LAB_0010a768;
  }
  if ((long)(param_2 ^ param_1) < 1) {
    DAT_0011f498 = 0;
  }
  else {
    DAT_0011f494 = 0;
    DAT_0011f498 = 1;
  }
LAB_0010a768:
  if (lVar2 == 0x80000000) {
    DAT_0011f494 = 1;
    return 0x7fffffff;
  }
  return lVar1;
}

