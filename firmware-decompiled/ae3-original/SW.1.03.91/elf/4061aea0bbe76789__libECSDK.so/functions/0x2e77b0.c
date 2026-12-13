// 功能：功能未能确认；可见对 __errno_location、ecLog 的调用。
// rea decompile_all
// name: ghost_create_subproc_thread
// address: 0x2e77b0
// body: available
// range: 0x2e77b0-0x2e77b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ghost_create_subproc_thread(char const*) */

int ghost_create_subproc_thread(char *param_1)

{
  int __fd;
  int iVar1;
  int *piVar2;
  undefined8 *__arg;
  int iStack_4c;
  pthread_t pStack_48;
  pthread_attr_t pStack_40;
  
  if (param_1 == (char *)0x0) {
    __fd = FUN_002e72d0(&LAB_0042a078,0,&iStack_4c);
  }
  else {
    __fd = FUN_002e72d0(&DAT_00421580,param_1,&iStack_4c);
  }
  piVar2 = __errno_location();
  iVar1 = *piVar2;
  pthread_mutex_lock((pthread_mutex_t *)D_lock);
  ecLog(2,1,"DEBUG","create_subprocess() ret_fd=%d pid=%d",__fd,iStack_4c);
  *piVar2 = iVar1;
  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
  *piVar2 = iVar1;
  __arg = malloc(0x18);
  if (__arg == (undefined8 *)0x0) {
    fatal("cannot allocate stinfo");
  }
  *(int *)(__arg + 1) = __fd;
  *__arg = FUN_002e6d90;
  __arg[2] = (long)iStack_4c;
  pthread_attr_init(&pStack_40);
  pthread_attr_setdetachstate(&pStack_40,1);
  iVar1 = pthread_create(&pStack_48,&pStack_40,service_bootstrap_func,__arg);
  if (iVar1 == 0) {
    iVar1 = *piVar2;
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    ecLog(2,1,"DEBUG","service thread started, fd=%d pid=%d",__fd,iStack_4c);
    *piVar2 = iVar1;
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar2 = iVar1;
  }
  else {
    free(__arg);
    close(__fd);
    __fd = -1;
    printf("cannot create service thread");
  }
  return __fd;
}

