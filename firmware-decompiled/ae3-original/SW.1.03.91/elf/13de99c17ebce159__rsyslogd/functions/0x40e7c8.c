// 功能：功能未能确认；可见对 getenv、strcmp 的调用。
// rea decompile_all
// name: main
// address: 0x40e7c8
// body: available
// range: 0x40e7c8-0x40eaff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 main(undefined4 param_1,undefined8 param_2)

{
  int iVar1;
  __pid_t _Var2;
  char *__s1;
  int *piVar3;
  undefined8 local_108;
  timeval local_100 [16];
  
  __s1 = getenv("RSYSLOG_DFLT_LOG_INTERNAL");
  if ((__s1 != (char *)0x0) && (iVar1 = strcmp(__s1,"1"), iVar1 == 0)) {
    bProcessInternalMessages = 1;
  }
  dbgClassInit();
  FUN_004402f8(param_1,param_2);
  sd_notify(0,"READY=1");
  while (iVar1 = iminternalRemoveMsg(local_100), iVar1 == 0) {
    ratelimitAddMsg(dflt_ratelimiter,0,local_100[0].tv_sec);
  }
  while (bFinished == 0) {
    local_100[0].tv_sec = (__time_t)(janitorInterval * 0x3c);
    local_100[0].tv_usec = 0;
    select(1,(fd_set *)0x0,(fd_set *)0x0,(fd_set *)0x0,local_100);
    if (DAT_0048b66c != 0) {
      do {
        _Var2 = waitpid(-1,(int *)0x0,1);
        if (Debug != 0) {
          dbgprintf("rsyslogd: child %d has terminated\n",_Var2);
        }
      } while (0 < _Var2);
      DAT_0048b66c = 0;
    }
    if (bFinished != 0) break;
    janitorRun();
    (*DAT_00488ef8)(&local_108);
    checkGoneAwaySenders(local_108);
    if (DAT_0048b668 != 0) {
      FUN_00441020();
      DAT_0048b668 = 0;
    }
  }
  if (Debug != 0) {
    dbgprintf("exiting on signal %d\n",bFinished);
  }
  if (Debug != 0) {
    dbgprintf("Terminating input threads...\n");
  }
  (*DAT_004890b8)();
  thrdTerminateAll();
  if ((bFinished != 0) && (*(int *)(runConf + 0x24) != 0)) {
    snprintf((char *)local_100,0x100,
             " [origin software=\"rsyslogd\" swVersion=\"8.22.0\" x-pid=\"%d\" x-info=\"http://www.rsyslog.com\"] exiting on signal %d."
             ,glbl_ourpid,bFinished);
    piVar3 = __errno_location();
    *piVar3 = 0;
    logmsgInternal(0xffffffff,0x2e,local_100,0);
  }
  srSleep(0,0x32);
  if (Debug != 0) {
    dbgprintf("Terminating main queue...\n");
  }
  qqueueDestruct(&pMsgQueue);
  pMsgQueue = 0;
  if (Debug != 0) {
    dbgprintf("Terminating outputs...\n");
  }
  (*DAT_00488e58)(runConf);
  bHaveMainQueue = 0;
  if (Debug != 0) {
    dbgprintf("all primary multi-thread sources have been terminated - now doing aux cleanup...\n");
  }
  if (Debug != 0) {
    dbgprintf("destructing current config...\n");
  }
  (*DAT_0048b6d0)(&runConf);
  modExitIminternal();
  if (pInternalInputName != 0) {
    (*DAT_00488df0)(&pInternalInputName);
  }
  unregCfSysLineHdlrs();
  parserClassExit();
  rsconfClassExit();
  strExit();
  ratelimitModExit();
  dnscacheDeinit();
  thrdExit();
  (*DAT_00489128)("rsyslogd.c",&DAT_004584fe,&DAT_004584fc,&DAT_00488cb8);
  (*DAT_004891e0)(3);
  rsrtExit();
  if (Debug != 0) {
    dbgprintf("Clean shutdown completed, bye\n");
  }
  dbgClassExit();
  unlink(PidFile);
  return 0;
}

