// 功能：功能未能确认；可见对 CdxStreamSeek、GetNextChunkHead 的调用。
// rea decompile_all
// name: LoadIndxChunk
// address: 0x15585c
// body: available
// range: 0x15585c-0x155b5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 LoadIndxChunk(ODML_SUPERINDEX_READER *pSuperReader,cdx_int32 indxTblEntryIdx)

{
  OdmlIndxTblEntry *pOVar1;
  cdx_int16 cVar2;
  cdx_int32 cVar3;
  int iVar4;
  CdxStreamT *stream;
  cdx_int64 cVar5;
  cdx_int32 indxTblEntryIdx_local;
  ODML_SUPERINDEX_READER *pSuperReader_local;
  cdx_uint32 length;
  AviChunkT chunk;
  cdx_int32 ret;
  CdxStreamT *fp;
  OdmlIndxTblEntry *pSuperIndxEntry;
  ODML_INDEX_READER *indxReader;
  
  if (((pSuperReader == (ODML_SUPERINDEX_READER *)0x0) || (pSuperReader->idxFp == (CdxStreamT *)0x0)
      ) || (pSuperReader->indxTblEntryArray == (OdmlIndxTblEntry *)0x0)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mimpossile case, check!\x1b[0m\n",_pthread_mutex_destroy,
             "awplayer","LoadIndxChunk",0x88);
    }
    iVar4 = -1;
  }
  else {
    pOVar1 = pSuperReader->indxTblEntryArray + indxTblEntryIdx;
    pSuperReader->indxTblEntryIdx = indxTblEntryIdx;
    stream = pSuperReader->idxFp;
    cVar3 = CdxStreamSeek(stream,pOVar1->qwOffset,0);
    if (cVar3 == 0) {
      cVar2 = GetNextChunkHead(stream,&chunk,&length);
      iVar4 = (int)cVar2;
      if (-1 < iVar4) {
        (pSuperReader->odmlIdxReader).fcc = chunk.fcc;
        (pSuperReader->odmlIdxReader).size = chunk.length;
        if (((pSuperReader->odmlIdxReader).size != pOVar1->dwSize + -8) && (_GLOBAL_LOG_LEVEL < 3))
        {
          printf("%s: %s <%s:%u>: indx chunk size not same: [%d, %d]\n\n",_pthread_join,"awplayer",
                 "LoadIndxChunk",0xa1,(pSuperReader->odmlIdxReader).size,pOVar1->dwSize);
        }
        cVar3 = CdxStreamRead(stream,(pSuperReader->odmlIdxReader).pFileBuffer,0x18);
        if (cVar3 == 0x18) {
          cVar5 = CdxStreamTell(stream);
          pSuperReader->fpPos = cVar5;
          ConfigIndxChunkInfo(&pSuperReader->odmlIdxReader,
                              (AviStdIndexChunkT *)(pSuperReader->odmlIdxReader).pFileBuffer);
          if ((((pSuperReader->odmlIdxReader).bIndexSubType != pSuperReader->bIndexSubType) ||
              ((pSuperReader->odmlIdxReader).dwChunkId != pSuperReader->dwChunkId)) &&
             (_GLOBAL_LOG_LEVEL < 3)) {
            printf("%s: %s <%s:%u>: something wrong, bIndexSubType[%d, %d], dwChunkId[%x, %x]\n\n",
                   _pthread_join,"awplayer","LoadIndxChunk",0xaf,
                   (int)(pSuperReader->odmlIdxReader).bIndexSubType,(int)pSuperReader->bIndexSubType
                   ,(pSuperReader->odmlIdxReader).dwChunkId,pSuperReader->dwChunkId);
          }
          iVar4 = 0;
        }
        else {
          iVar4 = -3;
        }
      }
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mcdx_seek error.\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","LoadIndxChunk",0x93);
      }
      iVar4 = -3;
    }
  }
  return iVar4;
}

