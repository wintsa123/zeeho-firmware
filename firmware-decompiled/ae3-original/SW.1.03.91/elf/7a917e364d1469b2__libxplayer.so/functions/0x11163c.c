// 功能：功能未能确认；可见对 StreamCacheIsKeyFrame、adjustList 的调用。
// rea decompile_all
// name: StreamCacheSeekByPcr
// address: 0x11163c
// body: available
// range: 0x11163c-0x111947 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5133acc6a158797a42e8ed861a66c74ea1f2471a559da461bb9748f9e5be5e66
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int64_t StreamCacheSeekByPcr(StreamCache *c,int64_t nSeekTimeUs)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  int64_t nSeekTimeUs_local;
  StreamCache *c_local;
  int64_t nMappedPts;
  int64_t nPtsOffset;
  int64_t nPtsBase;
  int64_t nCurPcr;
  CacheNode *pNodeFound;
  int64_t nFoundMappedPts;
  CacheNode *pFirstNodeAfter;
  CacheNode *pLastNodeBefore;
  int64_t nFirstPcrAfter;
  int64_t nLastPcrBefore;
  CacheNode *pNode;
  
  if (c->pNodeWithLastValidPcr == (CacheNode *)0x0) {
    nFoundMappedPts = -1;
  }
  else if ((c->nLastValidPts - c->pNodeWithLastValidPcr->nPts) + c->nLastValidPcr < nSeekTimeUs) {
    nFoundMappedPts = -1;
  }
  else {
    for (pNode = c->pPassedHead; pNode != (CacheNode *)0x0; pNode = pNode->pNext) {
      if (nSeekTimeUs < pNode->nPcr) {
        return -1;
      }
      if (pNode->nPcr != -1) break;
    }
    nLastPcrBefore = -1;
    nFirstPcrAfter = 0x7fffffffffffffff;
    pLastNodeBefore = (CacheNode *)0x0;
    pFirstNodeAfter = (CacheNode *)0x0;
    for (; pNode != (CacheNode *)0x0; pNode = pNode->pNext) {
      lVar3 = pNode->nPcr;
      if ((nLastPcrBefore < lVar3) && (lVar3 <= nSeekTimeUs)) {
        pLastNodeBefore = pNode;
        nLastPcrBefore = lVar3;
      }
      else if (nSeekTimeUs < lVar3) {
        pFirstNodeAfter = pNode;
        nFirstPcrAfter = lVar3;
        break;
      }
    }
    lVar3 = pLastNodeBefore->nPcr;
    lVar4 = pLastNodeBefore->nPts;
    pNodeFound = pLastNodeBefore;
    nFoundMappedPts = lVar3;
    for (pNode = pLastNodeBefore->pNext; pNode != pFirstNodeAfter; pNode = pNode->pNext) {
      if ((pNode->nPts != -1) && (iVar2 = StreamCacheIsKeyFrame(c,pNode), iVar2 != 0)) {
        lVar1 = lVar3 + (pNode->nPts - lVar4);
        if ((nSeekTimeUs < lVar1) || (lVar1 <= nFoundMappedPts)) {
          if (nSeekTimeUs < lVar1) {
            pFirstNodeAfter = pNode;
            nFirstPcrAfter = lVar1;
            break;
          }
        }
        else {
          pNodeFound = pNode;
          nFoundMappedPts = lVar1;
        }
      }
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: nSeekTimeUs %lld, nFoundMappedPts %lld, nFirstPcrAfter %lld\n",_memset
             ,"awplayer","StreamCacheSeekByPcr",0x387,nSeekTimeUs,nFoundMappedPts,nFirstPcrAfter);
    }
    if (nFirstPcrAfter - nSeekTimeUs < nSeekTimeUs - nFoundMappedPts) {
      nFoundMappedPts = nFirstPcrAfter;
      pNodeFound = pFirstNodeAfter;
    }
    if ((pFirstNodeAfter == (CacheNode *)0x0) && (3000000 < nSeekTimeUs - nFoundMappedPts)) {
      nFoundMappedPts = -1;
    }
    else {
      adjustList(c,pNodeFound);
    }
  }
  return nFoundMappedPts;
}

