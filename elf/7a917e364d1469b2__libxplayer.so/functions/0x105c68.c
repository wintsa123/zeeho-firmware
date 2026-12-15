// 功能：功能未能确认；可见对 DemuxCompSetLiveMode、PlayerConfigDispErrorFrame 的调用。
// rea decompile_all
// name: XPlayerSetDataSourceUrl
// address: 0x105c68
// body: available
// range: 0x105c68-0x105ea7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5133acc6a158797a42e8ed861a66c74ea1f2471a559da461bb9748f9e5be5e66
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int XPlayerSetDataSourceUrl(XPlayer *p,char *pUrl,void *httpService,CdxKeyedVectorT *pHeaders)

{
  int iVar1;
  uint uVar2;
  CdxKeyedVectorT *pHeaders_local;
  void *httpService_local;
  char *pUrl_local;
  XPlayer *p_local;
  AwMessage msg;
  int ret;
  PlayerContext *mPriData;
  
  if (pUrl == (char *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31msetDataSource(url), url=NULL\x1b[0m\n",
             _PlayerRequestStreamBuffer,"awplayer","XPlayerSetDataSourceUrl",0x1ca);
    }
    uVar2 = 0xffffffff;
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: setDataSource(url), url=\'%s\'\n",_strdup,"awplayer",
             "XPlayerSetDataSourceUrl",0x1ce,pUrl);
    }
    DemuxCompSetLiveMode(p->mDemux,p->mLivemode);
    p->mHTTPService = httpService;
    PlayerConfigDispErrorFrame(p->mPlayer,0);
    memset(&msg,0,0x50);
    msg.messageId = 0x101;
    msg.params[0] = (uintptr_t)&p->mSemSetDataSource;
    msg.params[1] = (uintptr_t)&p->mSetDataSourceReply;
    msg.params[2] = 1;
    msg.params[5] = (uintptr_t)p->mHTTPService;
    msg.params[3] = (uintptr_t)pUrl;
    msg.params[4] = (uintptr_t)pHeaders;
    AwMessageQueuePostMessage(p->mMessageQueue,&msg);
    SemTimedWait(&p->mSemSetDataSource,0xffffffffffffffff);
    if (p->mSetDataSourceReply == 0) {
      iVar1 = strncmp(pUrl,"bdmv://",7);
      if (((iVar1 == 0) || (iVar1 = strncmp(pUrl,"file://",7), iVar1 == 0)) || (*pUrl == '/')) {
        uVar2 = XPlayerPrepare(p);
        if ((uVar2 != 0) && (_GLOBAL_LOG_LEVEL < 7)) {
          printf("%s: %s <%s:%u>: \x1b[40;31mprepare failure, ret(%d)\x1b[0m\n",
                 _PlayerRequestStreamBuffer,"awplayer","XPlayerSetDataSourceUrl",499,(ulong)uVar2);
        }
      }
      else {
        uVar2 = 0;
      }
    }
    else {
      uVar2 = p->mSetDataSourceReply;
    }
  }
  return uVar2;
}

