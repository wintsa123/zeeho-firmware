// 功能：功能未能确认；可见对 __errno_location、ecLog 的调用。
// rea decompile_all
// name: connect_to_smartsocket
// address: 0x2ce4a8
// body: available
// range: 0x2ce4a8-0x2ce5e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* connect_to_smartsocket(asocket*) */

void connect_to_smartsocket(asocket *param_1)

{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  piVar2 = __errno_location();
  iVar1 = *piVar2;
  pthread_mutex_lock((pthread_mutex_t *)D_lock);
  ecLog(2,1,"DEBUG","Connecting to smart socket ");
  *piVar2 = iVar1;
  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
  *piVar2 = iVar1;
  pthread_mutex_lock((pthread_mutex_t *)D_lock);
  ecLog(2,1,"DEBUG","Creating smart socket ");
  *piVar2 = iVar1;
  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
  *piVar2 = iVar1;
  pvVar3 = calloc(1,0xa0);
  if (pvVar3 == (void *)0x0) {
    fatal("cannot allocate socket");
  }
  *(undefined8 *)((long)pvVar3 + 0x70) = 0x2cde68;
  *(undefined1 **)((long)pvVar3 + 0x78) = &LAB_002cc300;
  *(undefined1 **)((long)pvVar3 + 0x80) = &LAB_002cc370;
  iVar1 = *piVar2;
  pthread_mutex_lock((pthread_mutex_t *)D_lock);
  ecLog(2,1,"DEBUG","SS(%d)",*(undefined4 *)((long)pvVar3 + 0x10));
  *piVar2 = iVar1;
  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x78);
  *piVar2 = iVar1;
  *(asocket **)((long)pvVar3 + 0x20) = param_1;
  *(void **)(param_1 + 0x20) = pvVar3;
                    /* WARNING: Could not recover jumptable at 0x002ce5d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1);
  return;
}

