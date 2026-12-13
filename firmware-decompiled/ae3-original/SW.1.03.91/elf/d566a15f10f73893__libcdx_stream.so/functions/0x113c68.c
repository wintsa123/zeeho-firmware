// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: CacheManagerGetProbeData
// address: 0x113c68
// body: available
// range: 0x113c68-0x1142db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int CacheManagerGetProbeData(HttpCacheManagerT *p,cdx_uint32 nRequireSize,void *buf)

{
  int iVar1;
  int iVar2;
  int iVar3;
  HttpCacheNodeT *pHVar4;
  void *buf_local;
  cdx_uint32 nRequireSize_local;
  HttpCacheManagerT *p_local;
  HttpCacheNodeT *node;
  int cacheIdx;
  int needSize;
  int readSize;
  HttpCacheT *c;
  
  readSize = 0;
  if ((p == (HttpCacheManagerT *)0x0) || (buf == (void *)0x0)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mcheck param.\x1b[0m\n",_pthread_mutex_destroy,"httpUtils",
             "CacheManagerGetProbeData",0x3d2);
    }
    readSize = -1;
  }
  else if (nRequireSize == 0) {
    readSize = 0;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)p);
    c = (p->cacheFifo).pCaches + p->probeCacheIdx;
    needSize = nRequireSize;
    if (p->probeNode != (HttpCacheNodeT *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: node=%p, readSize=%d, node->nLength=%d, needSize=%d, p->probeNodeIdx=%d, cacheidx=%d\n"
               ,_pthread_join,"httpUtils","CacheManagerGetProbeData",0x3e1,p->probeNode,0,
               p->probeNode->nLength,nRequireSize,p->probeNodeIdx,p->probeCacheIdx);
      }
      pHVar4 = p->probeNode;
      if ((int)nRequireSize <= pHVar4->nLength - p->probeNodePos) {
        memcpy(buf,pHVar4->pData + p->probeNodePos,(long)(int)nRequireSize);
        p->probeNodePos = p->probeNodePos + nRequireSize;
        pthread_mutex_unlock((pthread_mutex_t *)p);
        return nRequireSize;
      }
      memcpy(buf,pHVar4->pData + p->probeNodePos,(long)(pHVar4->nLength - p->probeNodePos));
      readSize = pHVar4->nLength - p->probeNodePos;
      needSize = nRequireSize - (pHVar4->nLength - p->probeNodePos);
      c->pProbeHead = pHVar4->pNext;
      p->probeNode = (HttpCacheNodeT *)0x0;
      p->probeNodePos = 0;
      p->probeNodeIdx = p->probeNodeIdx + 1;
      if (p->probeNodeIdx == c->nNodeNum) {
        iVar1 = p->probeCacheIdx + 1;
        iVar2 = (p->cacheFifo).nCacheNum;
        iVar3 = 0;
        if (iVar2 != 0) {
          iVar3 = iVar1 / iVar2;
        }
        iVar1 = iVar1 - iVar3 * iVar2;
        p->probeCacheIdx = iVar1;
        p->probeNodeIdx = 0;
        c = (p->cacheFifo).pCaches + iVar1;
      }
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: p->probeCacheIdx=%d, p->probeNodeIdx=%d, readSize=%d, needSize=%d, c->pProbeHead=%p\n"
             ,_pthread_join,"httpUtils","CacheManagerGetProbeData",0x400,p->probeCacheIdx,
             p->probeNodeIdx,readSize,needSize,c->pProbeHead);
    }
    while (0 < needSize) {
      p->probeNode = c->pProbeHead;
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: readSize=%d, needSize=%d, p->probeNodeIdx=%d,cacheidx=%d, p->probeNode=%p\n"
               ,_pthread_join,"httpUtils","CacheManagerGetProbeData",0x409,readSize,needSize,
               p->probeNodeIdx,p->probeCacheIdx,p->probeNode);
      }
      if (p->probeNode == (HttpCacheNodeT *)0x0) break;
      pHVar4 = p->probeNode;
      if (needSize <= pHVar4->nLength) {
        memcpy((void *)((long)buf + (long)readSize),pHVar4->pData,(long)needSize);
        readSize = readSize + needSize;
        p->probeNodePos = p->probeNodePos + needSize;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: readSize=%d, node->nLength=%d, needSize=%d\n",_pthread_join,
                 "httpUtils","CacheManagerGetProbeData",0x413,readSize,pHVar4->nLength,needSize);
        }
        break;
      }
      memcpy((void *)((long)buf + (long)readSize),pHVar4->pData,(long)pHVar4->nLength);
      readSize = readSize + pHVar4->nLength;
      needSize = needSize - pHVar4->nLength;
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: readSize=%d, node->nLength=%d, needSize=%d\n",_pthread_join,
               "httpUtils","CacheManagerGetProbeData",0x41b,readSize,pHVar4->nLength,needSize);
      }
      c->pProbeHead = pHVar4->pNext;
      p->probeNode = (HttpCacheNodeT *)0x0;
      p->probeNodePos = 0;
      p->probeNodeIdx = p->probeNodeIdx + 1;
      if (p->probeNodeIdx == c->nNodeNum) {
        iVar1 = p->probeCacheIdx + 1;
        iVar2 = (p->cacheFifo).nCacheNum;
        iVar3 = 0;
        if (iVar2 != 0) {
          iVar3 = iVar1 / iVar2;
        }
        iVar1 = iVar1 - iVar3 * iVar2;
        p->probeCacheIdx = iVar1;
        p->probeNodeIdx = 0;
        c = (p->cacheFifo).pCaches + iVar1;
      }
    }
    pthread_mutex_unlock((pthread_mutex_t *)p);
  }
  return readSize;
}

