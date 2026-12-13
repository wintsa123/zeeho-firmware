// 功能：功能未能确认；可见对 mnt_reset_context、mnt_unref_table 的调用。
// rea decompile_all
// name: mnt_free_context
// address: 0x11f230
// body: available
// range: 0x11f230-0x11f2fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11f2f4 to 0x10c540 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mnt_free_context(void *param_1)

{
  FILE *param0;
  __pid_t param2;
  
  if (param_1 == (void *)0x0) {
    return;
  }
  mnt_reset_context();
  free(*(void **)((long)param_1 + 8));
  free(*(void **)((long)param_1 + 0x10));
  mnt_unref_table(*(undefined8 *)((long)param_1 + 0x20));
  mnt_unref_cache(*(undefined8 *)((long)param_1 + 0x90));
  FUN_00122840(param_1);
  mnt_free_lock(*(undefined8 *)((long)param_1 + 0x98));
  mnt_free_update(*(undefined8 *)((long)param_1 + 0xa0));
  mnt_context_set_target_ns(param_1,0);
  free(*(void **)((long)param_1 + 0xe0));
  param0 = _stderr;
  if ((DAT_00154eac >> 9 & 1) != 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","CXT");
    FUN_0011d59c(param_1,"<---- free");
  }
  free(param_1);
  return;
}

