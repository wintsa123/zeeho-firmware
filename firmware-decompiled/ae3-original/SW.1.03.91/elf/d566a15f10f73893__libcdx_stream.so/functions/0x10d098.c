// 功能：在互斥锁保护下等待条件变量通知。
// rea decompile_all
// name: __CdxHttpStreamSeek
// address: 0x10d098
// body: available
// range: 0x10d098-0x10d51f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 __CdxHttpStreamSeek(CdxStreamT *stream,cdx_int64 offset,cdx_int32 whence)

{
  cdx_uint32 cVar1;
  int iVar2;
  CdxStreamOpsS *pCVar3;
  cdx_int32 whence_local;
  cdx_int64 offset_local;
  CdxStreamT *stream_local;
  int tmpRet;
  CdxHttpStreamImplT *impl;
  CdxStreamT *__mptr;
  cdx_int64 fileLen;
  cdx_int32 ret;
  
  pthread_mutex_lock((pthread_mutex_t *)(stream + 0x13));
  if (*(int *)((long)&stream[8].ops + 4) != 0) {
    pthread_mutex_unlock((pthread_mutex_t *)(stream + 0x13));
    return -1;
  }
  *(undefined4 *)&stream[0x1f].ops = 3;
  pthread_mutex_unlock((pthread_mutex_t *)(stream + 0x13));
  pCVar3 = stream[9].ops;
  if (whence == 1) {
    offset_local = (long)&(stream[10].ops)->connect + offset;
  }
  else if (whence == 2) {
    if ((long)pCVar3 < 1) {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: bad fileLen, maybe live stream.\n",_usleep,"awplayer",
               "__CdxHttpStreamSeek",0xab6);
      }
      ret = -1;
      goto LAB_0010d4e8;
    }
    offset_local = (long)&pCVar3->connect + offset;
  }
  else {
    if (whence != 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mshould not be here.\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","__CdxHttpStreamSeek",0xabf);
      }
      ret = -1;
      goto LAB_0010d4e8;
    }
    cVar1 = CdxStreamAttribute(stream);
    offset_local = offset;
    if (((cVar1 & 1) == 0) && (0 < (long)stream[0x26].ops)) {
      offset_local = (long)&(stream[0x26].ops)->connect + offset;
    }
  }
  if ((((long)pCVar3 < 1) || (offset_local < (long)pCVar3)) && (-1 < offset_local)) {
    if ((CdxStreamOpsS *)offset_local == stream[10].ops) {
      ret = 0;
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: offset[%lld] == impl->readPos[%lld]\n",_pthread_join,"awplayer",
               "__CdxHttpStreamSeek",0xacf,offset_local,(longlong)stream[10].ops);
      }
    }
    else {
      iVar2 = CacheManagerSeekTo((HttpCacheManagerT *)stream[1].ops,offset_local);
      if (iVar2 < 0) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: seek reconnect, offset=%lld.\n",_pthread_join,"awplayer",
                 "__CdxHttpStreamSeek",0xad6,offset_local);
        }
        while (ret = seekReconnect((CdxHttpStreamImplT *)stream,offset_local), -1 < ret) {
          pthread_mutex_lock((pthread_mutex_t *)(stream + 0x13));
          while (*(int *)&stream[0x89].ops != 1) {
            pthread_cond_wait((pthread_cond_t *)(stream + 0x83),(pthread_mutex_t *)(stream + 0x13));
          }
          iVar2 = *(int *)((long)&stream[0x89].ops + 4);
          pthread_mutex_unlock((pthread_mutex_t *)(stream + 0x13));
          if (*(int *)((long)&stream[8].ops + 4) == 1) {
            ret = -1;
            goto LAB_0010d4e8;
          }
          if (iVar2 == 0) goto LAB_0010d4e8;
          usleep(50000);
        }
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: check.\n",_usleep,"awplayer","__CdxHttpStreamSeek",0xadc);
        }
      }
      else {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: seek in cache, offset=%lld\n",_pthread_join,"awplayer",
                 "__CdxHttpStreamSeek",0xaf9,offset_local);
        }
        stream[10].ops = (CdxStreamOpsS *)offset_local;
        ret = 0;
      }
    }
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mbad offset(%lld), fileLen(%lld), stream(%p)\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","__CdxHttpStreamSeek",0xac7,offset_local,pCVar3,
             stream);
    }
    ret = -1;
  }
LAB_0010d4e8:
  pthread_mutex_lock((pthread_mutex_t *)(stream + 0x13));
  *(undefined4 *)&stream[0x1f].ops = 0;
  pthread_mutex_unlock((pthread_mutex_t *)(stream + 0x13));
  pthread_cond_signal((pthread_cond_t *)(stream + 0x19));
  return ret;
}

