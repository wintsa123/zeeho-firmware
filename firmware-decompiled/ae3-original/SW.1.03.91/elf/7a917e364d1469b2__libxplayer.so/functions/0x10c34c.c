// 功能：功能未能确认；可见对 PlayerProbeSubtitleStreamInfoFd、close 的调用。
// rea decompile_all
// name: XPlayerSetExternalSubFd
// address: 0x10c34c
// body: available
// range: 0x10c34c-0x10c5f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5133acc6a158797a42e8ed861a66c74ea1f2471a559da461bb9748f9e5be5e66
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int XPlayerSetExternalSubFd(XPlayer *p,int fd,int64_t offset,int64_t len,int fdSub)

{
  SubtitleStreamInfo *pSVar1;
  int iVar2;
  long lVar3;
  int64_t len_local;
  int64_t offset_local;
  int fdSub_local;
  int fd_local;
  XPlayer *p_local;
  int nStreamNum;
  SubtitleStreamInfo *pNewStreamInfo;
  PlayerContext *mPriData;
  int i;
  
  pNewStreamInfo = (SubtitleStreamInfo *)0x0;
  nStreamNum = 0;
  mPriData = p;
  if ((p->mStatus == 4) && (p->mMediaInfo != (MediaInfo *)0x0)) {
    PlayerProbeSubtitleStreamInfoFd
              (fd,offset & 0xffffffff,len & 0xffffffff,&nStreamNum,&pNewStreamInfo);
    if ((0 < nStreamNum) && (pNewStreamInfo->eCodecFormat == SUBTITLE_CODEC_IDXSUB)) {
      if (fdSub < 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mindex sub subtitle stream without .sub file fd.\x1b[0m\n"
                 ,_PlayerRequestStreamBuffer,"awplayer","XPlayerSetExternalSubFd",0xb90);
        }
        for (i = 0; i < nStreamNum; i = i + 1) {
          if (-1 < pNewStreamInfo[i].fd) {
            close(pNewStreamInfo[i].fd);
            pNewStreamInfo[i].fd = -1;
          }
        }
        free(pNewStreamInfo);
        pNewStreamInfo = (SubtitleStreamInfo *)0x0;
        nStreamNum = 0;
      }
      else {
        for (i = 0; pSVar1 = pNewStreamInfo, i < nStreamNum; i = i + 1) {
          lVar3 = (long)i;
          iVar2 = dup(fdSub);
          pSVar1[lVar3].fdSub = iVar2;
        }
      }
    }
    if ((-1 < fdSub) && (-1 < fd)) {
      close(fd);
    }
    if ((pNewStreamInfo == (SubtitleStreamInfo *)0x0) || (nStreamNum == 0)) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mPlayerProbeSubtitleStreamInfo failed!\x1b[0m\n",
               _PlayerRequestStreamBuffer,"awplayer","XPlayerSetExternalSubFd",0xbaa);
      }
      iVar2 = -1;
    }
    else {
      iVar2 = setSubtitleStream(mPriData,nStreamNum,pNewStreamInfo);
    }
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mcan not add external text source, player not in prepared status             or there is no media stream.\x1b[0m\n"
             ,_PlayerRequestStreamBuffer,"awplayer","XPlayerSetExternalSubFd",0xb7e);
    }
    iVar2 = -1;
  }
  return iVar2;
}

