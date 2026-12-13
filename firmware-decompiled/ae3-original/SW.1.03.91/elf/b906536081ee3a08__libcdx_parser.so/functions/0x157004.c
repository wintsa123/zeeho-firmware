// 功能：功能未能确认；可见对 printf、memset 的调用。
// rea decompile_all
// name: InitialPsrIndxTableReader
// address: 0x157004
// body: available
// range: 0x157004-0x15750b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 InitialPsrIndxTableReader
                    (ODML_SUPERINDEX_READER *pReader,AviFileInT *aviIn,cdx_int32 streamIndex)

{
  AviStreamInfoT *pAVar1;
  OdmlIndxTblEntry *pOVar2;
  cdx_uint8 *pcVar3;
  cdx_int32 streamIndex_local;
  AviFileInT *aviIn_local;
  ODML_SUPERINDEX_READER *pReader_local;
  AviStreamInfoT *sInfo;
  CdxStreamT *indxFp;
  cdx_int32 ret;
  cdx_int32 i;
  
  pAVar1 = aviIn->sInfo[streamIndex];
  if ((((pAVar1 == (AviStreamInfoT *)0x0) || (pAVar1->isODML == 0)) ||
      (pAVar1->indx == (AviSuperIndexChunkT *)0x0)) || (pReader == (ODML_SUPERINDEX_READER *)0x0)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mno ODML indx, fatal error!\x1b[0m\n",_pthread_mutex_destroy
             ,"awplayer","InitialPsrIndxTableReader",0x2d9);
    }
    return -1;
  }
  if (aviIn->readmode == READ_CHUNK_SEQUENCE) {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: odml avi in readmode=READ_CHUNK_SEQUENCE, use avi_in->fp\n",_MD5_Final
             ,"awplayer","InitialPsrIndxTableReader",0x2de);
    }
    indxFp = aviIn->fp;
  }
  else {
    indxFp = aviIn->idxFp;
  }
  memset(pReader,0,0x98);
  if (pAVar1->indx->bIndexType != '\0') {
    if (pAVar1->indx->bIndexType == '\x01') {
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: super index type is CDX_AVI_INDEX_OF_CHUNKS, we don\'t support now!\n\n"
               ,_usleep,"awplayer","InitialPsrIndxTableReader",0x317);
      }
      return -10;
    }
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: we don\'t know how to process ODML case: CDX_AVI_INDEX_IS_DATA.\n",
             _usleep,"awplayer","InitialPsrIndxTableReader",0x34f);
    }
    return -10;
  }
  pReader->bIndexSubType = pAVar1->indx->bIndexSubType;
  pReader->dwChunkId = pAVar1->indx->dwChunkId;
  pReader->indxTblEntryCnt = pAVar1->indx->nEntriesInUse;
  pReader->indxTblEntryIdx = -1;
  pReader->fpPos = pAVar1->indxTblOffset;
  pReader->fpSuperindexTable = pReader->fpPos;
  pReader->idxFp = indxFp;
  pReader->readEndFlg = 0;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: stream index[%d], indxtbl_entry_cnt[%d]\n\n",_pthread_join,"awplayer",
           "InitialPsrIndxTableReader",0x2f1,streamIndex,pReader->indxTblEntryCnt);
  }
  if (pReader->indxTblEntryCnt < 1) {
    pReader->indxTblEntryArray = (OdmlIndxTblEntry *)0x0;
    pReader->indxTblEntryIdx = -1;
    ret = 2;
  }
  else {
    pOVar2 = malloc((long)pReader->indxTblEntryCnt << 4);
    pReader->indxTblEntryArray = pOVar2;
    if (pReader->indxTblEntryArray != (OdmlIndxTblEntry *)0x0) {
      memset(pReader->indxTblEntryArray,0,(long)pReader->indxTblEntryCnt << 4);
      for (i = 0; i < pReader->indxTblEntryCnt; i = i + 1) {
        pReader->indxTblEntryArray[i].qwOffset =
             CONCAT44(pAVar1->indx->aIndex[i]->offsetHigh,pAVar1->indx->aIndex[i]->offsetLow);
        pReader->indxTblEntryArray[i].dwSize = pAVar1->indx->aIndex[i]->size;
        pReader->indxTblEntryArray[i].dwDuration = pAVar1->indx->aIndex[i]->duration;
      }
      pcVar3 = malloc(0x20000);
      (pReader->odmlIdxReader).pFileBuffer = pcVar3;
      if ((pReader->odmlIdxReader).pFileBuffer != (cdx_uint8 *)0x0) {
        ret = 0;
        goto LAB_00157504;
      }
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mmalloc fail.\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
               "InitialPsrIndxTableReader",0x308);
      }
      free(pReader->indxTblEntryArray);
      pReader->indxTblEntryArray = (OdmlIndxTblEntry *)0x0;
    }
    ret = -7;
  }
LAB_00157504:
  return ret;
}

