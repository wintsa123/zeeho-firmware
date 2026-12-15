// 功能：功能未能确认；可见对 __errno_location、ecLog 的调用。
// rea decompile_all
// name: FUN_002ce5e8
// address: 0x2ce5e8
// body: available
// range: 0x2ce5e8-0x2ce6ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2ce6bc to 0x1ee0d0 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2ce6ec to 0x1ee0d0 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ce5e8(void *param_1)

{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  void *pvVar4;
  long lVar5;
  undefined8 *puVar6;
  
  piVar2 = __errno_location();
  iVar1 = *piVar2;
  lVar5 = *(long *)((long)param_1 + 0x20);
  pthread_mutex_lock((pthread_mutex_t *)D_lock);
  ecLog(2,1,"DEBUG","device tracker %p removed",param_1);
  *piVar2 = iVar1;
  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
  *piVar2 = iVar1;
  if (lVar5 != 0) {
    *(undefined8 *)(lVar5 + 0x20) = 0;
    (**(code **)(lVar5 + 0x80))(lVar5);
  }
  pvVar4 = DAT_00550a68;
  puVar6 = &DAT_00550a68;
  pthread_mutex_lock((pthread_mutex_t *)transport_lock);
  if (pvVar4 != (void *)0x0) {
    if (param_1 == pvVar4) {
LAB_002ce6c8:
      *puVar6 = *(undefined8 *)((long)pvVar4 + 0xa8);
      pthread_mutex_unlock((pthread_mutex_t *)transport_lock);
      free(param_1);
      return;
    }
    while( true ) {
      pvVar3 = *(void **)((long)pvVar4 + 0xa8);
      if (pvVar3 == (void *)0x0) break;
      if (param_1 == pvVar3) {
        puVar6 = (undefined8 *)((long)pvVar4 + 0xa8);
        pvVar4 = param_1;
        goto LAB_002ce6c8;
      }
      pvVar4 = pvVar3;
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)transport_lock);
  free(param_1);
  return;
}

