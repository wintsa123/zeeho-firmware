// 功能：功能未能确认；可见对 SearchIndxEntry、LoadIndxChunk 的调用。
// rea decompile_all
// name: SearchNextODMLIndexEntry
// address: 0x155f68
// body: available
// range: 0x155f68-0x156317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 SearchNextODMLIndexEntry(ODML_SUPERINDEX_READER *pSuperReader,AVI_CHUNK_POSITION *pCkPos)

{
  cdx_int32 cVar1;
  AVI_CHUNK_POSITION *pCkPos_local;
  ODML_SUPERINDEX_READER *pSuperReader_local;
  cdx_int32 ret;
  ODML_INDEX_READER *indxReader;
  
  if ((((pSuperReader == (ODML_SUPERINDEX_READER *)0x0) ||
       (pSuperReader->idxFp == (CdxStreamT *)0x0)) || (pSuperReader->indxTblEntryCnt < 1)) ||
     (pCkPos == (AVI_CHUNK_POSITION *)0x0)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31msearch_next_ODML_index_entry() para error.\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","SearchNextODMLIndexEntry",0x127);
    }
    cVar1 = -1;
  }
  else {
    pCkPos->ckOffset = -1;
    pCkPos->ixTblEntOffset = -1;
    pCkPos->isKeyframe = 0;
    pCkPos->chunkBodySize = 0;
    if (((pSuperReader->odmlIdxReader).pFileBuffer == (cdx_uint8 *)0x0) ||
       (pSuperReader->indxTblEntryArray == (OdmlIndxTblEntry *)0x0)) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31msearch_next_ODML_index_entry() para error2.\x1b[0m\n",
               _pthread_mutex_destroy,"awplayer","SearchNextODMLIndexEntry",0x132);
      }
      cVar1 = -1;
    }
    else if (pSuperReader->readEndFlg == 1) {
      cVar1 = 4;
    }
    else {
      if (pSuperReader->indxTblEntryIdx < 0) {
        pSuperReader->indxTblEntryIdx = 0;
      }
      else {
        cVar1 = SearchIndxEntry(pSuperReader,pCkPos);
        if (cVar1 == 0) {
          return 0;
        }
        if (cVar1 < 0) {
          return cVar1;
        }
        if (cVar1 != 4) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: exception happens, ret=%d\n\n",_pthread_join,"awplayer",
                   "SearchNextODMLIndexEntry",0x14b,cVar1);
          }
          return cVar1;
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: indx_chunk[%d] is search over\n\n",_pthread_join,"awplayer",
                 "SearchNextODMLIndexEntry",0x146,pSuperReader->indxTblEntryIdx);
        }
        pSuperReader->indxTblEntryIdx = pSuperReader->indxTblEntryIdx + 1;
      }
      while (pSuperReader->indxTblEntryIdx < pSuperReader->indxTblEntryCnt) {
        cVar1 = LoadIndxChunk(pSuperReader,pSuperReader->indxTblEntryIdx);
        if (cVar1 < 0) {
          return cVar1;
        }
        cVar1 = SearchIndxEntry(pSuperReader,pCkPos);
        if (cVar1 < 1) {
          return cVar1;
        }
        if (cVar1 != 4) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: exception happens, ret=%d.\n",_pthread_join,"awplayer",
                   "SearchNextODMLIndexEntry",0x168,cVar1);
          }
          return cVar1;
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: indx_chunk[%d] is search over\n\n",_pthread_join,"awplayer",
                 "SearchNextODMLIndexEntry",0x163,pSuperReader->indxTblEntryIdx);
        }
        pSuperReader->indxTblEntryIdx = pSuperReader->indxTblEntryIdx + 1;
      }
      if (pSuperReader->indxTblEntryIdx < pSuperReader->indxTblEntryCnt) {
        cVar1 = -8;
      }
      else {
        pSuperReader->readEndFlg = 1;
        cVar1 = 4;
      }
    }
  }
  return cVar1;
}

