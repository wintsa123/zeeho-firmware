// 功能：处理 Recv。
// rea decompile_all
// name: handleRecv
// address: 0x10a0ec
// body: available
// range: 0x10a0ec-0x10a427 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int handleRecv(DownloadCtxT *d)

{
  cdx_int32 cVar1;
  int iVar2;
  DownloadCtxT *d_local;
  HttpCacheNodeT node;
  cdx_int32 ret;
  cdx_int32 recvSize;
  
  recvSize = 0x8000;
  if (d->exit == 1) {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: exit handleRecv.\n",_pthread_join,"awplayer","handleRecv",0x63d);
    }
    cVar1 = -1;
  }
  else {
    memset(&node,0,0x18);
    if (0 < d->tempSize) {
      recvSize = d->tempSize;
    }
    node.pData = calloc(1,(long)recvSize);
    if (node.pData == (uchar *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mmalloc fail, size(%d)\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","handleRecv",0x646,(ulong)(uint)recvSize);
      }
      cVar1 = -1;
    }
    else {
      cVar1 = StreamRead(d,node.pData,recvSize);
      if (((d->chunkedFlag != 0) || (d->compressed != 0)) && (d->dlState == 3)) {
        d->bDlfcc = 1;
      }
      if (cVar1 < 1) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mstream read fail.\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","handleRecv",0x651);
        }
        free(node.pData);
      }
      else {
        node.nLength = cVar1;
        iVar2 = CacheManagerAddData(d->cacheManager,d->httpCache,&node);
        if (iVar2 < 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31madd data fail.\x1b[0m\n",_pthread_mutex_destroy,
                   "awplayer","handleRecv",0x65a);
          }
          cVar1 = -1;
        }
        else {
          d->bufPos = d->bufPos + (long)cVar1;
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: cM=%p, d->bufPos=%lld, d->httpCache(%lld,%lld), size=%d\n",
                   _pthread_join,"awplayer","handleRecv",0x660,d->cacheManager,d->bufPos,
                   d->httpCache->nStartPos,d->httpCache->nEndPos,d->httpCache->nWriteSize);
          }
          d->tempSize = recvSize - node.nLength;
          if (0 < d->tempSize) {
            CacheManagerCacheNodeNumInc(d->cacheManager,d->httpCache);
          }
        }
      }
    }
  }
  return cVar1;
}

