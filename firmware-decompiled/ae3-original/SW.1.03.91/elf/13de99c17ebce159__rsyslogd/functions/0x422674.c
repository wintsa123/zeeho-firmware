// 功能：功能未能确认；可见对 dbgprintf 的调用。
// rea decompile_all
// name: FUN_00422674
// address: 0x422674
// body: available
// range: 0x422674-0x42271b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x422718 to 0x40e260 <EXTERNAL>::pthread_mutex_unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00422674(void *param_1)

{
  int iVar1;
  
  dbgprintf("destructor for debug call stack %p called\n",param_1);
  if (*(void **)((long)param_1 + 0x1780) != (void *)0x0) {
    free(*(void **)((long)param_1 + 0x1780));
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0048ac78);
  if (*(long *)((long)param_1 + 0x1790) != 0) {
    *(undefined8 *)(*(long *)((long)param_1 + 0x1790) + 0x1788) =
         *(undefined8 *)((long)param_1 + 0x1788);
  }
  if (*(long *)((long)param_1 + 0x1788) != 0) {
    *(undefined8 *)(*(long *)((long)param_1 + 0x1788) + 0x1790) =
         *(undefined8 *)((long)param_1 + 0x1790);
  }
  if (DAT_0048acb0 == param_1) {
    DAT_0048acb0 = *(void **)((long)param_1 + 0x1788);
  }
  if (DAT_0048acb8 == param_1) {
    DAT_0048acb8 = *(void **)((long)param_1 + 0x1790);
  }
  free(param_1);
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048ac78);
  return iVar1;
}

