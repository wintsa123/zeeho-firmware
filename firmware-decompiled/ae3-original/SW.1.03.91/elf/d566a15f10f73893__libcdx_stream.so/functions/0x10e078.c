// 功能：在互斥锁保护下等待条件变量通知。
// rea decompile_all
// name: __CdxHttpStreamConnect
// address: 0x10e078
// body: available
// range: 0x10e078-0x10e7d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 __CdxHttpStreamConnect(CdxStreamT *stream)

{
  char *param1;
  cdx_int32 cVar1;
  int iVar2;
  int iVar3;
  HttpCacheManagerT *pHVar4;
  CdxStreamOpsS *pCVar5;
  undefined8 uVar6;
  HttpBandwidthT *pHVar7;
  long lVar8;
  long lVar9;
  CdxStreamT *stream_local;
  cdx_int64 t0;
  int tmpRet;
  int parts;
  CdxHttpStreamImplT *impl;
  CdxStreamT *__mptr;
  cdx_int32 result;
  int i;
  cdx_int64 totSize;
  
  pthread_mutex_lock((pthread_mutex_t *)(stream + 0x13));
  if (*(int *)((long)&stream[8].ops + 4) == 0) {
    *(undefined4 *)&stream[0x1f].ops = 1;
    pthread_mutex_unlock((pthread_mutex_t *)(stream + 0x13));
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: impl->baseOffset=%lld\n",_pthread_join,"awplayer",
             "__CdxHttpStreamConnect",0xc4c,(longlong)stream[0x26].ops);
    }
    totSize = (cdx_int64)stream[9].ops;
    if ((*(int *)&stream[0x27].ops != 0) || (*(int *)&stream[0x12].ops != 0)) {
      totSize = -1;
    }
    pHVar4 = CacheManagerCreate(0x14,0x80000,totSize,0x8000,0);
    stream[1].ops = (CdxStreamOpsS *)pHVar4;
    if (stream[1].ops == (CdxStreamOpsS *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mcreate cache manager fail.\x1b[0m\n",
               _pthread_mutex_destroy,"awplayer","__CdxHttpStreamConnect",0xc54);
      }
      *(undefined4 *)((long)&stream[7].ops + 4) = 2;
    }
    else {
      iVar2 = threadNum((CdxHttpStreamImplT *)stream);
      pCVar5 = calloc((long)iVar2,0x248);
      stream[0x38].ops = pCVar5;
      *(int *)&stream[0x39].ops = iVar2;
      for (i = 0; i < iVar2; i = i + 1) {
        *(int *)((long)stream[0x38].ops + (long)i * 0x248) = i;
        *(undefined4 *)((long)stream[0x38].ops + (long)i * 0x248 + 4) = 0x80000;
        pCVar5 = stream[0x38].ops;
        uVar6 = AwMessageQueueCreate__(4,"httpDownload",0x30);
        *(undefined8 *)((long)pCVar5 + (long)i * 0x248 + 0x18) = uVar6;
        if (*(long *)((long)stream[0x38].ops + (long)i * 0x248 + 0x18) == 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mcreate message queue failed.\x1b[0m\n",
                   _pthread_mutex_destroy,"awplayer","__CdxHttpStreamConnect",0xc66);
          }
          *(undefined4 *)((long)&stream[7].ops + 4) = 2;
          goto LAB_0010e770;
        }
        sem_init((sem_t *)((long)stream[0x38].ops + (long)i * 0x248 + 0x1b0),0,0);
        pCVar5 = stream[0x38].ops;
        pHVar7 = CreateBandwidthEst(100);
        *(HttpBandwidthT **)((long)pCVar5 + (long)i * 0x248 + 0x238) = pHVar7;
        if (*(long *)((long)stream[0x38].ops + (long)i * 0x248 + 0x238) == 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mcreate bandwidthEst failed.\x1b[0m\n",
                   _pthread_mutex_destroy,"awplayer","__CdxHttpStreamConnect",0xc6f);
          }
          *(undefined4 *)((long)&stream[7].ops + 4) = 2;
          goto LAB_0010e770;
        }
        iVar3 = setInfoToDlctx((DownloadCtxT *)((long)stream[0x38].ops + (long)i * 0x248),
                               (CdxHttpStreamImplT *)stream);
        if (iVar3 < 0) {
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: set info failed.\n",_usleep,"awplayer","__CdxHttpStreamConnect",
                   0xc76);
          }
          *(undefined4 *)((long)&stream[7].ops + 4) = 2;
          goto LAB_0010e770;
        }
        iVar3 = pthread_create((pthread_t *)((long)stream[0x38].ops + (long)i * 0x248 + 0x10),
                               (pthread_attr_t *)0x0,partDownload,
                               (void *)((long)stream[0x38].ops + (long)i * 0x248));
        if (iVar3 != 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mcreate thread failed.\x1b[0m\n",
                   _pthread_mutex_destroy,"awplayer","__CdxHttpStreamConnect",0xc7f);
          }
          if (*(long *)((long)stream[0x38].ops + (long)i * 0x248 + 0x18) != 0) {
            AwMessageQueueDestroy(*(undefined8 *)((long)stream[0x38].ops + (long)i * 0x248 + 0x18));
            *(undefined8 *)((long)stream[0x38].ops + (long)i * 0x248 + 0x18) = 0;
          }
          *(undefined4 *)((long)&stream[7].ops + 4) = 2;
          goto LAB_0010e770;
        }
        httpSetCallback((void *)((long)stream[0x38].ops + (long)i * 0x248),httpCallbackProcess,
                        stream);
        httpStreamPrepare((DownloadCtxT *)((long)stream[0x38].ops + (long)i * 0x248));
      }
      pthread_mutex_lock((pthread_mutex_t *)(stream + 0x13));
      while (*(int *)&stream[0x89].ops != 1) {
        pthread_cond_wait((pthread_cond_t *)(stream + 0x83),(pthread_mutex_t *)(stream + 0x13));
      }
      iVar2 = *(int *)((long)&stream[0x89].ops + 4);
      pthread_mutex_unlock((pthread_mutex_t *)(stream + 0x13));
      if (iVar2 == 0) {
        lVar8 = CdxGetNowUs();
        iVar2 = CdxGetProbeData((CdxHttpStreamImplT *)stream);
        param1 = _pthread_join;
        if (iVar2 < 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mget probe data failed.\x1b[0m\n",
                   _pthread_mutex_destroy,"awplayer","__CdxHttpStreamConnect",0xc9f);
          }
          *(undefined4 *)((long)&stream[7].ops + 4) = 2;
        }
        else if (_GLOBAL_LOG_LEVEL < 3) {
          lVar9 = CdxGetNowUs();
          printf("%s: %s <%s:%u>: CdxGetProbeData time:%lld ms, %u Bytes\n",param1,"awplayer",
                 "__CdxHttpStreamConnect",0xca3,(lVar9 - lVar8) / 1000,*(uint *)&stream[5].ops);
        }
      }
      else {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: partDownload failed.\n",_usleep,"awplayer",
                 "__CdxHttpStreamConnect",0xc96);
        }
        *(undefined4 *)((long)&stream[7].ops + 4) = 2;
      }
    }
LAB_0010e770:
    pthread_mutex_lock((pthread_mutex_t *)(stream + 0x13));
    *(undefined4 *)&stream[0x1f].ops = 0;
    pthread_mutex_unlock((pthread_mutex_t *)(stream + 0x13));
    pthread_cond_signal((pthread_cond_t *)(stream + 0x19));
    if ((*(int *)((long)&stream[7].ops + 4) == 2) || (*(int *)((long)&stream[8].ops + 4) == 1)) {
      cVar1 = -1;
    }
    else {
      cVar1 = 0;
    }
  }
  else {
    pthread_mutex_unlock((pthread_mutex_t *)(stream + 0x13));
    cVar1 = -1;
  }
  return cVar1;
}

