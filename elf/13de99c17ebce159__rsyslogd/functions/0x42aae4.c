// 功能：在互斥锁保护下等待条件变量通知。
// rea decompile_all
// name: FUN_0042aae4
// address: 0x42aae4
// body: available
// range: 0x42aae4-0x42adab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0042aae4(long param_1)

{
  pthread_mutex_t *__mutex;
  long lVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  undefined8 uVar5;
  char cVar6;
  timespec tStack_510;
  undefined4 local_500;
  undefined1 auStack_4fc [252];
  undefined1 auStack_400 [1024];
  
  local_500 = 0x3a7372;
  memset(auStack_4fc,0,0xfc);
  strncpy((char *)((long)&local_500 + 3),*(char **)(param_1 + 0x18),0xfc);
  dbgOutputTID(&local_500);
  iVar4 = prctl(0xf,&local_500,0,0,0);
  if ((iVar4 != 0) && (Debug != 0)) {
    dbgprintf("prctl failed, not setting thread name for \'%s\'\n","stream writer");
  }
  __mutex = (pthread_mutex_t *)(param_1 + 0xd0);
  pthread_mutex_lock(__mutex);
  cVar6 = '\0';
LAB_0042aba4:
  do {
    while (*(short *)(param_1 + 0x1b0) != 0) {
      if (Debug != 0) {
        uVar5 = FUN_00428a4c(param_1);
        dbgoprint(param_1,"file %d(%s) asyncWriterThread awoken, iCnt %d, bTimedOut %d\n",
                  *(undefined4 *)(param_1 + 0x74),uVar5);
      }
      uVar2 = *(ushort *)(param_1 + 0x192);
      *(ushort *)(param_1 + 0x192) = uVar2 + 1;
      cVar6 = *(char *)(param_1 + 0xc4);
      lVar1 = param_1 + ((ulong)uVar2 & 1) * 0x10;
      *(undefined1 *)(param_1 + 0xc4) = 0;
      pthread_mutex_unlock(__mutex);
      FUN_00429ea0(param_1,*(undefined8 *)(lVar1 + 0x228),*(undefined8 *)(lVar1 + 0x230),
                   cVar6 != '\0');
      pthread_mutex_lock(__mutex);
      sVar3 = *(short *)(param_1 + 0x1b0) + -1;
      *(short *)(param_1 + 0x1b0) = sVar3;
      if ((sVar3 < 2) &&
         (pthread_cond_signal((pthread_cond_t *)(param_1 + 0x100)), *(short *)(param_1 + 0x1b0) == 0
         )) {
        pthread_cond_broadcast((pthread_cond_t *)(param_1 + 0x160));
      }
LAB_0042acf4:
      cVar6 = '\0';
    }
    if (Debug != 0) {
      uVar5 = FUN_00428a4c(param_1);
      dbgoprint(param_1,
                "file %d(%s) asyncWriterThread new iteration, iCnt %d, bTimedOut %d, iFlushInterval %d\n"
                ,*(undefined4 *)(param_1 + 0x74),uVar5,0,cVar6,*(undefined4 *)(param_1 + 200));
    }
    if (*(char *)(param_1 + 0xc1) != '\0') {
      pthread_cond_broadcast((pthread_cond_t *)(param_1 + 0x160));
      pthread_mutex_unlock(__mutex);
      return 0;
    }
    if ((cVar6 != '\0') && (*(long *)(param_1 + 0xa0) != 0)) {
      pthread_mutex_unlock(__mutex);
      FUN_0042a088(param_1,1);
      pthread_mutex_lock(__mutex);
      cVar6 = '\0';
      goto LAB_0042aba4;
    }
    if (*(char *)(param_1 + 0xc2) == '\0') {
      pthread_cond_wait((pthread_cond_t *)(param_1 + 0x130),__mutex);
      cVar6 = '\0';
    }
    else {
      timeoutComp(&tStack_510,(long)(*(int *)(param_1 + 200) * 1000));
      iVar4 = pthread_cond_timedwait((pthread_cond_t *)(param_1 + 0x130),__mutex,&tStack_510);
      if (iVar4 == 0) goto LAB_0042acf4;
      if (Debug != 0) {
        uVar5 = FUN_00428a4c(param_1);
        dbgoprint(param_1,"file %d(%s) asyncWriterThread timed out\n",
                  *(undefined4 *)(param_1 + 0x74),uVar5);
      }
      if ((iVar4 != 0x6e) && (rs_strerror_r(iVar4,auStack_400,0x400), Debug != 0)) {
        dbgprintf("stream async writer timeout with error (%d): %s - ignoring\n",iVar4,auStack_400);
      }
      cVar6 = '\x01';
    }
  } while( true );
}

