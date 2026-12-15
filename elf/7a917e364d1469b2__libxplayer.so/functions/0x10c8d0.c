// 功能：功能未能确认；可见对 gettimeofday、DemuxCompGetLiveMode 的调用。
// rea decompile_all
// name: callbackProcess
// address: 0x10c8d0
// body: available
// range: 0x10c8d0-0x10db63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5133acc6a158797a42e8ed861a66c74ea1f2471a559da461bb9748f9e5be5e66
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int callbackProcess(void *p,int messageId,void *param)

{
  int iVar1;
  void *param_local;
  int messageId_local;
  void *p_local;
  AwMessage msg;
  int size_1 [2];
  timeval tv_1;
  timeval tv;
  int size [2];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int nRotation;
  int err;
  uintptr_t tmpPtr;
  int seekTimeMs;
  int nFinalSeekTimeMs;
  int nSeekTimeMs;
  int seekResult;
  int a_change;
  PlayerContext *mPriData;
  int nHeight;
  int nWidth;
  int bSeekClosest;
  
  mPriData = p;
  if (messageId == 0x213) {
    (**(code **)((long)p + 0x4c0))(*(undefined8 *)((long)p + 0x4c8),0xc,0x2767,param);
    return 0;
  }
  if (messageId < 0x214) {
    if (messageId == 0x206) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: MEDIA_INFO_BUFFERING_START,mDisplayRatio = %d\n",_memset,"awplayer",
               "callbackProcess",0xcc7,*(int *)((long)p + 0x468));
      }
      mPriData->mDemuxNotifyPause = 1;
      gettimeofday((timeval *)&tv_1,(__timezone_ptr_t)0x0);
      mPriData->mDemuxPauseTimeStamp = tv_1.tv_sec * 1000000 + tv_1.tv_usec;
      (*mPriData->mCallback)(mPriData->pUser,0xc,0x2bd,param);
      return 0;
    }
    if (messageId < 0x207) {
      if (messageId == 0x202) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mio error...\x1b[0m\n",_PlayerRequestStreamBuffer,
                 "awplayer","callbackProcess",0xcb6);
        }
        (*mPriData->mCallback)(mPriData->pUser,0xb,-0x3ec,(void *)0x0);
        return 0;
      }
      if (0x202 < messageId) {
        if (messageId != 0x204) {
          if (0x204 < messageId) {
            (**(code **)((long)p + 0x4c0))(*(undefined8 *)((long)p + 0x4c8),3,0,param);
            return 0;
          }
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: DEMUX_NOTIFY_RESET_PLAYER\n",_memset,"awplayer",
                   "callbackProcess",0xd48);
          }
          iVar1 = DemuxCompGetLiveMode(mPriData->mDemux);
          mPriData->mLivemode = iVar1;
          if (mPriData->mLivemode == 1) {
            mPriData->mSeekTime = 0;
          }
          pthread_mutex_lock((pthread_mutex_t *)&mPriData->mMutexStatus);
          PlayerReset(mPriData->mPlayer,(long)mPriData->mSeekTime * 1000);
          pthread_mutex_unlock((pthread_mutex_t *)&mPriData->mMutexStatus);
          return 0;
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: DEMUX_NOTIFY_SEEK_FINISH\n",_memset,"awplayer","callbackProcess",
                 0xd55);
        }
        pthread_mutex_lock((pthread_mutex_t *)&mPriData->mMutexStatus);
        seekResult = *(int *)param;
        nSeekTimeMs = *(int *)((long)param + 4);
        nFinalSeekTimeMs = *(int *)((long)param + 8);
        bSeekClosest = (int)(mPriData->mSeekModeType == AW_SEEK_CLOSEST);
        if (seekResult != 0) {
          if (seekResult == -3) {
            pthread_mutex_unlock((pthread_mutex_t *)&mPriData->mMutexStatus);
            (*mPriData->mCallback)(mPriData->pUser,4,0,(void *)0x0);
            return 0;
          }
          pthread_mutex_unlock((pthread_mutex_t *)&mPriData->mMutexStatus);
          (*mPriData->mCallback)(mPriData->pUser,0xb,-0x3ec,(void *)0x0);
          return 0;
        }
        PlayerReset(mPriData->mPlayer,(long)nFinalSeekTimeMs * 1000);
        if (nSeekTimeMs == mPriData->mSeekTime) {
          mPriData->mSeeking = 0;
          if (mPriData->mStatus == 8) {
            PlayerStart(mPriData->mPlayer,bSeekClosest,nSeekTimeMs);
            DemuxCompStart(mPriData->mDemux);
            if (mPriData->mSeekByInner == 1) {
              mPriData->mSeekByInner = 0;
              pthread_mutex_unlock((pthread_mutex_t *)&mPriData->mMutexStatus);
              return 0;
            }
          }
        }
        else if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: seek time not match, there may be another seek operation happening.\n"
                 ,_memset,"awplayer","callbackProcess",0xd82);
        }
        pthread_mutex_unlock((pthread_mutex_t *)&mPriData->mMutexStatus);
        (*mPriData->mCallback)(mPriData->pUser,4,0,(void *)0x0);
        return 0;
      }
      if (messageId == 0x200) {
        err = (int)param;
        tmpPtr = (uintptr_t)param;
        if (err == 0) {
          iVar1 = initializePlayer(p);
          if (iVar1 != 0) {
            mPriData->mStatus = 0x80;
            if (mPriData->mPrepareSync == 0) {
              (*mPriData->mCallback)(mPriData->pUser,0xb,-1,(void *)0x0);
              return 0;
            }
            mPriData->mPrepareFinishResult = -1;
            sem_post((sem_t *)&mPriData->mSemPrepareFinish);
            return 0;
          }
          mPriData->mStatus = 4;
          if (mPriData->mPrepareSync != 0) {
            mPriData->mPrepareFinishResult = 0;
            sem_post((sem_t *)&mPriData->mSemPrepareFinish);
            return 0;
          }
          if (mPriData->mMediaInfo->pVideoStreamInfo == (VideoStreamInfo *)0x0) {
            if (_GLOBAL_LOG_LEVEL < 5) {
              printf("%s: %s <%s:%u>: xxxxxxxxxx video size: width = 0, height = 0\n",
                     _PlayerCanSupportAudioStream,"awplayer","callbackProcess",0xc7a);
            }
            local_48 = 0;
            local_44 = 0;
            (*mPriData->mCallback)(mPriData->pUser,5,0,&local_48);
          }
          else if ((mPriData->mMediaInfo->pVideoStreamInfo->nWidth == mPriData->mVideoSizeWidth) ||
                  (mPriData->mMediaInfo->pVideoStreamInfo->nHeight == mPriData->mVideoSizeHeight)) {
            if (_GLOBAL_LOG_LEVEL < 5) {
              printf("%s: %s <%s:%u>: xxxxxxxxxx video size: width = 0, height = 0\n",
                     _PlayerCanSupportAudioStream,"awplayer","callbackProcess",0xc72);
            }
            local_50 = 0;
            local_4c = 0;
            (*mPriData->mCallback)(mPriData->pUser,5,0,&local_50);
          }
          else {
            nRotation = atoi((char *)mPriData->mMediaInfo->cRotation);
            if (nRotation % 0xb4 == 0) {
              mPriData->mVideoSizeWidth = mPriData->mMediaInfo->pVideoStreamInfo->nWidth;
              mPriData->mVideoSizeHeight = mPriData->mMediaInfo->pVideoStreamInfo->nHeight;
            }
            else {
              mPriData->mVideoSizeWidth = mPriData->mMediaInfo->pVideoStreamInfo->nHeight;
              mPriData->mVideoSizeHeight = mPriData->mMediaInfo->pVideoStreamInfo->nWidth;
            }
            if (_GLOBAL_LOG_LEVEL < 5) {
              printf("%s: %s <%s:%u>: xxxxxxxxxx video size: width = %d, height = %d\n",
                     _PlayerCanSupportAudioStream,"awplayer","callbackProcess",0xc68,
                     mPriData->mVideoSizeWidth,mPriData->mVideoSizeHeight);
            }
            size[0] = mPriData->mVideoSizeWidth;
            size[1] = mPriData->mVideoSizeHeight;
            (*mPriData->mCallback)(mPriData->pUser,5,0,size);
          }
          (*mPriData->mCallback)(mPriData->pUser,1,0,(void *)0x0);
          return 0;
        }
        *(undefined4 *)((long)p + 0x8c) = 0x80;
        if (*(int *)((long)p + 0x308) != 0) {
          if (err == -2) {
            *(undefined4 *)((long)p + 0x2f4) = 0xfffffc14;
          }
          else {
            *(undefined4 *)((long)p + 0x2f4) = 0xffffffff;
          }
          sem_post((sem_t *)((long)p + 0x230));
          return 0;
        }
        if (err == -2) {
          (**(code **)((long)p + 0x4c0))(*(undefined8 *)((long)p + 0x4c8),0xb,0xfffffc14,0);
          return 0;
        }
        if (err != -3) {
          (**(code **)((long)p + 0x4c0))(*(undefined8 *)((long)p + 0x4c8),0xb,1,0);
          return 0;
        }
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: preparing canceled by user\n",_strdup,"awplayer","callbackProcess"
                 ,0xc32);
          return 0;
        }
        return 0;
      }
      if (messageId == 0x201) {
        if (*(int *)((long)p + 0x44c) != 2) {
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: eos...\n",_pthread_mutex_unlock,"awplayer","callbackProcess",
                   0xcae);
          }
          PlayerSetEos(mPriData->mPlayer);
          return 0;
        }
        seekTimeMs = 0;
        gettimeofday((timeval *)&tv,(__timezone_ptr_t)0x0);
        mPriData->mCurShiftTimeStamp = tv.tv_sec * 1000000 + tv.tv_usec;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: mCurShiftTimeStamp=%ld ms\n",_memset,"awplayer","callbackProcess",
                 0xca1,mPriData->mCurShiftTimeStamp / 1000);
        }
        seekTimeMs = ((int)((mPriData->mCurShiftTimeStamp - mPriData->mShiftTimeStamp) / 1000) -
                     (int)mPriData->mTimeShiftDuration) + mPriData->mPreSeekTimeMs;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: ===== seekTimeMs=%d ms, mPriData->mCurShiftTimeStamp=%ld us,mPriData->mShiftTimeStamp=%ld us, mPriData->mTimeShiftDuration=%ld ms, mPreSeekTimeMs=%d ms\n"
                 ,_memset,"awplayer","callbackProcess",0xca9,seekTimeMs,mPriData->mCurShiftTimeStamp
                 ,mPriData->mShiftTimeStamp,mPriData->mTimeShiftDuration,mPriData->mPreSeekTimeMs);
        }
        XPlayerSeekTo(p,seekTimeMs,mPriData->mSeekModeType);
        return 0;
      }
    }
    else {
      if (messageId == 0x20f) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: update video info\n",_memset,"awplayer","callbackProcess",0xde0);
        }
        a_change = *(int *)param;
        if (a_change == 0) {
          updateVideoInfo(p);
          return 0;
        }
        updateVideoInfo(p);
        updateAudioInfo(p);
        return 0;
      }
      if (0x20f < messageId) {
        if (messageId == 0x211) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: --- hls message, DEMUX_NOTIFY_HLS_DOWNLOAD_START\n",_memset,
                   "awplayer","callbackProcess",0xe18);
          }
          (*mPriData->mCallback)(mPriData->pUser,0xc,0x2766,param);
          return 0;
        }
        if (0x211 < messageId) {
          (**(code **)((long)p + 0x4c0))(*(undefined8 *)((long)p + 0x4c8),0xc,0x2768,param);
          return 0;
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: update audio info\n",_memset,"awplayer","callbackProcess",0xdeb);
        }
        updateAudioInfo(p);
        return 0;
      }
      if (messageId == 0x208) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: XPLAYER_MESSAGE_DEMUX_PAUSE_PLAYER, mStatus = %d\n",_memset,
                 "awplayer","callbackProcess",0xce1,*(int *)((long)p + 0x8c));
        }
        pthread_mutex_lock((pthread_mutex_t *)&mPriData->mMutexStatus);
        if (mPriData->mStatus == 8) {
          PlayerPause(mPriData->mPlayer);
        }
        pthread_mutex_unlock((pthread_mutex_t *)&mPriData->mMutexStatus);
        return 0;
      }
      if (messageId < 0x208) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: MEDIA_INFO_BUFFERING_END ...\n",_memset,"awplayer",
                 "callbackProcess",0xcd6);
        }
        mPriData->mDemuxNotifyPause = 0;
        mPriData->mDemuxPauseTimeStamp = 0;
        (*mPriData->mCallback)(mPriData->pUser,0xc,0x2be,(void *)0x0);
        return 0;
      }
      if (messageId == 0x209) {
        pthread_mutex_lock((pthread_mutex_t *)((long)p + 0xc0));
        if (mPriData->mStatus == 8) {
          PlayerStart(mPriData->mPlayer,0,0);
        }
        pthread_mutex_unlock((pthread_mutex_t *)&mPriData->mMutexStatus);
        return 0;
      }
    }
  }
  else {
    if (messageId == 0x404) {
      return 0;
    }
    if (messageId < 0x405) {
      if (messageId == 0x400) {
        *(undefined4 *)((long)p + 0x8c) = 0x40;
        if (*(int *)((long)p + 800) == 0) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: player notify eos.\n",_memset,"awplayer","callbackProcess",0xd29
                  );
          }
          mPriData->mSeekTime = 0;
          mPriData->mbFast = 0;
          mPriData->mSpeed = 1;
          mPriData->mFastTime = 0;
          (*mPriData->mCallback)(mPriData->pUser,2,0,(void *)0x0);
          return 0;
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: player notify eos, loop is set, send start command.\n",_memset,
                 "awplayer","callbackProcess",0xd34);
        }
        mPriData->mSeekTime = 0;
        memset(&msg,0,0x50);
        msg.messageId = 0x105;
        AwMessageQueuePostMessage(mPriData->mMessageQueue,&msg);
        return 0;
      }
      if (0x400 < messageId) {
        if (messageId == 0x402) {
          nWidth = *(int *)param;
          nHeight = *(int *)((long)param + 4);
          if ((*(int *)((long)p + 0x4b8) == 1) && (*(int *)((long)p + 0x50) != 1)) {
            nWidth = nWidth * 2;
            nHeight = nHeight * 2;
          }
          if (_GLOBAL_LOG_LEVEL < 5) {
            printf("%s: %s <%s:%u>: xxxxxxxxxx video size : width = %d, height = %d\n",
                   _PlayerCanSupportAudioStream,"awplayer","callbackProcess",0xdb4,nWidth,nHeight);
          }
          mPriData->mVideoSizeWidth = nWidth;
          mPriData->mVideoSizeHeight = nHeight;
          size_1[0] = mPriData->mVideoSizeWidth;
          size_1[1] = mPriData->mVideoSizeHeight;
          (*mPriData->mCallback)(mPriData->pUser,5,0,size_1);
          return 0;
        }
        if (messageId < 0x403) {
          (**(code **)((long)p + 0x4c0))(*(undefined8 *)((long)p + 0x4c8),0xc,3,0);
          DemuxCompNotifyFirstFrameShowed(mPriData->mDemux);
          return 0;
        }
        return 0;
      }
      if (messageId == 0x215) {
        if (*(int *)((long)p + 0x44c) != 2) {
          return 0;
        }
        *(undefined8 *)((long)p + 0x478) = *(undefined8 *)param;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: xxxxxxxxx mPriData->mTimeShiftDuration=%ld\n",_memset,"awplayer",
                 "callbackProcess",0xe35,*(long *)((long)p + 0x478));
          return 0;
        }
        return 0;
      }
      if (messageId < 0x215) {
        (**(code **)((long)p + 0x4c0))(*(undefined8 *)((long)p + 0x4c8),0xe,0,param);
        return 0;
      }
      if (messageId == 0x216) {
        (**(code **)((long)p + 0x4c0))(*(undefined8 *)((long)p + 0x4c8),0x10,0,param);
        return 0;
      }
    }
    else {
      if (messageId == 0x408) {
        return 0;
      }
      if (messageId < 0x409) {
        if (messageId == 0x406) {
          if (*(int *)(*(long *)((long)p + 0x58) + 0x28) < 2) {
            (**(code **)((long)p + 0x4c0))(*(undefined8 *)((long)p + 0x4c8),0xb,0xfffffc0e,0);
            return 0;
          }
          return 0;
        }
        if (messageId < 0x407) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: subtitle expired.\n",_memset,"awplayer","callbackProcess",0xda0)
            ;
            return 0;
          }
          return 0;
        }
        if (*(int *)(*(long *)((long)p + 0x58) + 0x28) == 0) {
          (**(code **)((long)p + 0x4c0))(*(undefined8 *)((long)p + 0x4c8),0xb,0xfffffc0e,0);
          return 0;
        }
        return 0;
      }
      if (messageId == 0x40b) {
        return 0;
      }
      if (messageId == 0x40d) {
        (**(code **)((long)p + 0x4c0))(*(undefined8 *)((long)p + 0x4c8),0x12,0,0);
        return 0;
      }
      if (messageId == 0x409) {
        return 0;
      }
    }
  }
  if (_GLOBAL_LOG_LEVEL < 6) {
    printf("%s: %s <%s:%u>: message 0x%x not handled.\n",_pthread_mutex_unlock,"awplayer",
           "callbackProcess",0xe48,messageId);
  }
  return 0;
}

