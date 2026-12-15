// 功能：功能未能确认；可见对 PlayerHasAudio、VideoRenderCompSetEOS 的调用。
// rea decompile_all
// name: CallbackProcess
// address: 0x11dd00
// body: available
// range: 0x11dd00-0x120bf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b252200e4aae9ec1a3a1bdec0b0bd95781299984f14eb05e707d381787e095f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int CallbackProcess(void *pSelf,int eMessageId,void *param)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  code *pcVar9;
  undefined8 uVar10;
  void *param_local;
  int eMessageId_local;
  void *pSelf_local;
  int nAudioInfo [4];
  int64_t nTimeDiff;
  int64_t nCurTime_1;
  int nTestVideoBrokenThreshold;
  int64_t nVideoPts;
  int64_t nAudioPts;
  int64_t nCurTime;
  int eTimerStatus;
  int64_t nCurPosition;
  int64_t nTimeDiff_1;
  int64_t nCurAudioTime;
  int64_t nCurTime_2;
  int64_t nCachedTimeInSoundDevice;
  int64_t nAudioPts_1;
  int nWaitTimeMs_1;
  int nFullness;
  int nStreamDataSize;
  int nStreamBufferSize;
  int nFullness_1;
  int nStreamBufferSize_1;
  int nStreamDataSize_1;
  int bExternal;
  int nStreamIndex;
  int eTimerStatus_1;
  int64_t nCurTime_3;
  int bHasBeenShowed;
  int64_t nEndTime;
  int64_t nDuration;
  int64_t nPts;
  PlayerContext *p;
  int nWaitTime_1;
  int nWaitTime;
  int nWaitTimeMs;
  
  switch(eMessageId) {
  default:
    goto LAB_00120be4;
  case 0x21:
    pthread_mutex_lock((pthread_mutex_t *)((long)pSelf + 0x168));
    *(undefined4 *)((long)pSelf + 0x2d0) = 1;
    if (*(long *)((long)pSelf + 0xb0) != 0) {
      (**(code **)((long)pSelf + 0xb0))(*(undefined8 *)((long)pSelf + 0xb8),0x406,0);
    }
    if ((((*(int *)((long)pSelf + 0x160) == 1) || (iVar3 = PlayerHasAudio(pSelf), iVar3 == 0)) ||
        (*(int *)((long)pSelf + 0x2d4) == 1)) && (*(long *)((long)pSelf + 0xb0) != 0)) {
      (**(code **)((long)pSelf + 0xb0))(*(undefined8 *)((long)pSelf + 0xb8),0x400,0);
      *(undefined4 *)((long)pSelf + 0x15c) = 0;
      *(undefined4 *)((long)pSelf + 0x160) = 0;
    }
    pthread_mutex_unlock((pthread_mutex_t *)((long)pSelf + 0x168));
    goto LAB_00120be4;
  case 0x22:
    if (*(long *)((long)pSelf + 0x48) != 0) {
      VideoRenderCompSetEOS(*(VideoRenderComp **)((long)pSelf + 0x48));
    }
    nWaitTimeMs = 0;
    break;
  case 0x40:
    *(undefined8 *)((long)pSelf + 200) = *(undefined8 *)param;
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: first video pts = %lld\n",_InitializeVideoDecoder,"awplayer",
             "CallbackProcess",0xb10,*(longlong *)((long)pSelf + 200));
    }
    if (*(int *)((long)pSelf + 0x198) == 0) {
      iVar3 = PlayerHasAudio(pSelf);
      if (iVar3 == 0) {
        pthread_mutex_lock((pthread_mutex_t *)((long)pSelf + 0xe8));
        *(undefined8 *)((long)pSelf + 0xd8) = *(undefined8 *)((long)pSelf + 200);
        (**(code **)(*(long *)((long)pSelf + 0x78) + 0x10))
                  (*(undefined8 *)((long)pSelf + 0x78),*(undefined8 *)((long)pSelf + 0xd8));
        (**(code **)(*(long *)((long)pSelf + 0x78) + 0x28))(*(undefined8 *)((long)pSelf + 0x78));
        pthread_mutex_unlock((pthread_mutex_t *)((long)pSelf + 0xe8));
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: no audio, set time to %ld and start timer.\n",
                 _InitializeVideoDecoder,"awplayer","CallbackProcess",0xb21,
                 *(long *)((long)pSelf + 0xd8));
        }
      }
      else {
        nWaitTime = 0;
        while (iVar3 = (**(code **)(*(long *)((long)pSelf + 0x78) + 0x38))
                                 (*(undefined8 *)((long)pSelf + 0x78)), iVar3 != 0x55) {
          if (((*(int *)((long)pSelf + 0xc0) != 0) || (3999999 < nWaitTime)) ||
             ((*(int *)((long)pSelf + 0x2d4) != 0 ||
              ((*(int *)((long)pSelf + 0x160) != 0 || (*(int *)((long)pSelf + 0x2ec) != 0)))))) {
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: break audio video first sync.\n",_ReopenVideoEngine,"awplayer"
                     ,"CallbackProcess",0xb30);
            }
            break;
          }
          if ((*(long *)((long)pSelf + 0xd0) != -1) &&
             (*(long *)((long)pSelf + 200) + 50000 < *(long *)((long)pSelf + 0xd0))) {
            return 5;
          }
          usleep(10000);
          nWaitTime = nWaitTime + 10000;
        }
        if (((*(int *)((long)pSelf + 0xc0) != 0) && (nWaitTime < 4000000)) &&
           (*(int *)((long)pSelf + 0x2d4) == 0)) {
          *(undefined8 *)((long)pSelf + 200) = 0xffffffffffffffff;
          return 6;
        }
        pthread_mutex_lock((pthread_mutex_t *)((long)pSelf + 0xe8));
        iVar3 = (**(code **)(*(long *)((long)pSelf + 0x78) + 0x38))
                          (*(undefined8 *)((long)pSelf + 0x78));
        if (iVar3 != 0x55) {
          *(undefined8 *)((long)pSelf + 0xd8) = *(undefined8 *)((long)pSelf + 200);
          (**(code **)(*(long *)((long)pSelf + 0x78) + 0x10))
                    (*(undefined8 *)((long)pSelf + 0x78),*(undefined8 *)((long)pSelf + 0xd8));
          (**(code **)(*(long *)((long)pSelf + 0x78) + 0x28))(*(undefined8 *)((long)pSelf + 0x78));
        }
        pthread_mutex_unlock((pthread_mutex_t *)((long)pSelf + 0xe8));
      }
      *(undefined8 *)((long)pSelf + 0x130) = *(undefined8 *)((long)pSelf + 200);
      nWaitTimeMs = 0;
    }
    else {
      *(undefined8 *)((long)pSelf + 0x130) = *(undefined8 *)((long)pSelf + 200);
      nWaitTimeMs = 0;
    }
    break;
  case 0x41:
    if (*(int *)((long)pSelf + 0x198) == 0) {
      lVar4 = *(long *)param;
      if ((lVar4 < *(long *)((long)pSelf + 0x130)) && (*(long *)((long)pSelf + 0x2f8) < 0)) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: it\'s m3u8 fragment pts jump back(strategy:d1)\n",
                 _ReopenVideoEngine,"awplayer","CallbackProcess",0xd3b);
        }
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: Audio AjumpT = %lld ms, abjump =%lld ms ,aajump = %lld ms.\n",
                 _ReopenVideoEngine,"awplayer","CallbackProcess",0xd3d,
                 *(long *)((long)pSelf + 0x2f8) / 1000,*(long *)((long)pSelf + 0x300) / 1000,
                 *(long *)((long)pSelf + 0x308) / 1000);
        }
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: Video VjumpT = %lld ms, vbjump =%lld ms ,vajump = %lld ms.\n",
                 _ReopenVideoEngine,"awplayer","CallbackProcess",0xd3f,
                 (lVar4 - *(long *)((long)pSelf + 0x130)) / 1000,
                 *(long *)((long)pSelf + 0x130) / 1000,lVar4 / 1000);
        }
        *(undefined8 *)((long)pSelf + 0x2f0) = 0;
        *(undefined8 *)((long)pSelf + 0x2f8) = 0;
        *(undefined8 *)((long)pSelf + 0x300) = 0;
        *(undefined8 *)((long)pSelf + 0x308) = 0;
      }
      else if ((*(long *)((long)pSelf + 0x130) + 200000 < lVar4) &&
              (0 < *(long *)((long)pSelf + 0x2f8))) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: Audio AjumpT = %lld ms, abjump =%lld ms ,aajump = %lld ms.\n",
                 _ReopenVideoEngine,"awplayer","CallbackProcess",0xd4a,
                 *(long *)((long)pSelf + 0x2f8) / 1000,*(long *)((long)pSelf + 0x300) / 1000,
                 *(long *)((long)pSelf + 0x308) / 1000);
        }
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: Video VjumpT = %lld ms, vbjump =%lld ms ,vajump = %lld ms.\n",
                 _ReopenVideoEngine,"awplayer","CallbackProcess",0xd4c,
                 (lVar4 - *(long *)((long)pSelf + 0x130)) / 1000,
                 *(long *)((long)pSelf + 0x130) / 1000,lVar4 / 1000);
        }
        if ((*(long *)((long)pSelf + 0x308) < *(long *)((long)pSelf + 0x130)) ||
           (lVar4 < *(long *)((long)pSelf + 0x308))) {
          if (*(long *)((long)pSelf + 0x308) < *(long *)((long)pSelf + 0x130)) {
            *(long *)((long)pSelf + 0x2f0) = lVar4 - *(long *)((long)pSelf + 0x130);
            pthread_mutex_lock((pthread_mutex_t *)((long)pSelf + 0xe8));
            pcVar9 = *(code **)(*(long *)((long)pSelf + 0x78) + 0x10);
            uVar10 = *(undefined8 *)((long)pSelf + 0x78);
            lVar7 = (**(code **)(*(long *)((long)pSelf + 0x78) + 0x18))
                              (*(undefined8 *)((long)pSelf + 0x78));
            (*pcVar9)(uVar10,lVar7 + (lVar4 - *(long *)((long)pSelf + 0x130)));
            (**(code **)(*(long *)((long)pSelf + 0x78) + 0x28))(*(undefined8 *)((long)pSelf + 0x78))
            ;
            pthread_mutex_unlock((pthread_mutex_t *)((long)pSelf + 0xe8));
            *(undefined8 *)((long)pSelf + 0x2f8) = 0;
            *(undefined8 *)((long)pSelf + 0x300) = 0;
            *(undefined8 *)((long)pSelf + 0x308) = 0;
          }
          else {
            *(undefined8 *)((long)pSelf + 0x2f0) = 0;
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: audio data broken(drop) more serious than video(strategy:a3),                         donot drop audio and reset timer to flush video,                         and update audio broken time in case of video broken again.\n"
                     ,_ReopenVideoEngine,"awplayer","CallbackProcess",0xd73);
            }
            *(long *)((long)pSelf + 0x2f8) = *(long *)((long)pSelf + 0x308) - lVar4;
            *(long *)((long)pSelf + 0x300) = lVar4;
            *(undefined8 *)((long)pSelf + 0x308) = *(undefined8 *)((long)pSelf + 0x308);
          }
        }
        else {
          *(long *)((long)pSelf + 0x2f0) = lVar4 - *(long *)((long)pSelf + 0x138);
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: video and audio data broken(strategy:a2), need drop %lld ms audio data\n"
                   ,_ReopenVideoEngine,"awplayer","CallbackProcess",0xd54,
                   *(long *)((long)pSelf + 0x2f0) / 1000);
          }
          pthread_mutex_lock((pthread_mutex_t *)((long)pSelf + 0xe8));
          pcVar9 = *(code **)(*(long *)((long)pSelf + 0x78) + 0x10);
          uVar10 = *(undefined8 *)((long)pSelf + 0x78);
          lVar7 = (**(code **)(*(long *)((long)pSelf + 0x78) + 0x18))
                            (*(undefined8 *)((long)pSelf + 0x78));
          (*pcVar9)(uVar10,lVar7 + *(long *)((long)pSelf + 0x2f0));
          (**(code **)(*(long *)((long)pSelf + 0x78) + 0x28))(*(undefined8 *)((long)pSelf + 0x78));
          pthread_mutex_unlock((pthread_mutex_t *)((long)pSelf + 0xe8));
          *(undefined8 *)((long)pSelf + 0x2f8) = 0;
          *(undefined8 *)((long)pSelf + 0x300) = 0;
          *(undefined8 *)((long)pSelf + 0x308) = 0;
        }
      }
      else if ((((*(long *)((long)pSelf + 0x130) + 200000 < lVar4) &&
                (*(long *)((long)pSelf + 0x2f8) == 0)) &&
               (iVar3 = PlayerHasAudio(pSelf), iVar3 != 0)) &&
              (5000 < *(int *)(*(long *)pSelf + 0xc))) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: video data broken and audio is normal(strategy:base)\n",
                 _ReopenVideoEngine,"awplayer","CallbackProcess",0xd81);
        }
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: Audio AjumpT = %lld ms, abjump =%lld ms ,aajump = %lld ms.\n",
                 _ReopenVideoEngine,"awplayer","CallbackProcess",0xd83,
                 *(long *)((long)pSelf + 0x2f8) / 1000,*(long *)((long)pSelf + 0x300) / 1000,
                 *(long *)((long)pSelf + 0x308) / 1000);
        }
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: Video VjumpT = %lld ms, vbjump =%lld ms ,vajump = %lld ms.\n",
                 _ReopenVideoEngine,"awplayer","CallbackProcess",0xd85,
                 (lVar4 - *(long *)((long)pSelf + 0x130)) / 1000,
                 *(long *)((long)pSelf + 0x130) / 1000,lVar4 / 1000);
        }
        *(long *)((long)pSelf + 0x2f0) =
             *(long *)((long)pSelf + 0x2f0) + (lVar4 - *(long *)((long)pSelf + 0x130));
        pthread_mutex_lock((pthread_mutex_t *)((long)pSelf + 0xe8));
        pcVar9 = *(code **)(*(long *)((long)pSelf + 0x78) + 0x10);
        uVar10 = *(undefined8 *)((long)pSelf + 0x78);
        lVar7 = (**(code **)(*(long *)((long)pSelf + 0x78) + 0x18))
                          (*(undefined8 *)((long)pSelf + 0x78));
        (*pcVar9)(uVar10,lVar7 + (lVar4 - *(long *)((long)pSelf + 0x130)));
        pthread_mutex_unlock((pthread_mutex_t *)((long)pSelf + 0xe8));
      }
      if (*(long *)((long)pSelf + 0x90) != 0) {
        FramerateEstimaterUpdate(*(FramerateEstimater **)((long)pSelf + 0x90),lVar4);
      }
      lVar7 = (**(code **)(*(long *)((long)pSelf + 0x78) + 0x18))
                        (*(undefined8 *)((long)pSelf + 0x78));
      lVar8 = lVar4 - lVar7;
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: notify video pts = %ld ms, curTime = %ld ms, diff = %ld ms\n",
               _pthread_join,"awplayer","CallbackProcess",0xd98,lVar4 / 1000,lVar7 / 1000,
               lVar8 / 1000);
      }
      if (*(int *)((long)pSelf + 0x120) != 0) {
        if ((-0x1e8481 < lVar4 - *(long *)((long)pSelf + 0x128)) &&
           (lVar4 - *(long *)((long)pSelf + 0x128) < 0x1e8481)) {
          *(long *)((long)pSelf + 0x130) = lVar4;
          return 0;
        }
        *(undefined4 *)((long)pSelf + 0x120) = 0;
      }
      if (((lVar8 < -5000000) || (5000000 < lVar8)) && (*(float *)((long)pSelf + 0x98) == 1.0)) {
        iVar3 = PlayerHasAudio(pSelf);
        if (iVar3 == 0) {
          if (*(int *)((long)pSelf + 0x140) < 3) {
            nWaitTimeMs = 0x28;
            *(int *)((long)pSelf + 0x140) = *(int *)((long)pSelf + 0x140) + 1;
          }
          else {
            nWaitTimeMs = 0;
            (**(code **)(*(long *)((long)pSelf + 0x78) + 0x10))
                      (*(undefined8 *)((long)pSelf + 0x78),lVar4);
          }
        }
        else {
          if (*(int *)((long)pSelf + 0x140) < 0x1f) {
            if (*(long *)((long)pSelf + 0x90) != 0) {
              FramerateEstimaterGetFrameDuration(*(FramerateEstimater **)((long)pSelf + 0x90));
            }
            *(int *)((long)pSelf + 0x140) = *(int *)((long)pSelf + 0x140) + 1;
          }
          nWaitTimeMs = 0;
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: %d video frames not sync, force sync. vpts(%.3f) jztime(%.3f)\n",
                 _pthread_join,"awplayer","CallbackProcess",0xde8,*(int *)((long)pSelf + 0x140),
                 (double)lVar4 / 1000000.0,(double)lVar7 / 1000000.0);
        }
      }
      else {
        *(undefined4 *)((long)pSelf + 0x140) = 0;
        nWaitTimeMs = (int)(lVar8 / 1000);
      }
      *(long *)((long)pSelf + 0x130) = lVar4;
    }
    else {
      *(undefined8 *)((long)pSelf + 0x130) = *(undefined8 *)param;
      nWaitTimeMs = 0;
    }
    break;
  case 0x42:
    pthread_mutex_lock((pthread_mutex_t *)((long)pSelf + 0x168));
    *(undefined4 *)((long)pSelf + 0x15c) = 1;
    if (((*(int *)((long)pSelf + 0x160) == 1) || (iVar3 = PlayerHasAudio(pSelf), iVar3 == 0)) ||
       (*(int *)((long)pSelf + 0x2d4) == 1)) {
      if (*(long *)((long)pSelf + 0x78) != 0) {
        (**(code **)(*(long *)((long)pSelf + 0x78) + 0x30))(*(undefined8 *)((long)pSelf + 0x78));
      }
      if (*(long *)((long)pSelf + 0xb0) != 0) {
        (**(code **)((long)pSelf + 0xb0))(*(undefined8 *)((long)pSelf + 0xb8),0x400,0);
        *(undefined4 *)((long)pSelf + 0x15c) = 0;
        *(undefined4 *)((long)pSelf + 0x160) = 0;
      }
    }
    pthread_mutex_unlock((pthread_mutex_t *)((long)pSelf + 0x168));
    nWaitTimeMs = 0;
    break;
  case 0x43:
    if (*(long *)((long)pSelf + 0xb0) != 0) {
      (**(code **)((long)pSelf + 0xb0))(*(undefined8 *)((long)pSelf + 0xb8),0x402,param);
      (**(code **)((long)pSelf + 0xb0))(*(undefined8 *)((long)pSelf + 0xb8),0x401,0);
    }
    nWaitTimeMs = 0;
    break;
  case 0x44:
    *(undefined4 *)((long)pSelf + 0x260) = *(undefined4 *)param;
    *(undefined4 *)((long)pSelf + 0x264) = *(undefined4 *)((long)param + 4);
    *(undefined4 *)((long)pSelf + 0x268) = *(undefined4 *)((long)param + 8);
    *(undefined4 *)((long)pSelf + 0x26c) = *(undefined4 *)((long)param + 0xc);
    if (*(long *)((long)pSelf + 0xb0) != 0) {
      (**(code **)((long)pSelf + 0xb0))(*(undefined8 *)((long)pSelf + 0xb8),0x403,param);
    }
    nWaitTimeMs = 0;
    break;
  case 0x45:
    if (*(long *)((long)pSelf + 0xb0) != 0) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: ===== notify render key frame in fast mode\n",_pthread_join,
               "awplayer","CallbackProcess",0xfad);
      }
      (**(code **)((long)pSelf + 0xb0))(*(undefined8 *)((long)pSelf + 0xb8),0x40b,0);
    }
    goto LAB_00120be4;
  case 0x46:
    *(undefined4 *)((long)pSelf + 0x15c) = 1;
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: ==== video render crash === \n",_InitializeVideoDecoder,"awplayer",
             "CallbackProcess",0xae3);
    }
    nWaitTimeMs = 0;
    break;
  case 0x47:
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: ==== video 10bit stream unsupport ====\n",_InitializeVideoDecoder,
             "awplayer","CallbackProcess",0xae9);
    }
    (**(code **)((long)pSelf + 0xb0))(*(undefined8 *)((long)pSelf + 0xb8),0x406,0);
    nWaitTimeMs = 0;
    break;
  case 0x48:
    (**(code **)((long)pSelf + 0xb0))(*(undefined8 *)((long)pSelf + 0xb8),0x406,0);
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31m==== video render internal error === \x1b[0m\n",_usleep,
             "awplayer","CallbackProcess",0xadd);
    }
    nWaitTimeMs = 0;
    break;
  case 0x61:
    pthread_mutex_lock((pthread_mutex_t *)((long)pSelf + 0x168));
    *(undefined4 *)((long)pSelf + 0x2d4) = 1;
    if (*(long *)((long)pSelf + 0xb0) != 0) {
      (**(code **)((long)pSelf + 0xb0))(*(undefined8 *)((long)pSelf + 0xb8),0x407,0);
    }
    if ((((*(int *)((long)pSelf + 0x15c) == 1) || (iVar3 = PlayerHasVideo(pSelf), iVar3 == 0)) ||
        (*(int *)((long)pSelf + 0x2d0) == 1)) && (*(long *)((long)pSelf + 0xb0) != 0)) {
      (**(code **)((long)pSelf + 0xb0))(*(undefined8 *)((long)pSelf + 0xb8),0x400,0);
      *(undefined4 *)((long)pSelf + 0x15c) = 0;
      *(undefined4 *)((long)pSelf + 0x160) = 0;
    }
    pthread_mutex_unlock((pthread_mutex_t *)((long)pSelf + 0x168));
    goto LAB_00120be4;
  case 0x62:
    if (*(long *)((long)pSelf + 0x50) != 0) {
      AudioRenderCompSetEOS(*(AudioRenderComp **)((long)pSelf + 0x50));
    }
    nWaitTimeMs = 0;
    break;
  case 99:
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31m%s,1\x1b[0m\n",_usleep,"awplayer","CallbackProcess",0xfd4,
             "CallbackProcess");
    }
    if (*(long *)((long)pSelf + 0xb0) != 0) {
      (**(code **)((long)pSelf + 0xb0))(*(undefined8 *)((long)pSelf + 0xb8),0x409,param);
    }
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31m%s,2\x1b[0m\n",_usleep,"awplayer","CallbackProcess",0xfd7,
             "CallbackProcess");
    }
    goto LAB_00120be4;
  case 0x80:
    if (*(int *)((long)pSelf + 0x2ec) == 0) {
      if (*(int *)((long)pSelf + 0x198) == 0) {
        *(undefined8 *)((long)pSelf + 0xd0) = *(undefined8 *)param;
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: first audio pts = %ld\n",_InitializeVideoDecoder,"awplayer",
                 "CallbackProcess",0xb8f,*(long *)((long)pSelf + 0xd0));
        }
        iVar3 = PlayerHasVideo(pSelf);
        if (iVar3 == 0) {
          pthread_mutex_lock((pthread_mutex_t *)((long)pSelf + 0xe8));
          *(undefined8 *)((long)pSelf + 0xd8) = *(undefined8 *)((long)pSelf + 0xd0);
          (**(code **)(*(long *)((long)pSelf + 0x78) + 0x10))
                    (*(undefined8 *)((long)pSelf + 0x78),*(undefined8 *)((long)pSelf + 0xd8));
          (**(code **)(*(long *)((long)pSelf + 0x78) + 0x28))(*(undefined8 *)((long)pSelf + 0x78));
          pthread_mutex_unlock((pthread_mutex_t *)((long)pSelf + 0xe8));
        }
        else {
          nWaitTime_1 = 0;
          while (*(long *)((long)pSelf + 200) == -1) {
            if (((*(int *)((long)pSelf + 0xc0) != 0) || (3999999 < nWaitTime_1)) ||
               ((*(int *)((long)pSelf + 0x2d0) != 0 || (*(int *)((long)pSelf + 0x15c) != 0)))) {
              if (_GLOBAL_LOG_LEVEL < 6) {
                printf("%s: %s <%s:%u>: break audio video first sync.\n",_ReopenVideoEngine,
                       "awplayer","CallbackProcess",0xba6);
              }
              break;
            }
            usleep(10000);
            nWaitTime_1 = nWaitTime_1 + 10000;
          }
          if (((*(int *)((long)pSelf + 0xc0) != 0) && (nWaitTime_1 < 4000000)) &&
             (*(int *)((long)pSelf + 0x2d0) == 0)) {
            *(undefined8 *)((long)pSelf + 0xd0) = 0xffffffffffffffff;
            return 6;
          }
          pthread_mutex_lock((pthread_mutex_t *)((long)pSelf + 0xe8));
          iVar3 = (**(code **)(*(long *)((long)pSelf + 0x78) + 0x38))
                            (*(undefined8 *)((long)pSelf + 0x78));
          pthread_mutex_unlock((pthread_mutex_t *)((long)pSelf + 0xe8));
          if (iVar3 == 0x55) {
            lVar4 = (**(code **)(*(long *)((long)pSelf + 0x78) + 0x18))
                              (*(undefined8 *)((long)pSelf + 0x78));
            if (*(long *)((long)pSelf + 0xd0) < lVar4) {
              if (lVar4 - *(long *)((long)pSelf + 0xd0) < 0x4c4b41) {
                if (*(long *)((long)pSelf + 0xd0) + 50000 < lVar4) {
                  return 4;
                }
              }
              else {
                if (_GLOBAL_LOG_LEVEL < 6) {
                  printf("%s: %s <%s:%u>: timer had been started, current time = %ld,                                   nFirstVideoRenderPts == %ld, difference too big.\n"
                         ,_ReopenVideoEngine,"awplayer","CallbackProcess",0xcfc,lVar4,
                         *(long *)((long)pSelf + 200));
                }
                *(undefined8 *)((long)pSelf + 0xd8) = *(undefined8 *)((long)pSelf + 0xd0);
                (**(code **)(*(long *)((long)pSelf + 0x78) + 0x10))
                          (*(undefined8 *)((long)pSelf + 0x78),*(undefined8 *)((long)pSelf + 0xd8));
              }
            }
            else {
              nWaitTime_1 = 0;
              if (*(long *)((long)pSelf + 0xd0) - lVar4 < 0x4c4b41) {
                while (lVar7 = *(long *)((long)pSelf + 0xd0),
                      lVar4 = (**(code **)(*(long *)((long)pSelf + 0x78) + 0x18))
                                        (*(undefined8 *)((long)pSelf + 0x78)), lVar4 + 50000 < lVar7
                      ) {
                  if ((*(int *)((long)pSelf + 0xc0) != 0) || (3999999 < nWaitTime_1)) {
                    if (_GLOBAL_LOG_LEVEL < 6) {
                      printf("%s: %s <%s:%u>: break audio first frame waiting for clock.\n",
                             _ReopenVideoEngine,"awplayer","CallbackProcess",0xcc3);
                    }
                    break;
                  }
                  usleep(50000);
                  nWaitTime_1 = nWaitTime_1 + 50000;
                }
              }
              else {
                if (_GLOBAL_LOG_LEVEL < 6) {
                  printf("%s: %s <%s:%u>: nFirstAudioRenderPts %lld, nFirstVideoRenderPts %lld, difference too big.\n"
                         ,_ReopenVideoEngine,"awplayer","CallbackProcess",0xcd4,
                         *(longlong *)((long)pSelf + 0xd0),*(longlong *)((long)pSelf + 200));
                }
                *(undefined8 *)((long)pSelf + 0xd8) = *(undefined8 *)((long)pSelf + 0xd0);
                pthread_mutex_lock((pthread_mutex_t *)((long)pSelf + 0xe8));
                (**(code **)(*(long *)((long)pSelf + 0x78) + 0x10))
                          (*(undefined8 *)((long)pSelf + 0x78),*(undefined8 *)((long)pSelf + 0xd8));
                pthread_mutex_unlock((pthread_mutex_t *)((long)pSelf + 0xe8));
              }
            }
          }
          else if (*(long *)((long)pSelf + 200) == -1) {
            pthread_mutex_lock((pthread_mutex_t *)((long)pSelf + 0xe8));
            *(undefined8 *)((long)pSelf + 0xd8) = *(undefined8 *)((long)pSelf + 0xd0);
            (**(code **)(*(long *)((long)pSelf + 0x78) + 0x10))
                      (*(undefined8 *)((long)pSelf + 0x78),*(undefined8 *)((long)pSelf + 0xd8));
            (**(code **)(*(long *)((long)pSelf + 0x78) + 0x28))(*(undefined8 *)((long)pSelf + 0x78))
            ;
            pthread_mutex_unlock((pthread_mutex_t *)((long)pSelf + 0xe8));
          }
          else if (*(long *)((long)pSelf + 0xd0) < *(long *)((long)pSelf + 200)) {
            if (*(long *)((long)pSelf + 200) - *(long *)((long)pSelf + 0xd0) < 0x4c4b41) {
              if (50000 < *(long *)((long)pSelf + 200) - *(long *)((long)pSelf + 0xd0)) {
                return 4;
              }
              pthread_mutex_lock((pthread_mutex_t *)((long)pSelf + 0xe8));
              *(undefined8 *)((long)pSelf + 0xd8) = *(undefined8 *)((long)pSelf + 200);
              (**(code **)(*(long *)((long)pSelf + 0x78) + 0x10))
                        (*(undefined8 *)((long)pSelf + 0x78),*(undefined8 *)((long)pSelf + 0xd8));
              (**(code **)(*(long *)((long)pSelf + 0x78) + 0x28))
                        (*(undefined8 *)((long)pSelf + 0x78));
              pthread_mutex_unlock((pthread_mutex_t *)((long)pSelf + 0xe8));
            }
            else {
              if (_GLOBAL_LOG_LEVEL < 6) {
                printf("%s: %s <%s:%u>: nFirstAudioRenderPts %ld, nFirstVideoRenderPts %ld, difference too big.\n"
                       ,_ReopenVideoEngine,"awplayer","CallbackProcess",0xc8b,
                       *(long *)((long)pSelf + 0xd0),*(long *)((long)pSelf + 200));
              }
              pthread_mutex_lock((pthread_mutex_t *)((long)pSelf + 0xe8));
              *(undefined8 *)((long)pSelf + 0xd8) = *(undefined8 *)((long)pSelf + 0xd0);
              (**(code **)(*(long *)((long)pSelf + 0x78) + 0x10))
                        (*(undefined8 *)((long)pSelf + 0x78),*(undefined8 *)((long)pSelf + 0xd8));
              (**(code **)(*(long *)((long)pSelf + 0x78) + 0x28))
                        (*(undefined8 *)((long)pSelf + 0x78));
              pthread_mutex_unlock((pthread_mutex_t *)((long)pSelf + 0xe8));
            }
          }
          else if (*(long *)((long)pSelf + 0xd0) - *(long *)((long)pSelf + 200) < 0x4c4b41) {
            nWaitTime_1 = 0;
            while (*(long *)((long)pSelf + 200) + 50000 < *(long *)((long)pSelf + 0xd0)) {
              if ((*(int *)((long)pSelf + 0xc0) != 0) || (3999999 < nWaitTime_1)) {
                if (_GLOBAL_LOG_LEVEL < 6) {
                  printf("%s: %s <%s:%u>: break audio first frame waiting for clock.\n",
                         _ReopenVideoEngine,"awplayer","CallbackProcess",0xbef);
                }
                break;
              }
              usleep(50000);
              nWaitTime_1 = nWaitTime_1 + 50000;
            }
            if ((*(int *)((long)pSelf + 0xc0) != 0) && (nWaitTime_1 < 4000000)) {
              *(undefined8 *)((long)pSelf + 0xd0) = 0xffffffffffffffff;
              return 6;
            }
            pthread_mutex_lock((pthread_mutex_t *)((long)pSelf + 0xe8));
            if (*(long *)((long)pSelf + 200) < *(long *)((long)pSelf + 0xd0)) {
              *(undefined8 *)((long)pSelf + 0xd8) = *(undefined8 *)((long)pSelf + 0xd0);
            }
            else {
              *(undefined8 *)((long)pSelf + 0xd8) = *(undefined8 *)((long)pSelf + 200);
            }
            (**(code **)(*(long *)((long)pSelf + 0x78) + 0x10))
                      (*(undefined8 *)((long)pSelf + 0x78),*(undefined8 *)((long)pSelf + 0xd8));
            (**(code **)(*(long *)((long)pSelf + 0x78) + 0x28))(*(undefined8 *)((long)pSelf + 0x78))
            ;
            pthread_mutex_unlock((pthread_mutex_t *)((long)pSelf + 0xe8));
          }
          else {
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: nFirstAudioRenderPts %ld, nFirstVideoRenderPts %ld, difference is too big.\n"
                     ,_ReopenVideoEngine,"awplayer","CallbackProcess",0xc34,
                     *(long *)((long)pSelf + 0xd0),*(long *)((long)pSelf + 200));
            }
            *(undefined8 *)((long)pSelf + 0xd8) = *(undefined8 *)((long)pSelf + 0xd0);
            pthread_mutex_lock((pthread_mutex_t *)((long)pSelf + 0xe8));
            (**(code **)(*(long *)((long)pSelf + 0x78) + 0x10))
                      (*(undefined8 *)((long)pSelf + 0x78),*(undefined8 *)((long)pSelf + 0xd8));
            (**(code **)(*(long *)((long)pSelf + 0x78) + 0x28))(*(undefined8 *)((long)pSelf + 0x78))
            ;
            pthread_mutex_unlock((pthread_mutex_t *)((long)pSelf + 0xe8));
          }
        }
        *(undefined8 *)((long)pSelf + 0x138) = *(undefined8 *)((long)pSelf + 0xd0);
        *(undefined8 *)((long)pSelf + 0x118) = *(undefined8 *)((long)pSelf + 0xd0);
        nWaitTimeMs = 0;
      }
      else if (*(int *)((long)pSelf + 0x2ec) == 0) {
        lVar4 = *(long *)param;
        if ((*(long *)((long)pSelf + 0x130) == -1) ||
           (lVar4 < *(long *)((long)pSelf + 0x130) + -50000)) {
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: TIMER_DROP_AUDIO_DATA, nAudioPts=%lld ms, p->nPreVideoPts=%lld ms, diff=%lld ms\n"
                   ,_InitializeVideoDecoder,"awplayer","CallbackProcess",0xb82,lVar4 / 1000,
                   *(long *)((long)pSelf + 0x130) / 1000,
                   (*(long *)((long)pSelf + 0x130) - lVar4) / 1000);
          }
          *(undefined8 *)((long)pSelf + 0xd0) = 0xffffffffffffffff;
          nWaitTimeMs = 4;
        }
        else {
          *(undefined8 *)((long)pSelf + 0xd0) = *(undefined8 *)param;
          nWaitTimeMs = 0;
        }
      }
      else {
        nWaitTimeMs = 4;
      }
    }
    else {
      nWaitTimeMs = 4;
    }
    break;
  case 0x81:
    pthread_mutex_lock((pthread_mutex_t *)((long)pSelf + 0x168));
    *(undefined4 *)((long)pSelf + 0x160) = 1;
    if (((*(int *)((long)pSelf + 0x15c) == 1) || (iVar3 = PlayerHasVideo(pSelf), iVar3 == 0)) ||
       (*(int *)((long)pSelf + 0x2d0) == 1)) {
      if (*(long *)((long)pSelf + 0x78) != 0) {
        (**(code **)(*(long *)((long)pSelf + 0x78) + 0x30))(*(undefined8 *)((long)pSelf + 0x78));
      }
      if (*(long *)((long)pSelf + 0xb0) != 0) {
        (**(code **)((long)pSelf + 0xb0))(*(undefined8 *)((long)pSelf + 0xb8),0x400,0);
        *(undefined4 *)((long)pSelf + 0x15c) = 0;
        *(undefined4 *)((long)pSelf + 0x160) = 0;
      }
    }
    pthread_mutex_unlock((pthread_mutex_t *)((long)pSelf + 0x168));
    nWaitTimeMs = 0;
    break;
  case 0x82:
    pthread_mutex_lock((pthread_mutex_t *)((long)pSelf + 0xe8));
    lVar4 = *(long *)param;
    lVar7 = *(long *)((long)param + 8);
    lVar8 = (**(code **)(*(long *)((long)pSelf + 0x78) + 0x18))(*(undefined8 *)((long)pSelf + 0x78))
    ;
    lVar5 = lVar4 - lVar7;
    lVar6 = lVar5 - lVar8;
    if (0 < *(long *)((long)pSelf + 0x2f0)) {
      if (lVar4 < *(long *)((long)pSelf + 0x138) + *(long *)((long)pSelf + 0x2f0)) {
        pthread_mutex_unlock((pthread_mutex_t *)((long)pSelf + 0xe8));
        return 4;
      }
      *(undefined8 *)((long)pSelf + 0x2f0) = 0;
    }
    if (*(int *)((long)pSelf + 0x2ec) == 0) {
      if (*(int *)((long)pSelf + 0x198) == 0) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: notify audio pts %ld ms, curTime %ld ms, diff %ld ms, cacheTime %ld ms\n"
                 ,_pthread_join,"awplayer","CallbackProcess",0xe62,lVar4 / 1000,lVar8 / 1000,
                 lVar6 / 1000,lVar7 / 1000);
        }
        lVar7 = -lVar6;
        if (-1 < lVar6) {
          lVar7 = lVar6;
        }
        if ((5000000 < lVar7) &&
           ((*(long *)((long)pSelf + 0x138) + 5000000 < lVar4 ||
            (lVar4 + 5000000 < *(long *)((long)pSelf + 0x138))))) {
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: audio pts jump, maybe pts loop back or data lost.\n",
                   _ReopenVideoEngine,"awplayer","CallbackProcess",0xe70);
          }
          *(long *)((long)pSelf + 0xd8) = lVar5 - (lVar8 - *(long *)((long)pSelf + 0xd8));
        }
        lVar7 = -lVar6;
        if (-1 < lVar6) {
          lVar7 = lVar6;
        }
        if (lVar7 < 0x186a1) {
          if ((*(long *)((long)pSelf + 0x118) + 1000000 < lVar4) ||
             (lVar4 < *(long *)((long)pSelf + 0x118))) {
            if (*(float *)((long)pSelf + 0x98) == 1.0) {
              (*(code *)**(undefined8 **)((long)pSelf + 0x78))
                        (*(undefined8 *)((long)pSelf + 0x78),1000);
            }
            else if (lVar6 < 0xc351) {
              if (lVar6 < 0x9c41) {
                if (lVar6 < 0x7531) {
                  if (lVar6 < 0x4e21) {
                    if (lVar6 < 0x2711) {
                      if (lVar6 < 0x1389) {
                        if (lVar6 < -50000) {
                          (*(code *)**(undefined8 **)((long)pSelf + 0x78))
                                    (*(undefined8 *)((long)pSelf + 0x78),0x3e2);
                        }
                        else if (lVar6 < -40000) {
                          (*(code *)**(undefined8 **)((long)pSelf + 0x78))
                                    (*(undefined8 *)((long)pSelf + 0x78),0x3e3);
                        }
                        else if (lVar6 < -30000) {
                          (*(code *)**(undefined8 **)((long)pSelf + 0x78))
                                    (*(undefined8 *)((long)pSelf + 0x78),0x3e4);
                        }
                        else if (lVar6 < -20000) {
                          (*(code *)**(undefined8 **)((long)pSelf + 0x78))
                                    (*(undefined8 *)((long)pSelf + 0x78),0x3e5);
                        }
                        else if (lVar6 < -10000) {
                          (*(code *)**(undefined8 **)((long)pSelf + 0x78))
                                    (*(undefined8 *)((long)pSelf + 0x78),0x3e6);
                        }
                        else if (lVar6 < -5000) {
                          (*(code *)**(undefined8 **)((long)pSelf + 0x78))
                                    (*(undefined8 *)((long)pSelf + 0x78),999);
                        }
                        else {
                          (*(code *)**(undefined8 **)((long)pSelf + 0x78))
                                    (*(undefined8 *)((long)pSelf + 0x78),1000);
                        }
                      }
                      else {
                        (*(code *)**(undefined8 **)((long)pSelf + 0x78))
                                  (*(undefined8 *)((long)pSelf + 0x78),0x3e9);
                      }
                    }
                    else {
                      (*(code *)**(undefined8 **)((long)pSelf + 0x78))
                                (*(undefined8 *)((long)pSelf + 0x78),0x3ea);
                    }
                  }
                  else {
                    (*(code *)**(undefined8 **)((long)pSelf + 0x78))
                              (*(undefined8 *)((long)pSelf + 0x78),0x3eb);
                  }
                }
                else {
                  (*(code *)**(undefined8 **)((long)pSelf + 0x78))
                            (*(undefined8 *)((long)pSelf + 0x78),0x3ec);
                }
              }
              else {
                (*(code *)**(undefined8 **)((long)pSelf + 0x78))
                          (*(undefined8 *)((long)pSelf + 0x78),0x3ed);
              }
            }
            else {
              (*(code *)**(undefined8 **)((long)pSelf + 0x78))
                        (*(undefined8 *)((long)pSelf + 0x78),0x3ee);
            }
            *(long *)((long)pSelf + 0x118) = lVar4;
          }
        }
        else {
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: reset the timer to %.3f, time difference is %.3f\n",
                   _ReopenVideoEngine,"awplayer","CallbackProcess",0xe7d,(double)lVar5 / 1000000.0,
                   (double)lVar6 / 1000000.0);
          }
          (**(code **)(*(long *)((long)pSelf + 0x78) + 0x10))
                    (*(undefined8 *)((long)pSelf + 0x78),lVar5);
          *(long *)((long)pSelf + 0x118) = lVar4;
          *(long *)((long)pSelf + 0x2f8) = lVar4 - *(long *)((long)pSelf + 0x138);
          *(undefined8 *)((long)pSelf + 0x300) = *(undefined8 *)((long)pSelf + 0x138);
          *(long *)((long)pSelf + 0x308) = lVar4;
          lVar7 = -lVar6;
          if (-1 < lVar6) {
            lVar7 = lVar6;
          }
          if (2000000 < lVar7) {
            *(undefined4 *)((long)pSelf + 0x120) = 1;
            *(long *)((long)pSelf + 0x128) = lVar8;
          }
        }
        pthread_mutex_unlock((pthread_mutex_t *)((long)pSelf + 0xe8));
        *(long *)((long)pSelf + 0x138) = lVar4;
        nWaitTimeMs = 0;
      }
      else {
        *(long *)((long)pSelf + 0x138) = lVar4;
        pthread_mutex_unlock((pthread_mutex_t *)((long)pSelf + 0xe8));
        if (*(int *)((long)pSelf + 0x2ec) == 0) {
          if (*(long *)((long)pSelf + 0x138) < *(long *)((long)pSelf + 0x130) + -50000) {
            if (_GLOBAL_LOG_LEVEL < 4) {
              printf("%s: %s <%s:%u>: TIMER_DROP_AUDIO_DATA, nAudioPts=%lld ms, p->nPreVideoPts=%lld ms, diff=%lld ms\n"
                     ,_InitializeVideoDecoder,"awplayer","CallbackProcess",0xe55,lVar4 / 1000,
                     *(long *)((long)pSelf + 0x130) / 1000,
                     (*(long *)((long)pSelf + 0x130) - lVar4) / 1000);
            }
            *(undefined8 *)((long)pSelf + 0xd0) = 0xffffffffffffffff;
            nWaitTimeMs = 4;
          }
          else {
            nWaitTimeMs = 0;
          }
        }
        else {
          nWaitTimeMs = 4;
        }
      }
    }
    else {
      pthread_mutex_unlock((pthread_mutex_t *)((long)pSelf + 0xe8));
      nWaitTimeMs = 4;
    }
    break;
  case 0x83:
    if (*(long *)((long)pSelf + 0xb0) != 0) {
      nAudioInfo[0] = *(int *)((long)pSelf + 0x1c);
      nAudioInfo[1] = *(int *)param;
      nAudioInfo[2] = *(int *)((long)param + 4);
      if (*(int *)((long)param + 8) < 1) {
        nAudioInfo[3] = 320000;
      }
      else {
        nAudioInfo[3] = *(int *)((long)param + 8);
      }
      (**(code **)((long)pSelf + 0xb0))(*(undefined8 *)((long)pSelf + 0xb8),0x40a,nAudioInfo);
    }
    goto LAB_00120be4;
  case 0xa1:
    pthread_mutex_lock((pthread_mutex_t *)((long)pSelf + 0x168));
    *(undefined4 *)((long)pSelf + 0x2d8) = 1;
    if (*(long *)((long)pSelf + 0xb0) != 0) {
      (**(code **)((long)pSelf + 0xb0))(*(undefined8 *)((long)pSelf + 0xb8),0x408,0);
    }
    pthread_mutex_unlock((pthread_mutex_t *)((long)pSelf + 0x168));
    goto LAB_00120be4;
  case 0xa2:
    if (*(long *)((long)pSelf + 0x58) != 0) {
      SubtitleRenderCompSetEOS(*(SubtitleRenderComp **)((long)pSelf + 0x58));
    }
    nWaitTimeMs = 0;
    break;
  case 0xc0:
    lVar7 = *(long *)param;
    lVar4 = lVar7 + *(long *)((long)param + 8);
    iVar3 = (int)*(undefined8 *)((long)param + 0x10);
    lVar8 = (**(code **)(*(long *)((long)pSelf + 0x78) + 0x18))(*(undefined8 *)((long)pSelf + 0x78))
    ;
    if (*(int *)((long)pSelf + 0x198) == 0) {
      iVar1 = (**(code **)(*(long *)((long)pSelf + 0x78) + 0x38))
                        (*(undefined8 *)((long)pSelf + 0x78));
      if (iVar1 == 0x55) {
        if ((lVar8 < lVar7) || (lVar4 <= lVar8)) {
          iVar1 = SubtitleDecCompCurrentStreamIndex(*(SubtitleDecComp **)((long)pSelf + 0x70));
          iVar2 = SubtitleDecCompIsExternalSubtitle(*(SubtitleDecComp **)((long)pSelf + 0x70),iVar1)
          ;
          if (lVar8 < lVar7) {
            if (iVar3 == 0) {
              if (iVar2 == 0) {
                if (20000000 < lVar7 - lVar8) {
                  if (*(long *)((long)pSelf + 0x148) < lVar7) {
                    return -1;
                  }
                  iVar3 = SubtitleDecCompStreamBufferSize
                                    (*(SubtitleDecComp **)((long)pSelf + 0x70),iVar1);
                  iVar1 = SubtitleDecCompStreamDataSize
                                    (*(SubtitleDecComp **)((long)pSelf + 0x70),iVar1);
                  if (iVar3 == 0) {
                    if (_GLOBAL_LOG_LEVEL < 7) {
                      printf("%s: %s <%s:%u>: \x1b[40;31mmaybe external subtitle item.invalid!\x1b[0m\n"
                             ,_usleep,"awplayer","CallbackProcess",0xf2c);
                    }
                    return -1;
                  }
                  iVar2 = 0;
                  if (iVar3 != 0) {
                    iVar2 = (iVar1 * 100) / iVar3;
                  }
                  if (0x59 < iVar2) {
                    return -1;
                  }
                }
                nWaitTimeMs = (int)(((lVar7 - lVar8) + 999) / 1000);
              }
              else {
                nWaitTimeMs = (int)(((lVar7 - lVar8) + 999) / 1000);
              }
            }
            else {
              if (_GLOBAL_LOG_LEVEL < 6) {
                printf("%s: %s <%s:%u>: subtitle item had been showed but now pts seems not match, may be timer loop back.\n"
                       ,_ReopenVideoEngine,"awplayer","CallbackProcess",0xeed);
              }
              nWaitTimeMs = -1;
            }
          }
          else if (iVar3 == 0) {
            if (iVar2 == 0) {
              if (lVar8 - lVar4 < 0x1e8481) {
                nWaitTimeMs = -1;
              }
              else if (*(long *)((long)pSelf + 0x148) < lVar8) {
                iVar2 = SubtitleDecCompStreamBufferSize
                                  (*(SubtitleDecComp **)((long)pSelf + 0x70),iVar1);
                iVar1 = SubtitleDecCompStreamDataSize
                                  (*(SubtitleDecComp **)((long)pSelf + 0x70),iVar1);
                iVar3 = 0;
                if (iVar1 != 0) {
                  iVar3 = (iVar2 * 100) / iVar1;
                }
                if (iVar3 < 0x5a) {
                  nWaitTimeMs = 100;
                }
                else {
                  nWaitTimeMs = -1;
                }
              }
              else {
                nWaitTimeMs = -1;
              }
            }
            else {
              nWaitTimeMs = -1;
            }
          }
          else {
            nWaitTimeMs = -1;
          }
        }
        else {
          nWaitTimeMs = 0;
        }
      }
      else {
        nWaitTimeMs = 100;
      }
    }
    else {
      nWaitTimeMs = -1;
    }
    break;
  case 0xc1:
    if (*(long *)((long)pSelf + 0xb0) != 0) {
      (**(code **)((long)pSelf + 0xb0))(*(undefined8 *)((long)pSelf + 0xb8),0x404,param);
    }
    nWaitTimeMs = 0;
    break;
  case 0xc2:
    if (*(long *)((long)pSelf + 0xb0) != 0) {
      (**(code **)((long)pSelf + 0xb0))(*(undefined8 *)((long)pSelf + 0xb8),0x405,param);
    }
    nWaitTimeMs = 0;
    break;
  case 0xc3:
    nWaitTimeMs = 0;
    break;
  case 0xc4:
    (**(code **)((long)pSelf + 0xb0))(*(undefined8 *)((long)pSelf + 0xb8),0x40d,0);
LAB_00120be4:
    nWaitTimeMs = 0;
  }
  return nWaitTimeMs;
}

