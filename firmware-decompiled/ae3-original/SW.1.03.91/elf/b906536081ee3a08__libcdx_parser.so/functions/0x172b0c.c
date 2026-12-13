// 功能：功能未能确认；可见对 RefreshPlaylistWaitTime、clock_gettime 的调用。
// rea decompile_all
// name: PeriodicTaskThread
// address: 0x172b0c
// body: available
// range: 0x172b0c-0x172ef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * PeriodicTaskThread(void *arg)

{
  long lVar1;
  int iVar2;
  int32_t iVar3;
  void *arg_local;
  timespec time_1;
  timespec time;
  CdxHlsParser *hlsParser;
  int64_t waitTime;
  
  do {
    waitTime = 0;
    if (*(int *)((long)arg + 0x3c8c) == 0) {
      waitTime = RefreshPlaylistWaitTime(arg);
    }
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: wait %lld ms to refresh playlist\n",_MD5_Final,"awplayer",
             "PeriodicTaskThread",0x379,waitTime / 1000);
    }
    if (10000 < waitTime) {
      clock_gettime(0,(timespec *)&time);
      lVar1 = waitTime * 1000 + time.tv_nsec;
      time.tv_sec = time.tv_sec + lVar1 / 1000000000;
      time.tv_nsec = lVar1 % 1000000000;
      iVar2 = sem_timedwait((sem_t *)((long)arg + 0x3c90),(timespec *)&time);
      if (iVar2 == 0) {
LAB_00172eac:
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: exit\n",_MD5_Final,"awplayer","PeriodicTaskThread",0x3af);
        }
        return (void *)0x0;
      }
    }
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: RefreshPlaylist start\n",_MD5_Final,"awplayer","PeriodicTaskThread",
             0x385);
    }
    iVar3 = RefreshPlaylist(arg);
    if (iVar3 < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mRefreshPlaylist fail\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","PeriodicTaskThread",0x388);
      }
      *(undefined4 *)((long)arg + 0x3c8c) = 1;
      clock_gettime(0,(timespec *)&time_1);
      time_1.tv_sec = time_1.tv_sec + (time_1.tv_nsec + 10000000) / 1000000000;
      time_1.tv_nsec = (time_1.tv_nsec + 10000000) % 1000000000;
      iVar2 = sem_timedwait((sem_t *)((long)arg + 0x3c90),(timespec *)&time_1);
      if (iVar2 == 0) goto LAB_00172eac;
    }
    else {
      *(undefined4 *)((long)arg + 0x3c8c) = 0;
    }
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: RefreshPlaylist finish\n",_MD5_Final,"awplayer","PeriodicTaskThread",
             0x3a1);
    }
    if ((*(char *)(*(long *)((long)arg + 0xd0) + 0x338) != '\0') ||
       ((*(int *)((long)arg + 0x3c48) == 1 &&
        (*(char *)(*(long *)((long)arg + 0xd0) + 0x34c) == '\x01')))) {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: mIsComplete=%d, mIsTimeShift=%d\n",_MD5_Final,"awplayer",
               "PeriodicTaskThread",0x3a9,(uint)*(byte *)(*(long *)((long)arg + 0xd0) + 0x338),
               *(int *)((long)arg + 0x3c48));
      }
      sem_wait((sem_t *)((long)arg + 0x3cc0));
    }
  } while( true );
}

