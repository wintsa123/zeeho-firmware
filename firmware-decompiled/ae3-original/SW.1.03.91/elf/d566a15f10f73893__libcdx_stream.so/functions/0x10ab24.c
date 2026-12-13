// 功能：功能未能确认；可见对 AwMessageQueueGetMessage、GetNowUs 的调用。
// rea decompile_all
// name: partDownload
// address: 0x10ab24
// body: available
// range: 0x10ab24-0x10b6bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * partDownload(void *pArg)

{
  uintptr_t __sem;
  uintptr_t uVar1;
  int iVar2;
  cdx_int64 cVar3;
  cdx_int64 cVar4;
  void *pArg_local;
  int retPrepared;
  cdx_int64 lastNotifyTime;
  AwMessage msg;
  cdx_int64 delayTimeUs;
  int *pReplyValue;
  sem_t *pReplySem;
  cdx_int64 startTimeUs;
  DownloadCtxT *dlCtx;
  int ret;
  
  lastNotifyTime = 0;
LAB_0010ab3c:
  do {
    while (iVar2 = AwMessageQueueGetMessage(*(undefined8 *)((long)pArg + 0x18),&msg), iVar2 < 0) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: get message fail.\n",_usleep,"awplayer","partDownload",0x739);
      }
    }
    while( true ) {
      while( true ) {
        cVar3 = GetNowUs();
        uVar1 = msg.params[1];
        __sem = msg.params[0];
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: msg.messageId=%x\n",_pthread_join,"awplayer","partDownload",0x740,
                 msg.messageId);
        }
        if (msg.messageId != 0x101) break;
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: process message HTTP_COMMAND_PREPARE.\n",_pthread_key_create,
                 "awplayer","partDownload",0x743);
        }
        *(undefined4 *)((long)pArg + 0x1a0) = 1;
        *(undefined4 *)((long)pArg + 0x1e4) = 0;
        (**(code **)((long)pArg + 0x98))
                  (*(undefined8 *)((long)pArg + 0xa0),0x116,(long)pArg + 0x1e4,1);
        do {
          *(undefined4 *)((long)pArg + 0x240) = 0;
          iVar2 = CacheManagerRequestCache
                            (*(HttpCacheManagerT **)((long)pArg + 0xa8),
                             (HttpCacheT **)((long)pArg + 0x1d0));
          if (iVar2 != -1) {
            if (iVar2 == -2) {
              cVar4 = GetNowUs();
              BandwidthEst(*(HttpBandwidthT **)((long)pArg + 0x238),0,cVar4 - cVar3);
            }
            else {
              *(undefined4 *)((long)pArg + 8) = 1;
              CacheManagerGetCacheRange
                        (*(HttpCacheManagerT **)((long)pArg + 0xa8),
                         *(HttpCacheT **)((long)pArg + 0x1d0),(cdx_int64 *)((long)pArg + 0xb8),
                         (cdx_int64 *)((long)pArg + 0xc0));
              if (_GLOBAL_LOG_LEVEL < 3) {
                printf("%s: %s <%s:%u>: dlCtx->startPos=%lld, dlCtx->endPos=%lld\n",_pthread_join,
                       "awplayer","partDownload",0x765,*(longlong *)((long)pArg + 0xb8),
                       *(longlong *)((long)pArg + 0xc0));
              }
              iVar2 = handlePrepare(pArg);
              retPrepared = 0;
              if (iVar2 < 0) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mhandlePrepare fail.\x1b[0m\n",
                         _pthread_mutex_destroy,"awplayer","partDownload",0x774);
                }
                retPrepared = -1;
                *(undefined4 *)((long)pArg + 0x1a0) = 2;
                (**(code **)((long)pArg + 0x98))
                          (*(undefined8 *)((long)pArg + 0xa0),0x113,&retPrepared,1);
              }
              else {
                *(undefined4 *)((long)pArg + 0x1a0) = 0;
                (**(code **)((long)pArg + 0x98))
                          (*(undefined8 *)((long)pArg + 0xa0),0x113,&retPrepared,1);
                httpStreamRecv(*(AwMessageQueue **)((long)pArg + 0x18));
                cVar4 = GetNowUs();
                BandwidthEst(*(HttpBandwidthT **)((long)pArg + 0x238),0,cVar4 - cVar3);
              }
            }
            goto LAB_0010ab3c;
          }
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: no cache now, wait...\n",_pthread_join,"awplayer","partDownload"
                   ,0x74f);
          }
          iVar2 = AwMessageQueueTryGetMessage(*(undefined8 *)((long)pArg + 0x18),&msg,0x32);
        } while (iVar2 != 0);
        cVar4 = GetNowUs();
        BandwidthEst(*(HttpBandwidthT **)((long)pArg + 0x238),0,cVar4 - cVar3);
      }
      if (msg.messageId != 0x102) {
        if (msg.messageId == 0x103) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: HTTP_COMMAND_PAUSE\n",_pthread_join,"awplayer","partDownload",
                   0x805);
          }
          *(undefined4 *)((long)pArg + 0x1dc) = 0;
          *(undefined4 *)((long)pArg + 8) = 0;
          if (*(long *)((long)pArg + 200) != 0) {
            if ((*(int *)((long)pArg + 0x1e4) == 1) && (*(int *)((long)pArg + 400) == 1)) {
              CdxStreamControl(*(CdxStreamT **)((long)pArg + 200),0x122,(void *)0x0);
            }
            CdxStreamClose(*(CdxStreamT **)((long)pArg + 200));
            *(undefined8 *)((long)pArg + 200) = 0;
            *(undefined4 *)((long)pArg + 0x1a0) = 1;
          }
          if (uVar1 != 0) {
            *(undefined4 *)uVar1 = 0;
          }
          if (__sem != 0) {
            sem_post((sem_t *)__sem);
          }
        }
        else if (msg.messageId == 0x104) {
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: HTTP_COMMAND_QUIT\n",_pthread_key_create,"awplayer",
                   "partDownload",0x818);
          }
          *(undefined4 *)((long)pArg + 0x1dc) = 0;
          *(undefined4 *)((long)pArg + 8) = 0;
          if (*(long *)((long)pArg + 200) != 0) {
            if ((*(int *)((long)pArg + 0x1e4) == 1) && (*(int *)((long)pArg + 400) == 1)) {
              CdxStreamControl(*(CdxStreamT **)((long)pArg + 200),0x122,(void *)0x0);
            }
            CdxStreamClose(*(CdxStreamT **)((long)pArg + 200));
            *(undefined8 *)((long)pArg + 200) = 0;
            *(undefined4 *)((long)pArg + 0x1a0) = 1;
          }
          if (uVar1 != 0) {
            *(undefined4 *)uVar1 = 0;
          }
          if (__sem != 0) {
            sem_post((sem_t *)__sem);
          }
          return (void *)0x0;
        }
        goto LAB_0010ab3c;
      }
      if (*(int *)((long)pArg + 0x1a0) != 0) goto LAB_0010ab3c;
      dlPrintCacheState(1000,&lastNotifyTime,pArg);
      ret = handleRecv(pArg);
      if (ret < 0) {
        if (ret == -2) {
          httpStreamRecv(*(AwMessageQueue **)((long)pArg + 0x18));
        }
        else {
          if ((*(int *)((long)pArg + 0x1a0) == 2) && (_GLOBAL_LOG_LEVEL < 6)) {
            printf("%s: %s <%s:%u>: DL_STATE_ERROR\n",_usleep,"awplayer","partDownload",0x794);
          }
          cVar4 = GetNowUs();
          BandwidthEst(*(HttpBandwidthT **)((long)pArg + 0x238),0,cVar4 - cVar3);
        }
        goto LAB_0010ab3c;
      }
      if ((*(int *)((long)pArg + 0x1a0) != 3) &&
         ((*(int *)((long)pArg + 0xb0) != 1 ||
          (iVar2 = CacheManagerCacheIsFull
                             (*(HttpCacheManagerT **)((long)pArg + 0xa8),
                              *(HttpCacheT **)((long)pArg + 0x1d0)), iVar2 != 1)))) {
        if (*(int *)((long)pArg + 0x1a0) == 0) {
          httpStreamRecv(*(AwMessageQueue **)((long)pArg + 0x18));
        }
        else if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: dlCtx->dlState(%d)\n",_pthread_key_create,"awplayer",
                 "partDownload",0x7fc,*(int *)((long)pArg + 0x1a0));
        }
        goto LAB_0010b48c;
      }
      if (*(int *)((long)pArg + 0xb0) != 1) {
        (**(code **)((long)pArg + 0x98))(*(undefined8 *)((long)pArg + 0xa0),0x112,0,1);
      }
      iVar2 = CacheManagerCheckCacheUseup(*(HttpCacheManagerT **)((long)pArg + 0xa8));
      if (((iVar2 == 1) ||
          ((((*(int *)((long)pArg + 0xb0) == 1 &&
             (*(long *)((long)pArg + 0x108) == *(long *)((long)pArg + 0x100))) &&
            (*(int *)((long)pArg + 0x110) != 1)) && (*(int *)((long)pArg + 0x114) != 1)))) ||
         (*(int *)((long)pArg + 0x1e8) == 1)) break;
      if (*(int *)((long)pArg + 0xb0) != 1) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: download next part.\n",_pthread_join,"awplayer","partDownload",
                 0x7ee);
        }
        clrDownloadInfo(pArg);
        *(undefined4 *)((long)pArg + 8) = 0;
        httpStreamPrepare(pArg);
        goto LAB_0010b48c;
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: oneThread, go on request cache and download.\n",_pthread_join,
               "awplayer","partDownload",0x7c7);
      }
      if (*(int *)((long)pArg + 0x1a0) == 3) {
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: EOS...\n",_pthread_key_create,"awplayer","partDownload",0x7ca);
        }
        *(undefined4 *)((long)pArg + 0x1e4) = 1;
        (**(code **)((long)pArg + 0x98))
                  (*(undefined8 *)((long)pArg + 0xa0),0x116,(long)pArg + 0x1e4,1);
        goto LAB_0010ab3c;
      }
      do {
        *(undefined4 *)((long)pArg + 0x240) = 0;
        ret = CacheManagerRequestCache
                        (*(HttpCacheManagerT **)((long)pArg + 0xa8),
                         (HttpCacheT **)((long)pArg + 0x1d0));
        if (ret != -1) {
          if (ret != -2) {
            CacheManagerGetCacheRange
                      (*(HttpCacheManagerT **)((long)pArg + 0xa8),
                       *(HttpCacheT **)((long)pArg + 0x1d0),(cdx_int64 *)((long)pArg + 0xb8),
                       (cdx_int64 *)((long)pArg + 0xc0));
            httpStreamRecv(*(AwMessageQueue **)((long)pArg + 0x18));
            goto LAB_0010b48c;
          }
          cVar4 = GetNowUs();
          BandwidthEst(*(HttpBandwidthT **)((long)pArg + 0x238),0,cVar4 - cVar3);
          goto LAB_0010ab3c;
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: no cache now, wait...\n",_pthread_join,"awplayer","partDownload",
                 0x7d6);
        }
        iVar2 = AwMessageQueueTryGetMessage(*(undefined8 *)((long)pArg + 0x18),&msg,0x32);
      } while (iVar2 != 0);
      cVar4 = GetNowUs();
      BandwidthEst(*(HttpBandwidthT **)((long)pArg + 0x238),0,cVar4 - cVar3);
    }
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: dl the last part finish.\n",_pthread_key_create,"awplayer",
             "partDownload",0x7aa);
    }
    *(undefined4 *)((long)pArg + 0x1e4) = 1;
    (**(code **)((long)pArg + 0x98))(*(undefined8 *)((long)pArg + 0xa0),0x116,(long)pArg + 0x1e4,1);
    cVar4 = GetNowUs();
    *(cdx_int64 *)((long)pArg + 0x1f8) = cVar4;
    *(long *)((long)pArg + 0x200) =
         (*(long *)((long)pArg + 0x1f8) - *(long *)((long)pArg + 0x1f0)) / 1000;
LAB_0010b48c:
    cVar4 = GetNowUs();
    BandwidthEst(*(HttpBandwidthT **)((long)pArg + 0x238),ret,cVar4 - cVar3);
  } while( true );
}

