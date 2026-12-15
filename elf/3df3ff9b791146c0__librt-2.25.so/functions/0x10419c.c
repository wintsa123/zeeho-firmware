// 功能：功能未能确认；可见对 __socket、__pthread_barrier_init 的调用。
// rea decompile_all
// name: FUN_0010419c
// address: 0x10419c
// body: available
// range: 0x10419c-0x10419f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a64b02825ea64ce625ada609c518fa827545952b269e1c1fe72bbee202d02b17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010419c(void)

{
  int iVar1;
  int iVar2;
  size_t __stacksize;
  pthread_t pStack_c8;
  pthread_attr_t pStack_c0;
  __sigset_t _Stack_80;
  
  if (DAT_00116210 == -1) {
    DAT_00116210 = __socket(0x10,0x80003,0);
    if (DAT_00116210 == -1) {
      return;
    }
  }
  iVar1 = __pthread_barrier_init(&DAT_00116290,0,2);
  if (iVar1 == 0) {
    pthread_attr_init(&pStack_c0);
    pthread_attr_setdetachstate(&pStack_c0,1);
    __stacksize = __pthread_get_minstack(&pStack_c0);
    pthread_attr_setstacksize(&pStack_c0,__stacksize);
    iVar1 = FUN_00104158(0,&_Stack_80);
    iVar2 = pthread_create(&pStack_c8,&pStack_c0,FUN_001040c0,(void *)0x0);
    if (iVar1 == 0) {
      pthread_sigmask(2,&_Stack_80,(__sigset_t *)0x0);
    }
    pthread_attr_destroy(&pStack_c0);
    if (iVar2 == 0) {
      if ((DAT_001162b0 != 0) || (iVar1 = FUN_00104ab0(0,0,&LAB_001040b0), iVar1 == 0)) {
        DAT_001162b0 = 1;
        return;
      }
      pthread_cancel(pStack_c8);
    }
  }
  CallSupervisor(0);
  DAT_00116210 = 0xffffffff;
  return;
}

