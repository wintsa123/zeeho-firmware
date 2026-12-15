// 功能：功能未能确认；可见对 XPlayerReset、AwMessageQueuePostMessage 的调用。
// rea decompile_all
// name: XPlayerDestroy
// address: 0x105684
// body: available
// range: 0x105684-0x105923 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5133acc6a158797a42e8ed861a66c74ea1f2471a559da461bb9748f9e5be5e66
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void XPlayerDestroy(XPlayer *p)

{
  XPlayer *p_local;
  void *status_1;
  void *status;
  AwMessage msg;
  XPlayer *mPriData;
  
  if (_GLOBAL_LOG_LEVEL < 6) {
    printf("%s: %s <%s:%u>: XPlayerDestroy\n",_pthread_mutex_unlock,"awplayer","XPlayerDestroy",
           0x132);
  }
  if (p->mThreadCreated != 0) {
    XPlayerReset(p);
    memset(&msg,0,0x50);
    msg.messageId = 0x109;
    msg.params[0] = (uintptr_t)&p->mSemQuit;
    AwMessageQueuePostMessage(p->mMessageQueue,&msg);
    SemTimedWait(&p->mSemQuit,0xffffffffffffffff);
    pthread_join(p->mThreadId,&status);
  }
  if (p->mSpeedThreadRuning == 1) {
    p->mSpeedThreadRuning = 0;
    pthread_join(p->mSpeedThreadId,&status_1);
  }
  if (p->mDemux != (DemuxComp *)0x0) {
    DemuxCompDestroy(p->mDemux);
  }
  if (p->mPlayer != (Player *)0x0) {
    PlayerDestroy(p->mPlayer);
  }
  if (p->mMessageQueue != (AwMessageQueue *)0x0) {
    AwMessageQueueDestroy(p->mMessageQueue);
    p->mMessageQueue = (AwMessageQueue *)0x0;
  }
  pthread_mutex_destroy((pthread_mutex_t *)&p->mMutexMediaInfo);
  pthread_mutex_destroy((pthread_mutex_t *)&p->mMutexStatus);
  sem_destroy((sem_t *)&p->mSemSetDataSource);
  sem_destroy((sem_t *)&p->mSemPrepare);
  sem_destroy((sem_t *)&p->mSemStart);
  sem_destroy((sem_t *)&p->mSemStop);
  sem_destroy((sem_t *)&p->mSemPause);
  sem_destroy((sem_t *)&p->mSemReset);
  sem_destroy((sem_t *)&p->mSemQuit);
  sem_destroy((sem_t *)&p->mSemSeek);
  sem_destroy((sem_t *)&p->mSemSetSurface);
  sem_destroy((sem_t *)&p->mSemSetAudioSink);
  sem_destroy((sem_t *)&p->mSemPrepareFinish);
  sem_destroy((sem_t *)&p->mSemSetSpeed);
  sem_destroy((sem_t *)&p->mSemSetSubCtrl);
  sem_destroy((sem_t *)&p->mSemSetDeinterlace);
  sem_destroy((sem_t *)&p->mSemSetPlayBackSettings);
  if (p->mMediaInfo != (MediaInfo *)0x0) {
    clearMediaInfo(p);
  }
  if (p->mSourceUrl != (char *)0x0) {
    free(p->mSourceUrl);
  }
  if (p->mSourceFd != -1) {
    close(p->mSourceFd);
  }
  if (p->mIndexFileFdOfIndexSubtitle != -1) {
    close(p->mIndexFileFdOfIndexSubtitle);
  }
  if (p != (XPlayer *)0x0) {
    free(p);
  }
  return;
}

