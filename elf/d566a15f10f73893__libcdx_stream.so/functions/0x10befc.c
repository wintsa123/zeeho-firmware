// 功能：在互斥锁保护下等待条件变量通知。
// rea decompile_all
// name: __CdxHttpStreamRead
// address: 0x10befc
// body: available
// range: 0x10befc-0x10c467 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 __CdxHttpStreamRead(CdxStreamT *stream,void *buf,cdx_uint32 len)

{
  int iVar1;
  CdxStreamOpsS *param6;
  cdx_int64 cVar2;
  cdx_int64 cVar3;
  cdx_uint32 len_local;
  void *buf_local;
  CdxStreamT *stream_local;
  int tmpRet;
  cdx_int64 pos;
  CdxHttpStreamImplT *impl;
  CdxStreamT *__mptr;
  cdx_int64 endTime;
  cdx_int64 startTime;
  cdx_uint32 readSize;
  int ret;
  cdx_int64 totTime;
  
  totTime = 0;
  pthread_mutex_lock((pthread_mutex_t *)(stream + 0x13));
  if (*(int *)((long)&stream[8].ops + 4) == 0) {
    *(undefined4 *)&stream[0x1f].ops = 2;
    pthread_mutex_unlock((pthread_mutex_t *)(stream + 0x13));
    for (readSize = 0; readSize < len; readSize = readSize + ret) {
      if (*(int *)((long)&stream[8].ops + 4) != 0) {
        readSize = 0xffffffff;
        goto LAB_0010c430;
      }
      ret = CacheManagerRequestData
                      ((HttpCacheManagerT *)stream[1].ops,len - readSize,
                       (void *)((long)buf + (ulong)readSize));
      if (ret < 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mrequest data fail.\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","__CdxHttpStreamRead",0x8fa);
        }
        readSize = 0xffffffff;
        goto LAB_0010c430;
      }
      if (ret == 0) {
        pthread_mutex_lock((pthread_mutex_t *)(stream + 0x13));
        if (*(int *)((long)&stream[0x21].ops + 4) == 1) {
          *(undefined4 *)&stream[0x21].ops = 1;
          pthread_mutex_unlock((pthread_mutex_t *)(stream + 0x13));
          break;
        }
        pthread_mutex_unlock((pthread_mutex_t *)(stream + 0x13));
        if ((long)stream[9].ops < 1) {
          usleep(5000);
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: impl->totalSize =%lld\n",_pthread_join,"awplayer",
                   "__CdxHttpStreamRead",0x95d,(longlong)stream[9].ops);
          }
        }
        else {
          param6 = (CdxStreamOpsS *)CacheManagerGetReqDataPos((HttpCacheManagerT *)stream[1].ops);
          if (param6 == stream[9].ops) {
            *(undefined4 *)&stream[0x21].ops = 1;
            break;
          }
          iVar1 = streamDLStateIsError((CdxHttpStreamImplT *)stream);
          if (iVar1 == 1) {
            if (*(int *)&stream[8].ops == 0) break;
            if (_GLOBAL_LOG_LEVEL < 4) {
              printf("%s: %s <%s:%u>: reconnect at(%lld/%lld)\n",_pthread_key_create,"awplayer",
                     "__CdxHttpStreamRead",0x917,(longlong)stream[10].ops,(longlong)stream[9].ops);
            }
            while( true ) {
              cVar2 = GetNowUs();
              ret = seekReconnect((CdxHttpStreamImplT *)stream,(cdx_int64)stream[10].ops);
              if (ret < 0) {
                readSize = 0xffffffff;
                goto LAB_0010c430;
              }
              pthread_mutex_lock((pthread_mutex_t *)(stream + 0x13));
              while (*(int *)&stream[0x89].ops != 1) {
                pthread_cond_wait((pthread_cond_t *)(stream + 0x83),
                                  (pthread_mutex_t *)(stream + 0x13));
              }
              iVar1 = *(int *)((long)&stream[0x89].ops + 4);
              pthread_mutex_unlock((pthread_mutex_t *)(stream + 0x13));
              if (*(int *)((long)&stream[8].ops + 4) == 1) {
                readSize = 0xffffffff;
                goto LAB_0010c430;
              }
              if (iVar1 == 0) break;
              if (_GLOBAL_LOG_LEVEL < 4) {
                printf("%s: %s <%s:%u>: reconnect time: %lld s\n",_pthread_key_create,"awplayer",
                       "__CdxHttpStreamRead",0x93d,totTime / 1000000);
              }
              usleep(50000);
              cVar3 = GetNowUs();
              totTime = totTime + (cVar3 - cVar2);
              if (3599999999 < totTime) {
                if (_GLOBAL_LOG_LEVEL < 7) {
                  printf("%s: %s <%s:%u>: \x1b[40;31mreconnect failed, tried time:%d s, break.\x1b[0m\n"
                         ,_pthread_mutex_destroy,"awplayer","__CdxHttpStreamRead",0x945,0xe10);
                }
                readSize = 0xffffffff;
                goto LAB_0010c430;
              }
            }
            if (_GLOBAL_LOG_LEVEL < 4) {
              printf("%s: %s <%s:%u>: reconnect ok, continue read.\n",_pthread_key_create,"awplayer"
                     ,"__CdxHttpStreamRead",0x938);
            }
          }
          else {
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: readSize=%u, pos=%lld, totSize=%lld.\n",_pthread_join,
                     "awplayer","__CdxHttpStreamRead",0x956,readSize,(longlong)param6,
                     (longlong)stream[9].ops);
            }
            usleep(5000);
          }
        }
      }
    }
    stream[10].ops = (CdxStreamOpsS *)((long)&(stream[10].ops)->connect + (ulong)readSize);
    *(undefined4 *)&stream[0x1f].ops = 0;
LAB_0010c430:
    pthread_mutex_lock((pthread_mutex_t *)(stream + 0x13));
    *(undefined4 *)&stream[0x1f].ops = 0;
    pthread_mutex_unlock((pthread_mutex_t *)(stream + 0x13));
    pthread_cond_signal((pthread_cond_t *)(stream + 0x19));
  }
  else {
    pthread_mutex_unlock((pthread_mutex_t *)(stream + 0x13));
    readSize = 0xffffffff;
  }
  return readSize;
}

