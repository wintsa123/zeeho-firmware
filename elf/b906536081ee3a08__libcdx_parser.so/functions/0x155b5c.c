// 功能：功能未能确认；可见对 CdxStreamSeek、CdxStreamRead 的调用。
// rea decompile_all
// name: SearchIndxEntry
// address: 0x155b5c
// body: available
// range: 0x155b5c-0x155f67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 SearchIndxEntry(ODML_SUPERINDEX_READER *pSuperReader,AVI_CHUNK_POSITION *pCkPos)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  cdx_int32 cVar4;
  uint *puVar5;
  AVI_CHUNK_POSITION *pCkPos_local;
  ODML_SUPERINDEX_READER *pSuperReader_local;
  AviFieldIndexEntyT *pFieldIndex;
  cdx_int32 entrySize;
  ODML_INDEX_READER *pReader;
  cdx_uint8 findFlag;
  
  bVar3 = false;
  iVar1 = (pSuperReader->odmlIdxReader).wLongsPerEntry * 4;
  if ((iVar1 < 1) || (pCkPos == (AVI_CHUNK_POSITION *)0x0)) {
    return -1;
  }
  pCkPos->ixTblEntOffset = -1;
  pCkPos->ckOffset = -1;
  pCkPos->isKeyframe = 0;
  pCkPos->chunkBodySize = 0;
  if ((0 < (pSuperReader->odmlIdxReader).bufIdxItem) ||
     (0 < (pSuperReader->odmlIdxReader).leftIdxItem)) {
    if ((pSuperReader->odmlIdxReader).bufIdxItem == 0) {
      iVar2 = 0;
      if (iVar1 != 0) {
        iVar2 = 0x20000 / iVar1;
      }
      if (iVar2 < (pSuperReader->odmlIdxReader).leftIdxItem) {
        iVar2 = 0;
        if (iVar1 != 0) {
          iVar2 = 0x20000 / iVar1;
        }
        (pSuperReader->odmlIdxReader).bufIdxItem = iVar2;
        (pSuperReader->odmlIdxReader).leftIdxItem =
             (pSuperReader->odmlIdxReader).leftIdxItem - (pSuperReader->odmlIdxReader).bufIdxItem;
      }
      else {
        (pSuperReader->odmlIdxReader).bufIdxItem = (pSuperReader->odmlIdxReader).leftIdxItem;
        (pSuperReader->odmlIdxReader).leftIdxItem = 0;
      }
      cVar4 = CdxStreamSeek(pSuperReader->idxFp,pSuperReader->fpPos,0);
      if (cVar4 != 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mfile seek error!\n\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","SearchIndxEntry",0xe1);
        }
        return -3;
      }
      iVar2 = (pSuperReader->odmlIdxReader).bufIdxItem;
      cVar4 = CdxStreamRead(pSuperReader->idxFp,(pSuperReader->odmlIdxReader).pFileBuffer,
                            (pSuperReader->odmlIdxReader).bufIdxItem * iVar1);
      if (iVar2 * iVar1 != cVar4) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mfile read error!\n\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","SearchIndxEntry",0xe8);
        }
        return -3;
      }
      (pSuperReader->odmlIdxReader).pIdxEntry = (pSuperReader->odmlIdxReader).pFileBuffer;
      pSuperReader->fpPos =
           pSuperReader->fpPos + (long)((pSuperReader->odmlIdxReader).bufIdxItem * iVar1);
    }
    puVar5 = (uint *)(pSuperReader->odmlIdxReader).pIdxEntry;
    pCkPos->ckOffset = (pSuperReader->odmlIdxReader).qwBaseOffset + (ulong)*puVar5 + -8;
    pCkPos->ixTblEntOffset =
         pSuperReader->fpPos - (long)((pSuperReader->odmlIdxReader).bufIdxItem * iVar1);
    pCkPos->isKeyframe = ~puVar5[1] >> 0x1f;
    pCkPos->chunkBodySize = puVar5[1] & 0x7fffffff;
    (pSuperReader->odmlIdxReader).bufIdxItem = (pSuperReader->odmlIdxReader).bufIdxItem + -1;
    (pSuperReader->odmlIdxReader).pIdxEntry = (pSuperReader->odmlIdxReader).pIdxEntry + iVar1;
    pSuperReader->chunkCounter = pSuperReader->chunkCounter + 1;
    pSuperReader->chunkSize = puVar5[1] & 0x7fffffff;
    pSuperReader->chunkIxTblEntOffset = pCkPos->ixTblEntOffset;
    pSuperReader->chunkOffset = pCkPos->ckOffset;
    pSuperReader->totalChunkSize = pSuperReader->totalChunkSize + (long)pSuperReader->chunkSize;
    bVar3 = true;
  }
  if (bVar3) {
    cVar4 = 0;
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: this indx chunk search over.\n\n",_pthread_join,"awplayer",
             "SearchIndxEntry",0x105);
    }
    pCkPos->ckOffset = -1;
    pCkPos->ixTblEntOffset = -1;
    (pSuperReader->odmlIdxReader).ckReadEndFlag = 1;
    cVar4 = 4;
  }
  return cVar4;
}

