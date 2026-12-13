// 功能：功能未能确认；可见对 cacheFifoTooFull 的调用。
// rea decompile_all
// name: CacheManagerRequestCache
// address: 0x111f4c
// body: available
// range: 0x111f4c-0x112507 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int CacheManagerRequestCache(HttpCacheManagerT *p,HttpCacheT **ppCache)

{
  HttpCacheT *pHVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  HttpCacheT **ppCache_local;
  HttpCacheManagerT *p_local;
  HttpCacheT *pCache;
  int nWritePos;
  HttpCacheNodeT *node;
  
  if ((p == (HttpCacheManagerT *)0x0) || (ppCache == (HttpCacheT **)0x0)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mcheck param.\x1b[0m\n",_pthread_mutex_destroy,"httpUtils",
             "CacheManagerRequestCache",0x1a6);
    }
    iVar4 = -2;
  }
  else {
    *ppCache = (HttpCacheT *)0x0;
    pthread_mutex_lock((pthread_mutex_t *)p);
    if (p->bUseup == 1) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: cache used up.\n",_pthread_join,"httpUtils",
               "CacheManagerRequestCache",0x1b0);
      }
      pthread_mutex_unlock((pthread_mutex_t *)p);
      iVar4 = -2;
    }
    else {
      iVar4 = cacheFifoTooFull(&p->cacheFifo);
      if (iVar4 == 0) {
        iVar4 = (p->cacheFifo).nWritePos;
        pHVar1 = (p->cacheFifo).pCaches + iVar4;
        node = pHVar1->pOriHead;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: pCaches=%p, nWritePos=%d, node=%p\n",_pthread_join,"httpUtils",
                 "CacheManagerRequestCache",0x1c0,pHVar1,iVar4,node);
        }
        while (node != (HttpCacheNodeT *)0x0) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: will free node[%p]...\n",_pthread_join,"httpUtils",
                   "CacheManagerRequestCache",0x1c3,node);
          }
          pHVar1->pOriHead = node->pNext;
          free(node->pData);
          node->pData = (uchar *)0x0;
          free(node);
          node = pHVar1->pOriHead;
        }
        pHVar1 = (p->cacheFifo).pCaches + iVar4;
        memset(pHVar1,0,0x88);
        pHVar1->nStartPos = p->nStartCachePos;
        if ((p->nTotalSize < 1) || (pHVar1->nStartPos < p->nTotalSize)) {
          pHVar1->nEndPos = pHVar1->nStartPos + (long)p->nCacheSize + -1;
          if ((0 < p->nTotalSize) && (p->nTotalSize <= pHVar1->nEndPos)) {
            pHVar1->nEndPos = p->nTotalSize + -1;
          }
          if (((0 < p->nTotalSize) && (pHVar1->nEndPos == p->nTotalSize + -1)) &&
             (p->bUseup = 1, _GLOBAL_LOG_LEVEL < 3)) {
            printf("%s: %s <%s:%u>: cache useup 1.\n",_pthread_join,"httpUtils",
                   "CacheManagerRequestCache",0x1df);
          }
          iVar2 = 0;
          if ((long)p->nNodeSize != 0) {
            iVar2 = (int)((pHVar1->nEndPos - pHVar1->nStartPos) / (long)p->nNodeSize);
          }
          pHVar1->nNodeNum = iVar2 + 1;
          pHVar1->nCacheSize = p->nCacheSize;
          *ppCache = pHVar1;
          iVar2 = (p->cacheFifo).nCacheNum;
          iVar3 = 0;
          if (iVar2 != 0) {
            iVar3 = (iVar4 + 1) / iVar2;
          }
          (p->cacheFifo).nWritePos = (iVar4 + 1) - iVar3 * iVar2;
          p->nStartCachePos = pHVar1->nEndPos + 1;
          if (((0 < p->nTotalSize) && (p->nStartCachePos == p->nTotalSize)) &&
             (p->bUseup = 1, _GLOBAL_LOG_LEVEL < 3)) {
            printf("%s: %s <%s:%u>: cache useup 1.\n",_pthread_join,"httpUtils",
                   "CacheManagerRequestCache",0x1ed);
          }
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: request cache pCache(%p), p->cacheFifo.nWritePos=%d, pCache->nCacheSize=%d, pCache->nNodeNum=%d, nNodeSize=%d, s-e(%lld, %lld)\n"
                   ,_pthread_join,"httpUtils","CacheManagerRequestCache",499,pHVar1,
                   (p->cacheFifo).nWritePos + -1,pHVar1->nCacheSize,pHVar1->nNodeNum,p->nNodeSize,
                   pHVar1->nStartPos,pHVar1->nEndPos);
          }
          pthread_mutex_unlock((pthread_mutex_t *)p);
          iVar4 = 0;
        }
        else {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mcheck, pCache->nStartPos(%lld), p->nTotalSize(%lld).\x1b[0m\n"
                   ,_pthread_mutex_destroy,"httpUtils","CacheManagerRequestCache",0x1d1,
                   pHVar1->nStartPos,p->nTotalSize);
          }
          pthread_mutex_unlock((pthread_mutex_t *)p);
          iVar4 = -2;
        }
      }
      else {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: so many data, wait.\n",_pthread_join,"httpUtils",
                 "CacheManagerRequestCache",0x1b7);
        }
        pthread_mutex_unlock((pthread_mutex_t *)p);
        iVar4 = -1;
      }
    }
  }
  return iVar4;
}

