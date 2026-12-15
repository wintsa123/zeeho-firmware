// 功能：功能未能确认；可见对 validCacheNum、memcpy 的调用。
// rea decompile_all
// name: CacheManagerRequestData
// address: 0x112e1c
// body: available
// range: 0x112e1c-0x1136b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int CacheManagerRequestData(HttpCacheManagerT *p,int nRequireSize,void *buf)

{
  int iVar1;
  int iVar2;
  int iVar3;
  HttpCacheNodeT *pHVar4;
  void *buf_local;
  int nRequireSize_local;
  HttpCacheManagerT *p_local;
  int needLen;
  int readSize;
  HttpCacheT *c;
  
  readSize = 0;
  if ((p == (HttpCacheManagerT *)0x0) || (buf == (void *)0x0)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mcheck param.\x1b[0m\n",_pthread_mutex_destroy,"httpUtils",
             "CacheManagerRequestData",0x2d4);
    }
    readSize = -1;
  }
  else if (nRequireSize == 0) {
    readSize = 0;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)p);
    iVar3 = validCacheNum(&p->cacheFifo);
    if ((iVar3 == 1) && (_GLOBAL_LOG_LEVEL < 3)) {
      printf("%s: %s <%s:%u>: writing && reading the same HttpCacheT.\n",_pthread_join,"httpUtils",
             "CacheManagerRequestData",0x2de);
    }
    c = (p->cacheFifo).pCaches + (p->cacheFifo).nReadPos;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: nRequireSize=%d, c->nNodeValidSize=%d, c->cacheFifo.nReadPos,nWritePos=%d,%d, pCaches=%p, c->tmpNode(%p), curNodeNum=%d, nDatasize=%d, head=%p, pCaches[%d][%lld,%lld]\n"
             ,_pthread_join,"httpUtils","CacheManagerRequestData",0x2e5,nRequireSize,
             c->nNodeValidSize,(p->cacheFifo).nReadPos,(p->cacheFifo).nWritePos,c,c->tmpNode,
             c->nCurNodeNum,c->nDataSize,c->pHead,(p->cacheFifo).nReadPos,c->nStartPos,c->nEndPos);
    }
    if ((0 < c->nNodeValidSize) && (c->tmpNode != (HttpCacheNodeT *)0x0)) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: needLen=%d, c->nNodeValidSize=%d, nodeLen=%d, curNodeNum=%d\n",
               _pthread_join,"httpUtils","CacheManagerRequestData",0x2f6,0,c->nNodeValidSize,
               c->tmpNode->nLength,c->nCurNodeNum);
      }
      if (nRequireSize < c->nNodeValidSize) {
        memcpy(buf,c->tmpNode->pData + c->nNodeReadPos,(long)nRequireSize);
        c->nNodeValidSize = c->nNodeValidSize - nRequireSize;
        c->nNodeReadPos = c->nNodeReadPos + nRequireSize;
        p->nReqDataPos = p->nReqDataPos + (long)nRequireSize;
        c->nDataSize = c->nDataSize - nRequireSize;
        c->nPassedSize = c->nPassedSize + nRequireSize;
        pthread_mutex_unlock((pthread_mutex_t *)p);
        return nRequireSize;
      }
      memcpy(buf,c->tmpNode->pData + c->nNodeReadPos,(long)c->nNodeValidSize);
      c->nDataSize = c->nDataSize - c->nNodeValidSize;
      c->nPassedSize = c->nPassedSize + c->nNodeValidSize;
      readSize = c->nNodeValidSize;
      c->nNodeValidSize = 0;
      c->nNodeReadPos = 0;
      c->tmpNode = (HttpCacheNodeT *)0x0;
      CacheFlushNode(c);
      c->nCurNodeNum = c->nCurNodeNum + 1;
      if (c->nCurNodeNum == c->nNodeNum) {
        iVar3 = (p->cacheFifo).nReadPos + 1;
        iVar1 = (p->cacheFifo).nCacheNum;
        iVar2 = 0;
        if (iVar1 != 0) {
          iVar2 = iVar3 / iVar1;
        }
        (p->cacheFifo).nReadPos = iVar3 - iVar2 * iVar1;
        c = (p->cacheFifo).pCaches + (p->cacheFifo).nReadPos;
        c->nCurNodeNum = 0;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: c=%p, c->pHead=%p, size=%d, passedsize=%d, s-e(%lld, %lld), nodeNum=%d\n"
                 ,_pthread_join,"httpUtils","CacheManagerRequestData",800,c,c->pHead,c->nDataSize,
                 c->nPassedSize,c->nStartPos,c->nEndPos,c->nNodeNum);
        }
      }
    }
    needLen = nRequireSize - readSize;
    while (0 < needLen) {
      pHVar4 = CacheGetNode(c);
      c->tmpNode = pHVar4;
      if (c->tmpNode == (HttpCacheNodeT *)0x0) break;
      c->nNodeValidSize = c->tmpNode->nLength;
      c->nNodeReadPos = 0;
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: needLen=%d, c->nNodeValidSize=%d, nodelen=%d, curNodeNum=%d\n",
               _pthread_join,"httpUtils","CacheManagerRequestData",0x336,needLen,c->nNodeValidSize,
               c->tmpNode->nLength,c->nCurNodeNum);
      }
      if (needLen < c->tmpNode->nLength) {
        memcpy((void *)((long)buf + (long)readSize),c->tmpNode->pData,(long)needLen);
        c->nNodeValidSize = c->nNodeValidSize - needLen;
        c->nNodeReadPos = c->nNodeReadPos + needLen;
        c->nDataSize = c->nDataSize - needLen;
        c->nPassedSize = c->nPassedSize + needLen;
        readSize = nRequireSize;
        break;
      }
      memcpy((void *)((long)buf + (long)readSize),c->tmpNode->pData,(long)c->tmpNode->nLength);
      c->nDataSize = c->nDataSize - c->tmpNode->nLength;
      c->nPassedSize = c->nPassedSize + c->tmpNode->nLength;
      c->nNodeValidSize = 0;
      c->nNodeReadPos = 0;
      readSize = readSize + c->tmpNode->nLength;
      needLen = needLen - c->tmpNode->nLength;
      c->tmpNode = (HttpCacheNodeT *)0x0;
      CacheFlushNode(c);
      c->nCurNodeNum = c->nCurNodeNum + 1;
      if (c->nCurNodeNum == c->nNodeNum) {
        iVar3 = (p->cacheFifo).nReadPos + 1;
        iVar1 = (p->cacheFifo).nCacheNum;
        iVar2 = 0;
        if (iVar1 != 0) {
          iVar2 = iVar3 / iVar1;
        }
        (p->cacheFifo).nReadPos = iVar3 - iVar2 * iVar1;
        c = (p->cacheFifo).pCaches + (p->cacheFifo).nReadPos;
        c->nCurNodeNum = 0;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: c=%p, c->pHead=%p, size=%d, passedsize=%d, s-e(%lld, %lld), nodeNum=%d\n"
                 ,_pthread_join,"httpUtils","CacheManagerRequestData",0x360,c,c->pHead,c->nDataSize,
                 c->nPassedSize,c->nStartPos,c->nEndPos,c->nNodeNum);
        }
      }
    }
    p->nReqDataPos = p->nReqDataPos + (long)readSize;
    pthread_mutex_unlock((pthread_mutex_t *)p);
  }
  return readSize;
}

