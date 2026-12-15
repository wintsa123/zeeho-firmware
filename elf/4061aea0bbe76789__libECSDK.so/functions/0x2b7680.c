// 功能：功能未能确认；可见对 ecLog 的调用。
// rea decompile_all
// name: FUN_002b7680
// address: 0x2b7680
// body: available
// range: 0x2b7680-0x2b7733 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2b7700 to 0x1ec740 <EXTERNAL>::pthread_mutex_unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2b7730 to 0x1ec740 <EXTERNAL>::pthread_mutex_unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002b7680(long param_1,long param_2)

{
  pthread_mutex_t *__mutex;
  char cVar1;
  int iVar2;
  code *pcVar3;
  undefined8 *puVar4;
  
  puVar4 = (undefined8 *)(param_2 + 0x28);
  __mutex = (pthread_mutex_t *)(param_2 + 0x228);
  ecLog(1,2,&DAT_003e7610,"[ECFuncHandle]eventLoop: handle event=%d begin",
        *(undefined4 *)(param_1 + 0x40));
  pthread_mutex_lock(__mutex);
  while( true ) {
    pcVar3 = (code *)*puVar4;
    puVar4 = puVar4 + 1;
    if ((pcVar3 != (code *)0x0) && (cVar1 = (*pcVar3)(param_1), cVar1 != '\0')) break;
    if ((pthread_mutex_t *)puVar4 == __mutex) {
      ecLog(1,2,&DAT_003e7610,"[ECFuncHandle]eventLoop: handle unknown event=%d ",
            *(undefined4 *)(param_1 + 0x40));
      iVar2 = pthread_mutex_unlock(__mutex);
      return iVar2;
    }
  }
  iVar2 = pthread_mutex_unlock(__mutex);
  return iVar2;
}

