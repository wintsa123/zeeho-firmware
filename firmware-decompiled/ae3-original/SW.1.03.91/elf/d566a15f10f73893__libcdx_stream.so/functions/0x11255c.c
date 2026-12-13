// 功能：功能未能确认；可见对 pthread_mutex_lock、printf 的调用。
// rea decompile_all
// name: CacheManagerSeekTo
// address: 0x11255c
// body: available
// range: 0x11255c-0x1129d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int CacheManagerSeekTo(HttpCacheManagerT *p,cdx_int64 pos)

{
  int iVar1;
  int iVar2;
  HttpCacheT *pHVar3;
  cdx_int64 pos_local;
  HttpCacheManagerT *p_local;
  int tmp;
  HttpCacheT *c;
  int k;
  int j;
  cdx_int64 offset;
  HttpCacheNodeT *pNode;
  int i;
  
  pthread_mutex_lock((pthread_mutex_t *)p);
  i = 0;
  while( true ) {
    if ((p->cacheFifo).nCacheNum <= i) goto LAB_001129c0;
    pHVar3 = (p->cacheFifo).pCaches + i;
    if ((pHVar3->nStartPos <= pos) &&
       (pos < pHVar3->nStartPos + (long)pHVar3->nDataSize + (long)pHVar3->nPassedSize)) break;
    i = i + 1;
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: test cache=%p, pos=%lld, nStartPos=%lld, nDataSize=%d, nPassedSize=%d\n"
           ,_pthread_join,"httpUtils","CacheManagerSeekTo",0x21b,pHVar3,pos,pHVar3->nStartPos,
           pHVar3->nDataSize,pHVar3->nPassedSize);
  }
  pNode = pHVar3->pOriHead;
  offset = pHVar3->nStartPos;
  j = 0;
  while ((pNode != (HttpCacheNodeT *)0x0 && (offset = offset + pNode->nLength, offset <= pos))) {
    j = j + 1;
    pNode = pNode->pNext;
  }
  if (pNode == (HttpCacheNodeT *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: pos=%lld, start=%lld, ds=%d, ps=%d\n",_usleep,"httpUtils",
             "CacheManagerSeekTo",0x263,pos,pHVar3->nStartPos,pHVar3->nDataSize,pHVar3->nPassedSize)
      ;
    }
LAB_001129c0:
    pthread_mutex_unlock((pthread_mutex_t *)p);
    iVar2 = -1;
  }
  else {
    pHVar3->pHead = pNode;
    pHVar3->tmpNode = pNode;
    iVar1 = (int)pos;
    pHVar3->nNodeValidSize = (int)offset - iVar1;
    pHVar3->nNodeReadPos = pNode->nLength + (iVar1 - (int)offset);
    pHVar3->nCurNodeNum = j;
    p->nReqDataPos = pos;
    (p->cacheFifo).nReadPos = i;
    iVar2 = pHVar3->nPassedSize;
    pHVar3->nPassedSize = iVar1 - (int)pHVar3->nStartPos;
    pHVar3->nDataSize = (pHVar3->nDataSize + iVar2) - pHVar3->nPassedSize;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: CacheManagerSeekTo, pos=%lld seek in cache(%p)[%lld,%lld], cacheFifo.nReadPos=%d, cache nDataSize=%d, nPassedSize=%d, c.tmpNode(%p),c.pHead(%p), c.nNodeValidSize(%d).\n"
             ,_pthread_join,"httpUtils","CacheManagerSeekTo",0x23e,pos,pHVar3,pHVar3->nStartPos,
             pHVar3->nEndPos,(p->cacheFifo).nReadPos,pHVar3->nDataSize,pHVar3->nPassedSize,
             pHVar3->tmpNode,pHVar3->pHead,pHVar3->nNodeValidSize);
    }
    for (k = 0; k < (p->cacheFifo).nCacheNum; k = k + 1) {
      pHVar3 = (p->cacheFifo).pCaches;
      if (((pHVar3[k].pOriHead != (HttpCacheNodeT *)0x0) && (k != (p->cacheFifo).nReadPos)) &&
         (pHVar3[k].pHead = pHVar3[k].pOriHead, pHVar3[k].nPassedSize != 0)) {
        pHVar3[k].nDataSize = pHVar3[k].nDataSize + pHVar3[k].nPassedSize;
        pHVar3[k].nPassedSize = 0;
      }
    }
    pthread_mutex_unlock((pthread_mutex_t *)p);
    iVar2 = 0;
  }
  return iVar2;
}

