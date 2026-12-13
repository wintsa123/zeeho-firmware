// 功能：功能未能确认；可见对 LogVersionInfo、pthread_mutex_init 的调用。
// rea decompile_all
// name: XPlayerCreate
// address: 0x105294
// body: available
// range: 0x105294-0x105683 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5133acc6a158797a42e8ed861a66c74ea1f2471a559da461bb9748f9e5be5e66
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

XPlayer * XPlayerCreate(void)

{
  int iVar1;
  XPlayer *__s;
  AwMessageQueue *pAVar2;
  Player *ppvVar3;
  DemuxComp *ppvVar4;
  XPlayer *mPriData;
  
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: XPlayerCreate.\n",_strdup,"awplayer","XPlayerCreate",0xd8);
  }
  LogVersionInfo();
  __s = malloc(0x4d8);
  memset(__s,0,0x4d8);
  __s->mUID = 0xffffffff;
  __s->mSourceUrl = (char *)0x0;
  __s->mSourceFd = -1;
  __s->mSourceFdOffset = 0;
  __s->mSourceFdLength = 0;
  __s->mSourceStream = (CdxStreamT *)0x0;
  __s->mStatus = 0;
  __s->mSeeking = 0;
  __s->mSeekByInner = 0;
  __s->mSeekSync = 0;
  __s->mLoop = 0;
  __s->mKeepLastFrame = 0;
  __s->mMediaInfo = (MediaInfo *)0x0;
  __s->mMessageQueue = (AwMessageQueue *)0x0;
  __s->mVideoSizeWidth = 0;
  __s->mVideoSizeHeight = 0;
  __s->mScaledownFlag = 0;
  __s->mCurrentSelectTrackIndex = -1;
  __s->mDemuxNotifyPause = 0;
  __s->mSeekTobug = 0;
  pthread_mutex_init((pthread_mutex_t *)&__s->mMutexMediaInfo,(pthread_mutexattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)&__s->mMutexStatus,(pthread_mutexattr_t *)0x0);
  sem_init((sem_t *)&__s->mSemSetDataSource,0,0);
  sem_init((sem_t *)&__s->mSemPrepare,0,0);
  sem_init((sem_t *)&__s->mSemStart,0,0);
  sem_init((sem_t *)&__s->mSemStop,0,0);
  sem_init((sem_t *)&__s->mSemPause,0,0);
  sem_init((sem_t *)&__s->mSemReset,0,0);
  sem_init((sem_t *)&__s->mSemQuit,0,0);
  sem_init((sem_t *)&__s->mSemSeek,0,0);
  sem_init((sem_t *)&__s->mSemSetSurface,0,0);
  sem_init((sem_t *)&__s->mSemSetAudioSink,0,0);
  sem_init((sem_t *)&__s->mSemSetSubCtrl,0,0);
  sem_init((sem_t *)&__s->mSemSetDeinterlace,0,0);
  sem_init((sem_t *)&__s->mSemPrepareFinish,0,0);
  sem_init((sem_t *)&__s->mSemSetSpeed,0,0);
  sem_init((sem_t *)&__s->mSemSetPlayBackSettings,0,0);
  pAVar2 = (AwMessageQueue *)AwMessageQueueCreate__(0x40,"XPlayer",0x50);
  __s->mMessageQueue = pAVar2;
  ppvVar3 = (Player *)PlayerCreate();
  __s->mPlayer = ppvVar3;
  ppvVar4 = DemuxCompCreate();
  __s->mDemux = ppvVar4;
  if (__s->mPlayer != (Player *)0x0) {
    PlayerSetCallback(__s->mPlayer,callbackProcess,__s);
  }
  if (__s->mDemux != (DemuxComp *)0x0) {
    DemuxCompSetCallback(__s->mDemux,callbackProcess,__s);
    DemuxCompSetPlayer(__s->mDemux,__s->mPlayer);
  }
  iVar1 = pthread_create(&__s->mThreadId,(pthread_attr_t *)0x0,XPlayerThread,__s);
  if (iVar1 == 0) {
    __s->mThreadCreated = 1;
  }
  else {
    __s->mThreadCreated = 0;
  }
  builtin_strncpy(__s->mDefaultTextFormat,"GBK",4);
  __s->mIndexFileFdOfIndexSubtitle = -1;
  __s->mIndexFileHasBeenSet = 0;
  memset(__s->mSubtitleDisplayIds,0xff,0x100);
  __s->mSubtitleDisplayIdsUpdateIndex = 0;
  __s->mApplicationType = APP_DEFAULT;
  __s->mRawOccupyFlag = 0;
  __s->mSpeed = 1;
  __s->mbFast = 0;
  __s->mFastTime = 0;
  __s->mSpeedThreadRuning = 0;
  return __s;
}

