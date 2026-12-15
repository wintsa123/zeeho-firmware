// 功能：功能未能确认；可见对 DemuxCompGetLiveMode、gettimeofday 的调用。
// rea decompile_all
// name: XPlayerGetCurrentPosition
// address: 0x1077bc
// body: available
// range: 0x1077bc-0x107d93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5133acc6a158797a42e8ed861a66c74ea1f2471a559da461bb9748f9e5be5e66
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int XPlayerGetCurrentPosition(XPlayer *p,int *msec)

{
  int iVar1;
  long param5;
  int *msec_local;
  XPlayer *p_local;
  timeval tv_2;
  timeval tv_1;
  timeval tv;
  PlayerContext *mPriData;
  int64_t nPositionUs;
  
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: getCurrentPosition\n",_memset,"awplayer","XPlayerGetCurrentPosition",
           0x450);
  }
  if ((((p->mStatus == 4) || (p->mStatus == 8)) || (p->mStatus == 0x10)) || (p->mStatus == 0x40)) {
    if (p->mSeeking == 0) {
      iVar1 = DemuxCompGetLiveMode(p->mDemux);
      p->mLivemode = iVar1;
      if (p->mLivemode == 1) {
        if (p->mStatus == 0x10) {
          gettimeofday((timeval *)&tv,(__timezone_ptr_t)0x0);
          *msec = (int)(((tv.tv_sec * 1000000 + tv.tv_usec) - p->mPauseTimeStamp) / 1000);
        }
        else if (p->mDemuxNotifyPause == 0) {
          *msec = 0;
        }
        else {
          gettimeofday((timeval *)&tv_1,(__timezone_ptr_t)0x0);
          *msec = (int)(((tv_1.tv_sec * 1000000 + tv_1.tv_usec) - p->mDemuxPauseTimeStamp) / 1000);
        }
        if (*msec < 0) {
          *msec = 0;
        }
        iVar1 = 0;
      }
      else if (p->mLivemode == 2) {
        gettimeofday((timeval *)&tv_2,(__timezone_ptr_t)0x0);
        if (p->mStatus == 0x10) {
          *msec = (int)(((tv_2.tv_sec * 1000000 + tv_2.tv_usec) - p->mPauseTimeStamp) / 1000);
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: livemode2, nowUs = %ld, mPauseTimeStamp = %ld\n",_memset,
                   "awplayer","XPlayerGetCurrentPosition",0x47d,tv_2.tv_sec * 1000000 + tv_2.tv_usec
                   ,p->mPauseTimeStamp);
          }
        }
        else {
          param5 = PlayerGetPositionCMCC(p->mPlayer);
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: -- nPositionUs = %ld\n",_memset,"awplayer",
                   "XPlayerGetCurrentPosition",0x483,param5);
          }
          *msec = (int)((((tv_2.tv_sec * 1000000 + tv_2.tv_usec) - p->mShiftTimeStamp) + param5) /
                       1000);
        }
        if (*msec < 0) {
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: positon < 0 ,check it!!\n",_strdup,"awplayer",
                   "XPlayerGetCurrentPosition",0x48a);
          }
          *msec = 0;
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: livemode = 2, getCurrentPosition %d\n",_memset,"awplayer",
                 "XPlayerGetCurrentPosition",0x48d,*msec);
        }
        iVar1 = 0;
      }
      else {
        pthread_mutex_lock((pthread_mutex_t *)&p->mMutexMediaInfo);
        if (p->mMediaInfo == (MediaInfo *)0x0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mgetCurrentPosition() fail, mMediaInfo==NULL.\x1b[0m\n"
                   ,_PlayerRequestStreamBuffer,"awplayer","XPlayerGetCurrentPosition",0x4a4);
          }
          *msec = 0;
          pthread_mutex_unlock((pthread_mutex_t *)&p->mMutexMediaInfo);
          iVar1 = 0;
        }
        else {
          if (((p->mMediaInfo->eContainerType == CONTAINER_TYPE_TS) ||
              (p->mMediaInfo->eContainerType == CONTAINER_TYPE_BD)) ||
             (p->mMediaInfo->eContainerType == CONTAINER_TYPE_HLS)) {
            nPositionUs = PlayerGetPosition(p->mPlayer);
          }
          else {
            nPositionUs = PlayerGetPts(p->mPlayer);
          }
          *msec = (int)((nPositionUs + 500) / 1000);
          pthread_mutex_unlock((pthread_mutex_t *)&p->mMutexMediaInfo);
          iVar1 = 0;
        }
      }
    }
    else {
      *msec = p->mSeekTime;
      iVar1 = 0;
    }
  }
  else {
    *msec = 0;
    if ((p->mStatus == 0x106) && (-1 < p->mTimeMsBeforeStop)) {
      *msec = p->mTimeMsBeforeStop;
    }
    if (p->mStatus == 0x80) {
      iVar1 = -1;
    }
    else {
      iVar1 = 0;
    }
  }
  return iVar1;
}

