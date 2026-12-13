// 功能：功能未能确认；可见对 CdxStreamSeek、CdxStreamRead 的调用。
// rea decompile_all
// name: SearchNextIdx1IndexEntry
// address: 0x153f6c
// body: available
// range: 0x153f6c-0x1543d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 SearchNextIdx1IndexEntry(PsrIdx1TableReader *pReader,AVI_CHUNK_POSITION *pChunkPos)

{
  int iVar1;
  bool bVar2;
  cdx_int32 cVar3;
  uint uVar4;
  int iVar5;
  AVI_CHUNK_POSITION *pChunkPos_local;
  PsrIdx1TableReader *pReader_local;
  cdx_int32 chunkid;
  cdx_int32 findFlag;
  
  bVar2 = false;
  while( true ) {
    if ((pReader->bufIdxItem < 1) && (pReader->leftIdxItem < 1)) goto LAB_001542fc;
    if (pReader->bufIdxItem == 0) {
      if (pReader->leftIdxItem < 0x2001) {
        pReader->bufIdxItem = pReader->leftIdxItem;
        pReader->leftIdxItem = 0;
      }
      else {
        pReader->bufIdxItem = 0x2000;
        pReader->leftIdxItem = pReader->leftIdxItem - pReader->bufIdxItem;
      }
      cVar3 = CdxStreamSeek(pReader->idxFp,pReader->fpPos,0);
      if (cVar3 != 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mfile seek error!\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","SearchNextIdx1IndexEntry",0x67);
        }
        return -3;
      }
      iVar1 = pReader->bufIdxItem;
      uVar4 = CdxStreamRead(pReader->idxFp,pReader->fileBuffer,pReader->bufIdxItem << 4);
      if ((long)iVar1 * 0x10 != (ulong)uVar4) {
        return -3;
      }
      pReader->pIdxEntry = (AviIndexEntryT *)pReader->fileBuffer;
      pReader->fpPos = pReader->fpPos + (long)pReader->bufIdxItem * 0x10;
    }
    if ((pReader->pIdxEntry->ckid & 0xff) < 0x41) {
      iVar1 = (pReader->pIdxEntry->ckid & 0xff) - 0x30;
    }
    else {
      iVar1 = (pReader->pIdxEntry->ckid & 0xff) - 0x37;
    }
    if ((pReader->pIdxEntry->ckid >> 8 & 0xff) < 0x41) {
      iVar5 = (pReader->pIdxEntry->ckid >> 8 & 0xff) - 0x30;
    }
    else {
      iVar5 = (pReader->pIdxEntry->ckid >> 8 & 0xff) - 0x37;
    }
    if (iVar1 * 0x10 + iVar5 == pReader->streamIdx) break;
    pReader->bufIdxItem = pReader->bufIdxItem + -1;
    pReader->pIdxEntry = pReader->pIdxEntry + 1;
  }
  pChunkPos->ckOffset = (ulong)(pReader->pIdxEntry->dwChunkOffset + pReader->ckBaseOffset);
  pChunkPos->chunkBodySize = pReader->pIdxEntry->dwChunkLength;
  pChunkPos->ixTblEntOffset = pReader->fpPos + (long)pReader->bufIdxItem * -0x10;
  pChunkPos->isKeyframe = (uint)((long)(ulong)pReader->pIdxEntry->dwFlags >> 4) & 1;
  pReader->bufIdxItem = pReader->bufIdxItem + -1;
  pReader->pIdxEntry = pReader->pIdxEntry + 1;
  pReader->chunkCounter = pReader->chunkCounter + 1;
  pReader->chunkSize = pChunkPos->chunkBodySize;
  pReader->chunkIndexOffset = pChunkPos->ixTblEntOffset;
  pReader->totalChunkSize = pReader->totalChunkSize + (long)pChunkPos->chunkBodySize;
  bVar2 = true;
LAB_001542fc:
  if (bVar2) {
    cVar3 = 0;
  }
  else if ((pReader->bufIdxItem == 0) && (pReader->leftIdxItem == 0)) {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: INDEX TABLE search end.\n",_pthread_join,"awplayer",
             "SearchNextIdx1IndexEntry",0x8e);
    }
    pReader->readEndFlg = 1;
    cVar3 = 4;
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mfatal error!check code.\n\x1b[0m\n",_pthread_mutex_destroy,
             "awplayer","SearchNextIdx1IndexEntry",0x95);
    }
    cVar3 = -1;
  }
  return cVar3;
}

