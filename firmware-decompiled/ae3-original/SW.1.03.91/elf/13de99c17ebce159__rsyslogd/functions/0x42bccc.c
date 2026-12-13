// 功能：功能未能确认；可见对 wtiSetState、dbgprintf 的调用。
// rea decompile_all
// name: FUN_0042bccc
// address: 0x42bccc
// body: available
// range: 0x42bccc-0x42bd73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x42bd60 to 0x421e70 dbgprintf (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042bccc(long param_1)

{
  pthread_mutex_t *__mutex;
  undefined4 uVar1;
  undefined *puVar2;
  long lVar3;
  
  lVar3 = *(long *)(param_1 + 0x28);
  wtiSetState(param_1,0);
  __mutex = (pthread_mutex_t *)(lVar3 + 0x118);
  pthread_mutex_lock(__mutex);
  *(int *)(lVar3 + 0x18) = *(int *)(lVar3 + 0x18) + -1;
  pthread_mutex_unlock(__mutex);
  if (Debug == 0) {
    return;
  }
  puVar2 = *(undefined **)(lVar3 + 0x110);
  if (puVar2 == (undefined *)0x0) {
    puVar2 = &DAT_004576e6;
  }
  pthread_mutex_lock(__mutex);
  uVar1 = *(undefined4 *)(lVar3 + 0x18);
  pthread_mutex_unlock(__mutex);
  dbgprintf("%s: Worker thread %lx, terminated, num workers now %d\n",puVar2,param_1,uVar1);
  return;
}

