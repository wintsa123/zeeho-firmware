// 功能：设置 SubtitleStream。
// rea decompile_all
// name: setSubtitleStream
// address: 0x10bc28
// body: available
// range: 0x10bc28-0x10c227 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5133acc6a158797a42e8ed861a66c74ea1f2471a559da461bb9748f9e5be5e66
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int setSubtitleStream(PlayerContext *mPriData,int nStreamNum,SubtitleStreamInfo *pNewStreamInfo)

{
  int iVar1;
  SubtitleStreamInfo *__dest;
  SubtitleStreamInfo *pNewStreamInfo_local;
  int nStreamNum_local;
  PlayerContext *mPriData_local;
  SubtitleStreamInfo *pStreamInfo;
  int nDefaultSubtitleIndex;
  int i;
  
  if ((pNewStreamInfo == (SubtitleStreamInfo *)0x0) || (nStreamNum == 0)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mPlayerProbeSubtitleStreamInfo failed!\x1b[0m\n",
             _PlayerRequestStreamBuffer,"awplayer","setSubtitleStream",0xae0);
    }
    iVar1 = -1;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)&mPriData->mMutexMediaInfo);
    if (mPriData->mMediaInfo->pVideoStreamInfo != (VideoStreamInfo *)0x0) {
      for (i = 0; i < nStreamNum; i = i + 1) {
        if (pNewStreamInfo[i].nReferenceVideoFrameRate == 0) {
          pNewStreamInfo[i].nReferenceVideoFrameRate =
               mPriData->mMediaInfo->pVideoStreamInfo->nFrameRate;
        }
        if ((pNewStreamInfo[i].nReferenceVideoHeight == 0) ||
           (pNewStreamInfo[i].nReferenceVideoWidth == 0)) {
          pNewStreamInfo[i].nReferenceVideoHeight = mPriData->mMediaInfo->pVideoStreamInfo->nHeight;
          pNewStreamInfo[i].nReferenceVideoWidth = mPriData->mMediaInfo->pVideoStreamInfo->nWidth;
        }
      }
    }
    if (mPriData->mMediaInfo->pSubtitleStreamInfo == (SubtitleStreamInfo *)0x0) {
      mPriData->mMediaInfo->pSubtitleStreamInfo = pNewStreamInfo;
      mPriData->mMediaInfo->nSubtitleStreamNum = nStreamNum;
    }
    else {
      __dest = malloc((long)(mPriData->mMediaInfo->nSubtitleStreamNum + nStreamNum) * 0x110);
      if (__dest == (SubtitleStreamInfo *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31minvode::INVOKE_ID_ADD_EXTERNAL_SOURCE fail, can not malloc memory.\x1b[0m\n"
                 ,_PlayerRequestStreamBuffer,"awplayer","setSubtitleStream",0xb08);
        }
        for (i = 0; i < nStreamNum; i = i + 1) {
          if (pNewStreamInfo[i].pUrl != (char *)0x0) {
            free(pNewStreamInfo[i].pUrl);
            pNewStreamInfo[i].pUrl = (char *)0x0;
          }
          if (-1 < pNewStreamInfo[i].fd) {
            close(pNewStreamInfo[i].fd);
            pNewStreamInfo[i].fd = -1;
          }
          if (-1 < pNewStreamInfo[i].fdSub) {
            close(pNewStreamInfo[i].fdSub);
            pNewStreamInfo[i].fdSub = -1;
          }
        }
        free(pNewStreamInfo);
        pthread_mutex_unlock((pthread_mutex_t *)&mPriData->mMutexMediaInfo);
        return -1;
      }
      memcpy(__dest + mPriData->mMediaInfo->nSubtitleStreamNum,pNewStreamInfo,
             (long)nStreamNum * 0x110);
      memcpy(__dest,mPriData->mMediaInfo->pSubtitleStreamInfo,
             (long)mPriData->mMediaInfo->nSubtitleStreamNum * 0x110);
      free(mPriData->mMediaInfo->pSubtitleStreamInfo);
      mPriData->mMediaInfo->pSubtitleStreamInfo = __dest;
      mPriData->mMediaInfo->nSubtitleStreamNum =
           mPriData->mMediaInfo->nSubtitleStreamNum + nStreamNum;
      free(pNewStreamInfo);
    }
    for (i = 0; i < mPriData->mMediaInfo->nSubtitleStreamNum; i = i + 1) {
      mPriData->mMediaInfo->pSubtitleStreamInfo[i].nStreamIndex = i;
    }
    if (mPriData->mPlayer != (Player *)0x0) {
      nDefaultSubtitleIndex = -1;
      for (i = 0; i < mPriData->mMediaInfo->nSubtitleStreamNum; i = i + 1) {
        iVar1 = PlayerCanSupportSubtitleStream
                          (mPriData->mPlayer,mPriData->mMediaInfo->pSubtitleStreamInfo + i);
        if (iVar1 != 0) {
          nDefaultSubtitleIndex = i;
          break;
        }
      }
      if (nDefaultSubtitleIndex < 0) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: no subtitle stream supported.\n",_pthread_mutex_unlock,"awplayer",
                 "setSubtitleStream",0xb47);
        }
        nDefaultSubtitleIndex = 0;
      }
      iVar1 = PlayerSetSubtitleStreamInfo
                        (mPriData->mPlayer,mPriData->mMediaInfo->pSubtitleStreamInfo,
                         mPriData->mMediaInfo->nSubtitleStreamNum,nDefaultSubtitleIndex);
      if ((iVar1 != 0) && (_GLOBAL_LOG_LEVEL < 6)) {
        printf("%s: %s <%s:%u>: PlayerSetSubtitleStreamInfo() fail, subtitle stream not supported.\n"
               ,_pthread_mutex_unlock,"awplayer","setSubtitleStream",0xb50);
      }
    }
    pthread_mutex_unlock((pthread_mutex_t *)&mPriData->mMutexMediaInfo);
    iVar1 = 0;
  }
  return iVar1;
}

