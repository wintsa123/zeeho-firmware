// 功能：功能未能确认；可见对 DemuxCompGetLiveMode、XPlayerGetCurrentPosition 的调用。
// rea decompile_all
// name: XPlayerSeekTo
// address: 0x106f1c
// body: available
// range: 0x106f1c-0x107273 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5133acc6a158797a42e8ed861a66c74ea1f2471a559da461bb9748f9e5be5e66
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int XPlayerSeekTo(XPlayer *p,int nSeekTimeMs,SeekModeType nSeekModeType)

{
  int iVar1;
  SeekModeType nSeekModeType_local;
  int nSeekTimeMs_local;
  XPlayer *p_local;
  timeval tv_1;
  timeval tv;
  int pos;
  AwMessage msg;
  int diff;
  PlayerContext *mPriData;
  
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: seekTo [%dms]\n",_strdup,"awplayer","XPlayerSeekTo",900,nSeekTimeMs);
  }
  p->mSeekModeType = nSeekModeType;
  iVar1 = DemuxCompGetLiveMode(p->mDemux);
  p->mLivemode = iVar1;
  if ((p->mStatus == 0x10) && (p->mApplicationType == APP_CMCC_WASU)) {
    XPlayerGetCurrentPosition(p,&pos);
    iVar1 = pos - nSeekTimeMs;
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: diff = %d\n",_strdup,"awplayer","XPlayerSeekTo",0x391,iVar1);
    }
    if ((-1000 < iVar1) && (iVar1 < 1000)) {
      if ((p->mLivemode == 1) && (p->mStatus == 0x10)) {
        gettimeofday((timeval *)&tv,(__timezone_ptr_t)0x0);
        DemuxCompSetLiveMode(p->mDemux,2);
        p->mShiftTimeStamp = tv.tv_sec * 1000000 + tv.tv_usec + (long)nSeekTimeMs * -1000;
      }
      p->mSeekTobug = 1;
      iVar1 = XPlayerStart(p);
      return iVar1;
    }
  }
  if ((p->mLivemode == 1) || (p->mLivemode == 2)) {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: ++++++ reset url\n",_memset,"awplayer","XPlayerSeekTo",0x3a4);
    }
    gettimeofday((timeval *)&tv_1,(__timezone_ptr_t)0x0);
    p->mShiftTimeStamp = tv_1.tv_sec * 1000000 + tv_1.tv_usec;
    p->mPreSeekTimeMs = nSeekTimeMs + 20000;
    memset(&msg,0,0x50);
    msg.messageId = 0x10b;
    msg.params[0] = (uintptr_t)&p->mSemSeek;
    msg.params[1] = (uintptr_t)&p->mSeekReply;
    msg.params[2] = (uintptr_t)nSeekTimeMs;
    AwMessageQueuePostMessage(p->mMessageQueue,&msg);
    SemTimedWait(&p->mSemSeek,0xffffffffffffffff);
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: seek\n",_memset,"awplayer","XPlayerSeekTo",0x3b6);
    }
    p->mSeekByInner = 0;
    memset(&msg,0,0x50);
    msg.messageId = 0x10a;
    msg.params[0] = (uintptr_t)&p->mSemSeek;
    msg.params[1] = (uintptr_t)&p->mSeekReply;
    msg.params[2] = (uintptr_t)nSeekTimeMs;
    AwMessageQueuePostMessage(p->mMessageQueue,&msg);
    SemTimedWait(&p->mSemSeek,0xffffffffffffffff);
  }
  return p->mSeekReply;
}

