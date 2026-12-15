// 功能：功能未能确认；可见分配清零的内存的操作。
// rea decompile_all
// name: CacheManagerAddData
// address: 0x112a7c
// body: available
// range: 0x112a7c-0x112dfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int CacheManagerAddData(HttpCacheManagerT *p,HttpCacheT *c,HttpCacheNodeT *node)

{
  undefined4 uVar1;
  int iVar2;
  HttpCacheNodeT *param5;
  HttpCacheNodeT *node_local;
  HttpCacheT *c_local;
  HttpCacheManagerT *p_local;
  HttpCacheNodeT *newNode;
  
  pthread_mutex_lock((pthread_mutex_t *)p);
  if (c->nCacheSize < node->nLength + c->nDataSize + c->nPassedSize) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: cache size(%d %d %d)(%d) > max cache size(%d), c=%p, r,w(%d, %d)\n",
             _usleep,"httpUtils","CacheManagerAddData",0x28c,node->nLength,c->nDataSize,
             c->nPassedSize,node->nLength + c->nDataSize + c->nPassedSize,c->nCacheSize,c,
             (p->cacheFifo).nReadPos,(p->cacheFifo).nWritePos);
    }
    pthread_mutex_unlock((pthread_mutex_t *)p);
    iVar2 = -1;
  }
  else {
    param5 = calloc(1,0x18);
    if (param5 == (HttpCacheNodeT *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mcalloc fail.\x1b[0m\n",_pthread_mutex_destroy,"httpUtils"
               ,"CacheManagerAddData",0x294);
      }
      pthread_mutex_unlock((pthread_mutex_t *)p);
      iVar2 = -1;
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: add data, node=%p, size=%d, cache=%p, c->nDataSize=%d, c->nPassedSize=%d,[%lld, %lld],p->cacheFifo.nReadPos=%d, p->cacheFifo.nWritePos=%d, c=%p, c->pHead=%p, c->pTail=%p, c->nCurNodeNum=%d\n"
               ,_pthread_join,"httpUtils","CacheManagerAddData",0x29b,param5,node->nLength,p,
               c->nDataSize,c->nPassedSize,c->nStartPos,c->nEndPos,(p->cacheFifo).nReadPos,
               (p->cacheFifo).nWritePos,c,c->pHead,c->pTail,c->nCurNodeNum);
      }
      iVar2 = node->nLength;
      uVar1 = *(undefined4 *)&node->field_0xc;
      param5->pData = node->pData;
      param5->nLength = iVar2;
      *(undefined4 *)&param5->field_0xc = uVar1;
      param5->pNext = node->pNext;
      param5->pNext = (HttpCacheNodeT *)0x0;
      if (c->pTail == (HttpCacheNodeT *)0x0) {
        c->pProbeHead = param5;
        c->pTail = c->pProbeHead;
        c->pHead = c->pTail;
        c->pOriHead = c->pHead;
      }
      else {
        c->pTail->pNext = param5;
        c->pTail = c->pTail->pNext;
        if (c->pHead == (HttpCacheNodeT *)0x0) {
          c->pHead = param5;
        }
        if (c->pProbeHead == (HttpCacheNodeT *)0x0) {
          c->pProbeHead = param5;
        }
      }
      c->nDataSize = c->nDataSize + param5->nLength;
      c->nWriteSize = c->nWriteSize + param5->nLength;
      pthread_mutex_unlock((pthread_mutex_t *)p);
      iVar2 = 0;
    }
  }
  return iVar2;
}

