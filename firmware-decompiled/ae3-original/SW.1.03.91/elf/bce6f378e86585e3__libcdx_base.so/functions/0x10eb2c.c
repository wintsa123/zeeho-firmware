// 功能：功能未能确认；可见对 pthread_self、pthread_detach 的调用。
// rea decompile_all
// name: SDSNetSearchWrap
// address: 0x10eb2c
// body: available
// range: 0x10eb2c-0x10ed27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f7fdc21d851f256a2f5b6b86c906eab83218a34ca55a448961acd40de57ed854
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10eb58 to 0x104790 <EXTERNAL>::pthread_exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10ebd8 to 0x104790 <EXTERNAL>::pthread_exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10ed24 to 0x104790 <EXTERNAL>::pthread_exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * SDSNetSearchWrap(void *arg)

{
  char *hostname_00;
  int port_00;
  pthread_t __th;
  SDSInstanceS *instance_00;
  undefined8 uVar1;
  code *pcVar2;
  addrinfo *__ai;
  addrinfo *paVar3;
  char *__dest;
  void *arg_local;
  DomainItemS *item;
  addrinfo *searchAi;
  addrinfo *ai;
  ResponeHook hook;
  void *userHdr;
  int port;
  char *hostname;
  SDSInstanceS *instance;
  SearchItemT *searchArg;
  
  __th = pthread_self();
  pthread_detach(__th);
  if (arg == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    pthread_exit((void *)0x0);
  }
  instance_00 = *(SDSInstanceS **)arg;
  hostname_00 = (char *)((long)arg + 8);
  port_00 = *(int *)((long)arg + 0x208);
  uVar1 = *(undefined8 *)((long)arg + 0x210);
  pcVar2 = *(code **)((long)arg + 0x218);
  __ai = SDSNetSearch(hostname_00,port_00);
  if (__ai == (addrinfo *)0x0) {
    (*pcVar2)(uVar1,2,0);
    free(arg);
                    /* WARNING: Subroutine does not return */
    pthread_exit((void *)0x0);
  }
  paVar3 = SDSCacheSearch(instance_00,hostname_00,port_00);
  if (paVar3 == (addrinfo *)0x0) {
    __dest = AwPalloc(instance_00->pool,0x228,"./SmartDnsService.c",0x9a);
    memset(__dest,0,0x228);
    strncpy(__dest,hostname_00,0x1ff);
    *(addrinfo **)(__dest + 0x208) = __ai;
    *(int *)(__dest + 0x200) = port_00;
    __dest[0x220] = '\b';
    __dest[0x221] = '\a';
    __dest[0x222] = '\0';
    __dest[0x223] = '\0';
    pthread_mutex_lock((pthread_mutex_t *)&instance_00->listMutex);
    CdxListAdd((CdxListNodeS *)(__dest + 0x210),&instance_00->DAList);
    pthread_mutex_unlock((pthread_mutex_t *)&instance_00->listMutex);
    (*pcVar2)(uVar1,0,__ai);
  }
  else {
    if (GLOBAL_LOG_LEVEL < LOG_LEVEL_INFO) {
      printf("%s: %s <%s:%u>: already have %s dns\n",PTR_s_DEBUG_00124538,"awplayer",
             "SDSNetSearchWrap",0x94,hostname_00);
    }
    freeaddrinfo((addrinfo *)__ai);
    (*pcVar2)(uVar1,0,paVar3);
  }
  free(arg);
                    /* WARNING: Subroutine does not return */
  pthread_exit((void *)0x0);
}

