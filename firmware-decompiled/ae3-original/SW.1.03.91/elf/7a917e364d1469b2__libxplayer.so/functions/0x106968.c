// 功能：功能未能确认；可见对 DemuxCompGetLiveMode、gettimeofday 的调用。
// rea decompile_all
// name: XPlayerStart
// address: 0x106968
// body: available
// range: 0x106968-0x106b8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5133acc6a158797a42e8ed861a66c74ea1f2471a559da461bb9748f9e5be5e66
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int XPlayerStart(XPlayer *p)

{
  int iVar1;
  XPlayer *p_local;
  timeval tv;
  AwMessage msg;
  int shiftTimeMs;
  PlayerContext *mPriData;
  
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: start\n",_strdup,"awplayer","XPlayerStart",0x31d);
  }
  iVar1 = DemuxCompGetLiveMode(p->mDemux);
  p->mLivemode = iVar1;
  if (((p->mStatus == 0x10) && (p->mLivemode == 1)) && (p->mApplicationType == APP_CMCC_WASU)) {
    gettimeofday((timeval *)&tv,(__timezone_ptr_t)0x0);
    iVar1 = (int)(((tv.tv_sec * 1000000 + tv.tv_usec) - p->mPauseTimeStamp) / 1000);
    if (((30000 < iVar1) && (p->mSeekTobug == 0)) && (p->mPauseLivemode != 2)) {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: pause time longer than 30s in livemode 1, seekTo(%d)\n",_strdup,
               "awplayer","XPlayerStart",0x32a,iVar1);
      }
      XPlayerSeekTo(p,iVar1,p->mSeekModeType);
    }
  }
  if ((p->mSeekTobug != 0) && (p->mApplicationType == APP_CMCC_WASU)) {
    p->mSeekTobug = 0;
    (*p->mCallback)(p->pUser,4,0,(void *)0x0);
  }
  memset(&msg,0,0x50);
  msg.messageId = 0x105;
  msg.params[0] = (uintptr_t)&p->mSemStart;
  msg.params[1] = (uintptr_t)&p->mStartReply;
  AwMessageQueuePostMessage(p->mMessageQueue,&msg);
  SemTimedWait(&p->mSemStart,0xffffffffffffffff);
  return p->mStartReply;
}

