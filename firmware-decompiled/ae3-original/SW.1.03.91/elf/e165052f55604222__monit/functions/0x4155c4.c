// 功能：功能未能确认；可见对 signal、Time_now 的调用。
// rea decompile_all
// name: FUN_004155c4
// address: 0x4155c4
// body: available
// range: 0x4155c4-0x4157df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x415788 to 0x40a430 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4157dc to 0x448eb8 FUN_00448eb8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004155c4(void)

{
  char cVar1;
  int iVar2;
  __pid_t _Var3;
  char *pcVar4;
  
  signal(0xf,(__sighandler_t)&LAB_0041558c);
  signal(10,(__sighandler_t)&LAB_004155a8);
  signal(2,(__sighandler_t)&LAB_0041558c);
  signal(1,(__sighandler_t)&LAB_00415570);
  signal(0xd,(__sighandler_t)0x1);
  iVar2 = Time_now();
  _Var3 = getpid();
  srandom(_Var3 + iVar2);
  iVar2 = pthread_mutex_init((pthread_mutex_t *)&DAT_004a5e88,(pthread_mutexattr_t *)0x0);
  if (iVar2 != 0x6e && iVar2 != 0) {
    pcVar4 = System_getError(iVar2);
    Exception_throw(&AssertException,"do_init","src/monit.c",0x109,"%s -- %s",
                    "pthread_mutex_init(&(Run.mutex), NULL)",pcVar4,0);
  }
  iVar2 = pthread_mutex_init((pthread_mutex_t *)heartbeatMutex,(pthread_mutexattr_t *)0x0);
  if (iVar2 != 0x6e && iVar2 != 0) {
    pcVar4 = System_getError(iVar2);
    Exception_throw(&AssertException,"do_init","src/monit.c",0x10e,"%s -- %s",
                    "pthread_mutex_init(&(heartbeatMutex), NULL)",pcVar4,0);
  }
  iVar2 = pthread_cond_init((pthread_cond_t *)heartbeatCond,(pthread_condattr_t *)0x0);
  if (iVar2 != 0x6e && iVar2 != 0) {
    pcVar4 = System_getError(iVar2);
    Exception_throw(&AssertException,"do_init","src/monit.c",0x10f,"%s -- %s",
                    "pthread_cond_init(&heartbeatCond, NULL)",pcVar4,0);
  }
  if (DAT_004a5c98 == 0) {
    DAT_004a5c98 = file_findControlFile();
  }
  cVar1 = init_system_info();
  if (cVar1 != '\0') {
    DAT_004a5c92 = DAT_004a5c92 | 0x80;
  }
  cVar1 = parse(DAT_004a5c98);
  if ((cVar1 == '\0') || (cVar1 = log_init(), cVar1 == '\0')) {
    iVar2 = 1;
  }
  else {
    if (servicelist != 0) {
      file_init();
      if (Run != '\0') {
        Util_printRunList();
        Util_printServiceList();
      }
      FUN_00448eb8(FUN_00415e60);
      return;
    }
    LogError("No service has been specified\n");
    iVar2 = 0;
  }
                    /* WARNING: Subroutine does not return */
  exit(iVar2);
}

