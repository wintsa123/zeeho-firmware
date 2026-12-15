// 功能：功能未能确认；可见对 socketpair、__errno_location 的调用。
// rea decompile_all
// name: FUN_002e70d4
// address: 0x2e70d4
// body: available
// range: 0x2e70d4-0x2e70d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002e70d4(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  int *piVar2;
  undefined8 *__arg;
  char *pcVar3;
  pthread_t pStack_50;
  int iStack_48;
  int iStack_44;
  pthread_attr_t pStack_40;
  
  iVar1 = socketpair(1,1,0,&iStack_48);
  piVar2 = __errno_location();
  if (iVar1 < 0) {
    iVar1 = *piVar2;
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    pcVar3 = "cannot create service socket pair";
  }
  else {
    fcntl(iStack_48,2,1);
    fcntl(iStack_44,2,1);
    __arg = malloc(0x18);
    if (__arg == (undefined8 *)0x0) {
      fatal("cannot allocate stinfo");
    }
    *__arg = param_1;
    *(int *)(__arg + 1) = iStack_44;
    __arg[2] = param_2;
    pthread_attr_init(&pStack_40);
    pthread_attr_setdetachstate(&pStack_40,1);
    iVar1 = pthread_create(&pStack_50,&pStack_40,service_bootstrap_func,__arg);
    if (iVar1 == 0) {
      iVar1 = *piVar2;
      pthread_mutex_lock((pthread_mutex_t *)D_lock);
      ecLog(2,1,"DEBUG","service thread started, %d:%d",iStack_48,iStack_44);
      *piVar2 = iVar1;
      pthread_mutex_unlock((pthread_mutex_t *)D_lock);
      *piVar2 = iVar1;
      return iStack_48;
    }
    free(__arg);
    close(iStack_48);
    close(iStack_44);
    iVar1 = *piVar2;
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    pcVar3 = "cannot create service thread";
  }
  *piVar2 = iVar1;
  ecLog(2,4,"ERROR",pcVar3);
  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
  *piVar2 = iVar1;
  return -1;
}

