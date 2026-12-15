// 功能：初始化 Player。
// rea decompile_all
// name: initializePlayer
// address: 0x10876c
// body: available
// range: 0x10876c-0x108e63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5133acc6a158797a42e8ed861a66c74ea1f2471a559da461bb9748f9e5be5e66
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int initializePlayer(XPlayer *p)

{
  int iVar1;
  int iVar2;
  MediaInfo *mi_00;
  XPlayer *p_local;
  int nRotation;
  int ret;
  MediaInfo *mi;
  PlayerContext *mPriData;
  int nRotateDegree;
  int nDefaultSubtitleIndex;
  int nDefaultAudioIndex;
  int i;
  
  pthread_mutex_lock((pthread_mutex_t *)&p->mMutexMediaInfo);
  mi_00 = DemuxCompGetMediaInfo(p->mDemux);
  if (mi_00 == (MediaInfo *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mcan not get media info from demux.\x1b[0m\n",
             _PlayerRequestStreamBuffer,"awplayer","initializePlayer",0x5d2);
    }
    pthread_mutex_unlock((pthread_mutex_t *)&p->mMutexMediaInfo);
    iVar2 = -1;
  }
  else {
    if (0 < mi_00->nBitrate) {
      iVar1 = mi_00->nBitrate;
      iVar2 = iVar1 + 7;
      if (-1 < iVar1) {
        iVar2 = iVar1;
      }
      PlayerSetVideoAvgByteRate(p->mPlayer,iVar2 >> 3);
    }
    PlayerSetFirstPts(p->mPlayer,mi_00->nFirstPts);
    p->mMediaInfo = mi_00;
    if (mi_00->pVideoStreamInfo != (VideoStreamInfo *)0x0) {
      iVar2 = checkVideoSupported(mi_00);
      if (iVar2 != 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mthis video is outof specs, unsupported.\x1b[0m\n",
                 _PlayerRequestStreamBuffer,"awplayer","initializePlayer",0x5e1);
        }
        return -1;
      }
      iVar2 = getScaledownFlag(mi_00,p->bSetScaleDown);
      if (iVar2 == 1) {
        iVar2 = PlayerConfigVideoScaleDownRatio(p->mPlayer,1,1);
        if (iVar2 == 0) {
          p->mScaledownFlag = 1;
        }
        else if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: PlayerConfigVideoScaleDownRatio() fail, ret = %d\n",
                 _pthread_mutex_unlock,"awplayer","initializePlayer",0x5eb,iVar2);
        }
      }
    }
    if (mi_00->pVideoStreamInfo != (VideoStreamInfo *)0x0) {
      iVar2 = atoi((char *)p->mMediaInfo->cRotation);
      if (iVar2 == 0) {
        nRotateDegree = 0;
      }
      else if (iVar2 == 0x5a) {
        nRotateDegree = 1;
      }
      else if (iVar2 == 0xb4) {
        nRotateDegree = 2;
      }
      else if (iVar2 == 0x10e) {
        nRotateDegree = 3;
      }
      else {
        nRotateDegree = 0;
      }
      iVar2 = PlayerConfigVideoRotateDegree(p->mPlayer,nRotateDegree);
      if ((iVar2 != 0) && (_GLOBAL_LOG_LEVEL < 6)) {
        printf("%s: %s <%s:%u>: PlayerConfigVideoRotateDegree() fail, ret = %d\n",
               _pthread_mutex_unlock,"awplayer","initializePlayer",0x60d,iVar2);
      }
      iVar2 = PlayerSetVideoStreamInfo(p->mPlayer,mi_00->pVideoStreamInfo);
      if ((iVar2 != 0) && (_GLOBAL_LOG_LEVEL < 6)) {
        printf("%s: %s <%s:%u>: PlayerSetVideoStreamInfo() fail, video stream not supported.\n",
               _pthread_mutex_unlock,"awplayer","initializePlayer",0x614);
      }
      iVar2 = PlayerConfigDropDelayFrame(p->mPlayer,1);
      if ((iVar2 != 0) && (_GLOBAL_LOG_LEVEL < 6)) {
        printf("%s: %s <%s:%u>: PlayerConfigDropDelayFrame() fail.\n",_pthread_mutex_unlock,
               "awplayer","initializePlayer",0x61a);
      }
    }
    if (mi_00->pAudioStreamInfo != (AudioStreamInfo *)0x0) {
      nDefaultAudioIndex = -1;
      for (i = 0; i < mi_00->nAudioStreamNum; i = i + 1) {
        iVar2 = PlayerCanSupportAudioStream(p->mPlayer,mi_00->pAudioStreamInfo + i);
        if (iVar2 != 0) {
          nDefaultAudioIndex = i;
          break;
        }
      }
      if (nDefaultAudioIndex < 0) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: no audio stream supported.\n",_pthread_mutex_unlock,"awplayer",
                 "initializePlayer",0x62f);
        }
        nDefaultAudioIndex = 0;
      }
      iVar2 = PlayerSetAudioStreamInfo
                        (p->mPlayer,mi_00->pAudioStreamInfo,mi_00->nAudioStreamNum,
                         nDefaultAudioIndex);
      if ((iVar2 != 0) && (_GLOBAL_LOG_LEVEL < 6)) {
        printf("%s: %s <%s:%u>: PlayerSetAudioStreamInfo() fail, audio stream not supported.\n",
               _pthread_mutex_unlock,"awplayer","initializePlayer",0x637);
      }
    }
    iVar2 = PlayerHasVideo(p->mPlayer);
    if ((iVar2 == 0) && (iVar2 = PlayerHasAudio(p->mPlayer), iVar2 == 0)) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mneither video nor audio stream can be played.\x1b[0m\n",
               _PlayerRequestStreamBuffer,"awplayer","initializePlayer",0x63e);
      }
      pthread_mutex_unlock((pthread_mutex_t *)&p->mMutexMediaInfo);
      iVar2 = -1;
    }
    else {
      if (mi_00->pSubtitleStreamInfo != (SubtitleStreamInfo *)0x0) {
        nDefaultSubtitleIndex = -1;
        for (i = 0; i < mi_00->nSubtitleStreamNum; i = i + 1) {
          iVar2 = PlayerCanSupportSubtitleStream(p->mPlayer,mi_00->pSubtitleStreamInfo + i);
          if (iVar2 != 0) {
            nDefaultSubtitleIndex = i;
            break;
          }
        }
        if (nDefaultSubtitleIndex < 0) {
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: no subtitle stream supported.\n",_pthread_mutex_unlock,
                   "awplayer","initializePlayer",0x653);
          }
          nDefaultSubtitleIndex = 0;
        }
        iVar2 = PlayerSetSubtitleStreamInfo
                          (p->mPlayer,mi_00->pSubtitleStreamInfo,mi_00->nSubtitleStreamNum,
                           nDefaultSubtitleIndex);
        if ((iVar2 != 0) && (_GLOBAL_LOG_LEVEL < 6)) {
          printf("%s: %s <%s:%u>: PlayerSetSubtitleStreamInfo() fail, subtitle stream not supported.\n"
                 ,_pthread_mutex_unlock,"awplayer","initializePlayer",0x65b);
        }
      }
      if (mi_00->bSeekable == 0) {
        (*p->mCallback)(p->pUser,0xc,0x321,(void *)0x0);
      }
      pthread_mutex_unlock((pthread_mutex_t *)&p->mMutexMediaInfo);
      iVar2 = 0;
    }
  }
  return iVar2;
}

