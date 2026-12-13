// 功能：功能未能确认；可见对 pthread_attr_init、pthread_attr_setdetachstate 的调用。
// rea decompile_all
// name: androidCreateRawThreadEtc
// address: 0x111d14
// body: available
// range: 0x111d14-0x111e6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a726dd7d7d859ab725497a6e22982bc32e7ab494ab2a6d3d9fede1e6aced6cfa
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int32_t androidCreateRawThreadEtc
                  (android_thread_func_t entryFunction,void *userData,char *threadName,
                  int32_t threadPriority,size_t threadStackSize,android_thread_id_t *threadId)

{
  int32_t iVar1;
  char *pcVar2;
  int *piVar3;
  android_thread_id_t *threadId_local;
  size_t threadStackSize_local;
  int32_t threadPriority_local;
  char *threadName_local;
  void *userData_local;
  android_thread_func_t entryFunction_local;
  pthread_t thread;
  pthread_attr_t_conflict attr;
  int32_t result;
  thread_data_t *t;
  
  pthread_attr_init((pthread_attr_t *)&attr);
  pthread_attr_setdetachstate((pthread_attr_t *)&attr,1);
  if ((threadPriority != 0) ||
     (userData_local = userData, entryFunction_local = entryFunction, threadName != (char *)0x0)) {
    t = operator_new(0x20);
    t->priority = threadPriority;
    if (threadName == (char *)0x0) {
      pcVar2 = (char *)0x0;
    }
    else {
      pcVar2 = strdup(threadName);
    }
    t->threadName = pcVar2;
    t->entryFunction = entryFunction;
    t->userData = userData;
    entryFunction_local = thread_data_t::trampoline;
    userData_local = t;
  }
  if (threadStackSize != 0) {
    pthread_attr_setstacksize((pthread_attr_t *)&attr,threadStackSize);
  }
  piVar3 = __errno_location();
  *piVar3 = 0;
  result = pthread_create(&thread,(pthread_attr_t *)&attr,(__start_routine *)entryFunction_local,
                          userData_local);
  pthread_attr_destroy((pthread_attr_t *)&attr);
  if (result == 0) {
    if (threadId != (android_thread_id_t *)0x0) {
      *threadId = (android_thread_id_t)thread;
    }
    iVar1 = 1;
  }
  else {
    piVar3 = __errno_location();
    printf("androidCreateRawThreadEtc failed (entry=%p, res=%d, errno=%d)\n(android threadPriority=%d)"
           ,entryFunction_local,result,*piVar3,threadPriority);
    iVar1 = 0;
  }
  return iVar1;
}

