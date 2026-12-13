// 功能：功能未能确认；可见对 StreamCacheIsKeyFrame、adjustList 的调用。
// rea decompile_all
// name: StreamCacheSeekByPts
// address: 0x111444
// body: available
// range: 0x111444-0x11163b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5133acc6a158797a42e8ed861a66c74ea1f2471a559da461bb9748f9e5be5e66
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int64_t StreamCacheSeekByPts(StreamCache *c,int64_t nSeekTimeUs)

{
  int iVar1;
  int64_t iVar2;
  long lVar3;
  int64_t nSeekTimeUs_local;
  StreamCache *c_local;
  int64_t nCurPts;
  CacheNode *pFirstNodeAfter;
  CacheNode *pLastNodeBefore;
  int64_t nFirstPtsAfter;
  int64_t nLastPtsBefore;
  CacheNode *pNode;
  
  if (c->nLastValidPts < nSeekTimeUs) {
    iVar2 = -1;
  }
  else {
    for (pNode = c->pPassedHead; pNode != (CacheNode *)0x0; pNode = pNode->pNext) {
      if (pNode->nPts != -1) {
        if (nSeekTimeUs < pNode->nPts) {
          return -1;
        }
        iVar1 = StreamCacheIsKeyFrame(c,pNode);
        if (iVar1 != 0) break;
      }
    }
    if (pNode == (CacheNode *)0x0) {
      iVar2 = -1;
    }
    else {
      nLastPtsBefore = -1;
      nFirstPtsAfter = 0x7fffffffffffffff;
      pLastNodeBefore = (CacheNode *)0x0;
      pFirstNodeAfter = (CacheNode *)0x0;
      for (; pNode != (CacheNode *)0x0; pNode = pNode->pNext) {
        lVar3 = pNode->nPts;
        if ((lVar3 != -1) && (iVar1 = StreamCacheIsKeyFrame(c,pNode), iVar1 != 0)) {
          if ((nSeekTimeUs < lVar3) || (lVar3 <= nLastPtsBefore)) {
            if (nSeekTimeUs < lVar3) {
              pFirstNodeAfter = pNode;
              nFirstPtsAfter = lVar3;
              break;
            }
          }
          else {
            pLastNodeBefore = pNode;
            nLastPtsBefore = lVar3;
          }
        }
      }
      if ((pFirstNodeAfter == (CacheNode *)0x0) && (999999 < nSeekTimeUs - nLastPtsBefore)) {
        iVar2 = -1;
      }
      else {
        if (nFirstPtsAfter - nSeekTimeUs < nSeekTimeUs - nLastPtsBefore) {
          pNode = pFirstNodeAfter;
        }
        else {
          pNode = pLastNodeBefore;
        }
        adjustList(c,pNode);
        iVar2 = c->pHead->nPts;
      }
    }
  }
  return iVar2;
}

