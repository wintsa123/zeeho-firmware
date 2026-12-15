// 功能：功能未能确认；可见对 dbgprintf、ratelimitDestruct 的调用。
// rea decompile_all
// name: FUN_00103b54
// address: 0x103b54
// body: available
// range: 0x103b54-0x103c43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 243507aa5abe14ea6c886196a1525e877a1f15279797a6724a7a9bf86eb7b83f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x103c40 to 0x101b30 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00103b54(long *param_1)

{
  long lVar1;
  
  if (_Debug != 0) {
    dbgprintf("imfile: lstnDel called for %s\n",param_1[3]);
  }
  if (param_1[0xc] != 0) {
    FUN_0010398c(param_1);
    (*DAT_00117278)(param_1 + 0xc);
  }
  ratelimitDestruct(param_1[0x1a]);
  free((void *)param_1[0x1c]);
  free((void *)param_1[3]);
  free((void *)param_1[6]);
  free((void *)param_1[8]);
  free((void *)param_1[5]);
  if (param_1[0xe] != 0) {
    regfree((regex_t *)(param_1 + 0xf));
  }
  lVar1 = DAT_00117890;
  if (*(long **)(DAT_00117890 + 0x20) == param_1) {
    *(long *)(DAT_00117890 + 0x20) = *param_1;
  }
  if (*(long **)(lVar1 + 0x28) == param_1) {
    *(long *)(lVar1 + 0x28) = param_1[1];
  }
  if (*param_1 != 0) {
    *(long *)(*param_1 + 8) = param_1[1];
  }
  if ((long *)param_1[1] != (long *)0x0) {
    *(long *)param_1[1] = *param_1;
  }
  free(param_1);
  return;
}

