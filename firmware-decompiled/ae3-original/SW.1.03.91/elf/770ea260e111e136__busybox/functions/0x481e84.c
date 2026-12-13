// 功能：功能未能确认；可见对 fputs_unlocked、putc_unlocked 的调用。
// rea decompile_all
// name: FUN_00481e84
// address: 0x481e84
// body: available
// range: 0x481e84-0x481eff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x481ee4 to 0x406590 <EXTERNAL>::putc_unlocked (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00481e84(uint param_1,FILE *param_2)

{
  int iVar1;
  
  if ((param_1 & 0x180) == 0x180) {
    param_1 = param_1 & 0x7f;
    fputs_unlocked("M-",param_2);
  }
  param_1 = param_1 & 0xff;
  if (param_1 == 0x9b) {
    param_1 = 0x7b;
  }
  else if (param_1 < 0x20) {
    param_1 = param_1 + 0x40;
  }
  else {
    if (param_1 != 0x7f) goto LAB_00481ed4;
    param_1 = 0x3f;
  }
  putc_unlocked(0x5e,param_2);
LAB_00481ed4:
  iVar1 = putc_unlocked(param_1,param_2);
  return iVar1;
}

