// 功能：功能未能确认；可见对 BitrateEstimaterUpdate、abort 的调用。
// rea decompile_all
// name: PlayerSubmitStreamData
// address: 0x11b110
// body: available
// range: 0x11b110-0x11ba17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b252200e4aae9ec1a3a1bdec0b0bd95781299984f14eb05e707d381787e095f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11b3c0 to 0x1074f0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int PlayerSubmitStreamData
              (Player *pl,MediaStreamDataInfo *pDataInfo,EMEDIATYPE eMediaType,int nStreamIndex)

{
  char *pcVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined4 *__ptr;
  undefined4 *__s;
  void *pvVar5;
  int nStreamIndex_local;
  EMEDIATYPE eMediaType_local;
  MediaStreamDataInfo *pDataInfo_local;
  Player *pl_local;
  VideoStreamDataInfo dataInfo;
  VideoStreamInfo *pVideoStreamInfo;
  VideoStreamInfo *pVideoChangeInfo;
  AudioStreamInfo *pAudioChangeInfo;
  int ret;
  PlayerContext *p;
  int i;
  
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: submit stream data, eMediaType = %d\n",_pthread_join,"awplayer",
           "PlayerSubmitStreamData",0x587,eMediaType);
  }
  if (*(int *)(pl + 0x15) == 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mcan not submit stream data at stopped status.\x1b[0m\n",
             _usleep,"awplayer","PlayerSubmitStreamData",0x58b);
    }
    iVar2 = -1;
  }
  else {
    if (pDataInfo->nPts != -1) {
      pl[0x29] = (Player)pDataInfo->nPts;
    }
    pcVar1 = _pthread_join;
    if (eMediaType == MEDIA_TYPE_VIDEO) {
      if (*(int *)((long)pl + 0x2dc) == 1) {
        iVar2 = 0;
      }
      else if (pl[0xc] == (Player)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mno video decode component, can not submit video stream data.\x1b[0m\n"
                 ,_usleep,"awplayer","PlayerSubmitStreamData",0x5a3);
        }
        iVar2 = -1;
      }
      else {
        if (_GLOBAL_LOG_LEVEL < 3) {
          lVar3 = pDataInfo->nPts;
          lVar4 = (**(code **)((long)pl[0xf] + 0x18))(pl[0xf]);
          printf("%s: %s <%s:%u>: submit video data, pts = %lld ms, curTime = %lld ms\n",pcVar1,
                 "awplayer","PlayerSubmitStreamData",0x5a8,lVar3 / 1000,lVar4 / 1000);
        }
        if ((nStreamIndex == 0) && (pl[0x10] != (Player)0x0)) {
          BitrateEstimaterUpdate(pl[0x10],pDataInfo->nPts,pDataInfo->nLength);
        }
        if (pDataInfo->nStreamChangeFlag == 1) {
          if (pDataInfo->nStreamChangeNum != 1) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mthe videoNum is not 1,\x1b[0m\n",_usleep,"awplayer"
                     ,"PlayerSubmitStreamData",0x5b2);
            }
                    /* WARNING: Subroutine does not return */
            abort();
          }
          __ptr = pDataInfo->pStreamInfo;
          __s = malloc(0x40);
          memset(__s,0,0x40);
          *__s = *__ptr;
          __s[1] = __ptr[1];
          __s[2] = __ptr[2];
          __s[3] = __ptr[3];
          __s[4] = __ptr[4];
          __s[5] = __ptr[5];
          __s[6] = __ptr[6];
          __s[0xc] = __ptr[0xc];
          if ((int)__ptr[7] < 1) {
            *(undefined8 *)(__s + 8) = 0;
            __s[7] = 0;
          }
          else {
            pvVar5 = malloc((long)(int)__ptr[7]);
            *(void **)(__s + 8) = pvVar5;
            if (*(long *)(__s + 8) == 0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mmalloc pCodecSpecificData failed\x1b[0m\n",
                       _usleep,"awplayer","PlayerSubmitStreamData",0x5c9);
              }
              free(*(void **)(__ptr + 8));
              free(__ptr);
              return -1;
            }
            memcpy(*(void **)(__s + 8),*(void **)(__ptr + 8),(long)(int)__ptr[7]);
            __s[7] = __ptr[7];
            free(*(void **)(__ptr + 8));
            *(undefined8 *)(__ptr + 8) = 0;
          }
          free(__ptr);
          pDataInfo->pStreamInfo = (void *)0x0;
          dataInfo.bVideoInfoFlag = 1;
          dataInfo.pVideoInfo = __s;
        }
        else {
          dataInfo.pVideoInfo = (void *)0x0;
          dataInfo.bVideoInfoFlag = 0;
        }
        dataInfo.pData = pDataInfo->pData;
        dataInfo.nLength = pDataInfo->nLength;
        dataInfo.nPts = pDataInfo->nPts;
        dataInfo.nPcr = pDataInfo->nPcr;
        dataInfo.bIsFirstPart = pDataInfo->bIsFirstPart;
        dataInfo.bIsLastPart = pDataInfo->bIsLastPart;
        dataInfo.bValid = 1;
        dataInfo.nStreamIndex = nStreamIndex;
        iVar2 = VideoDecCompSubmitStreamData(pl[0xc],&dataInfo,nStreamIndex);
      }
    }
    else if (eMediaType == MEDIA_TYPE_AUDIO) {
      pthread_mutex_lock((pthread_mutex_t *)(pl + 0x4e));
      pcVar1 = _pthread_join;
      if (pl[0xd] == (Player)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mno audio decode component, can not submit audio stream data.\x1b[0m\n"
                 ,_usleep,"awplayer","PlayerSubmitStreamData",0x600);
        }
        pthread_mutex_unlock((pthread_mutex_t *)(pl + 0x4e));
        iVar2 = -1;
      }
      else {
        if (_GLOBAL_LOG_LEVEL < 3) {
          lVar3 = pDataInfo->nPts;
          lVar4 = (**(code **)((long)pl[0xf] + 0x18))(pl[0xf]);
          printf("%s: %s <%s:%u>: submit audio data, pts = %lld ms, curTime = %lld ms\n",pcVar1,
                 "awplayer","PlayerSubmitStreamData",0x606,lVar3 / 1000,lVar4 / 1000);
        }
        if (nStreamIndex == *(int *)((long)pl + 0x1c)) {
          BitrateEstimaterUpdate(pl[0x11],pDataInfo->nPts,pDataInfo->nLength);
        }
        if (pDataInfo->nStreamChangeFlag == 1) {
          pvVar5 = pDataInfo->pStreamInfo;
          for (i = 0; i < pDataInfo->nStreamChangeNum; i = i + 1) {
            if (*(long *)((long)pvVar5 + (long)i * 0x98 + 0x70) != 0) {
              free(*(void **)((long)pvVar5 + (long)i * 0x98 + 0x70));
            }
          }
          free(pvVar5);
        }
        dataInfo.pData = pDataInfo->pData;
        dataInfo.nLength = pDataInfo->nLength;
        dataInfo.nPts = pDataInfo->nPts;
        dataInfo.nPcr = pDataInfo->nPcr;
        dataInfo.bIsFirstPart = pDataInfo->bIsFirstPart;
        dataInfo.bIsLastPart = pDataInfo->bIsLastPart;
        iVar2 = AudioDecCompSubmitStreamData(pl[0xd],(AudioStreamDataInfo *)&dataInfo,nStreamIndex);
        pthread_mutex_unlock((pthread_mutex_t *)(pl + 0x4e));
      }
    }
    else {
      pthread_mutex_lock((pthread_mutex_t *)(pl + 0x54));
      pcVar1 = _pthread_join;
      if (pl[0xe] == (Player)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mno subtitle decode component, can not submit subtitle stream data.\x1b[0m\n"
                 ,_usleep,"awplayer","PlayerSubmitStreamData",0x632);
        }
        pthread_mutex_unlock((pthread_mutex_t *)(pl + 0x54));
        iVar2 = -1;
      }
      else {
        if (_GLOBAL_LOG_LEVEL < 3) {
          lVar3 = pDataInfo->nPts;
          lVar4 = (**(code **)((long)pl[0xf] + 0x18))(pl[0xf]);
          printf("%s: %s <%s:%u>: submit subtitle data, pts = %lld ms, curTime = %lld ms\n",pcVar1,
                 "awplayer","PlayerSubmitStreamData",0x638,lVar3 / 1000,lVar4 / 1000);
        }
        dataInfo.pData = pDataInfo->pData;
        dataInfo.nLength = pDataInfo->nLength;
        dataInfo.nPts = pDataInfo->nPts;
        dataInfo.nPcr = pDataInfo->nPcr;
        dataInfo._32_8_ = pDataInfo->nDuration;
        iVar2 = SubtitleDecCompSubmitStreamData
                          (pl[0xe],(SubtitleStreamDataInfo *)&dataInfo,nStreamIndex);
        pthread_mutex_unlock((pthread_mutex_t *)(pl + 0x54));
      }
    }
  }
  return iVar2;
}

