// 功能：功能未能确认；可见对 AviGetIndexByNumReadMode1、DeinitialPsrIndxTableReader 的调用。
// rea decompile_all
// name: ConfigNewAudioAviReadContextIndexMode
// address: 0x14f9f8
// body: available
// range: 0x14f9f8-0x15010b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 ConfigNewAudioAviReadContextIndexMode(CdxAviParserImplT *p)

{
  int iVar1;
  long lVar2;
  long lVar3;
  CdxAviParserImplT *p_local;
  cdx_int32 audioDiff;
  cdx_uint64 videoChunkOffset;
  cdx_int32 nCurFrameIdx;
  cdx_int64 tmpValue;
  cdx_int32 indexChunkIdx;
  ODML_INDEX_READER *pIndxReader;
  ODML_SUPERINDEX_READER *pOdmlAudReader;
  PsrIdx1TableReader *paReader;
  IdxTableItemT *pEntry;
  AviFileInT *aviIn;
  cdx_int32 i;
  cdx_int32 ret;
  
  aviIn = p->privData;
  pEntry = (IdxTableItemT *)0x0;
  paReader = (PsrIdx1TableReader *)0x0;
  pOdmlAudReader = (ODML_SUPERINDEX_READER *)0x0;
  pIndxReader = (ODML_INDEX_READER *)0x0;
  nCurFrameIdx = aviIn->frameIndex;
  videoChunkOffset = 0;
  ret = AviGetIndexByNumReadMode1
                  (p,0,(cdx_uint32 *)&nCurFrameIdx,(cdx_uint32 *)&aviIn->indexInKeyfrmTbl,
                   &videoChunkOffset,&audioDiff);
  if (ret != 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mcall AviGetIndexByNumReadMode1() fail,ret[%d]\n\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","ConfigNewAudioAviReadContextIndexMode",0x273,
             (ulong)(uint)ret);
    }
    return ret;
  }
  pEntry = (IdxTableItemT *)(aviIn->idx1Buf + (long)aviIn->indexInKeyfrmTbl * 0x1e);
  if (aviIn->idxStyle == USE_IDX1) {
    if (p->hasAudio == '\0') {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: change audio stream, fatal error.\n",_pthread_join,"awplayer",
               "ConfigNewAudioAviReadContextIndexMode",0x28d);
      }
    }
    else {
      (aviIn->audIdx1Reader).streamIdx =
           (uint)p->audioStreamIndexArray[(int)(uint)p->curAudStreamNum];
      (aviIn->audIdx1Reader).fpPos = pEntry->audChunkIndexOffsetArray[(int)(uint)p->curAudStreamNum]
      ;
      (aviIn->audIdx1Reader).bufIdxItem = 0;
      (aviIn->audIdx1Reader).leftIdxItem =
           aviIn->idx1Total -
           (int)((ulong)((aviIn->audIdx1Reader).fpPos - (long)aviIn->idx1Start) >> 4);
      (aviIn->audIdx1Reader).readEndFlg = 0;
      (aviIn->audIdx1Reader).chunkCounter = 0;
      (aviIn->audIdx1Reader).chunkSize = 0;
      (aviIn->audIdx1Reader).chunkIndexOffset = 0;
      (aviIn->audIdx1Reader).totalChunkSize = 0;
    }
    for (i = 0; i < p->hasAudio; i = i + 1) {
      aviIn->uBaseAudioPtsArray[i] = pEntry->audPtsArray[i];
      aviIn->nAudChunkCounterArray[i] = 0;
      aviIn->nAudFrameCounterArray[i] = 0;
      aviIn->nAudChunkTotalSizeArray[i] = 0;
    }
    ret = 0;
  }
  else if (aviIn->idxStyle == USE_INDX) {
    if (p->hasAudio == '\0') {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: change audio stream, odml, fatal error.\n",_pthread_join,"awplayer",
               "ConfigNewAudioAviReadContextIndexMode",0x2d6);
      }
    }
    else {
      DeinitialPsrIndxTableReader(&aviIn->audIndxReader);
      ret = InitialPsrIndxTableReader
                      (&aviIn->audIndxReader,aviIn,
                       (uint)p->audioStreamIndexArray[(int)(uint)p->curAudStreamNum]);
      if (ret < 0) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: change audio, initial odml fail.\n",_pthread_join,"awplayer",
                 "ConfigNewAudioAviReadContextIndexMode",0x2a4);
        }
        return ret;
      }
      pOdmlAudReader = &aviIn->audIndxReader;
      indexChunkIdx =
           FindIndxChunkIdx(pOdmlAudReader,
                            pEntry->audChunkIndexOffsetArray[(int)(uint)p->curAudStreamNum]);
      if (indexChunkIdx < 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31maudio idx entry\'s offset wrong! check code!\n\x1b[0m\n"
                 ,_pthread_mutex_destroy,"awplayer","ConfigNewAudioAviReadContextIndexMode",0x2ac);
        }
        return -8;
      }
      pOdmlAudReader->indxTblEntryIdx = indexChunkIdx;
      ret = LoadIndxChunk(pOdmlAudReader,indexChunkIdx);
      if (ret < 0) {
        return ret;
      }
      pIndxReader = &pOdmlAudReader->odmlIdxReader;
      tmpValue = pEntry->audChunkIndexOffsetArray[(int)(uint)p->curAudStreamNum] -
                 pOdmlAudReader->fpPos;
      lVar3 = (long)((pOdmlAudReader->odmlIdxReader).wLongsPerEntry << 2);
      lVar2 = 0;
      if (lVar3 != 0) {
        lVar2 = tmpValue / lVar3;
      }
      if (tmpValue != lVar2 * lVar3) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mfatal error! indx offset wrong!\n\x1b[0m\n",
                 _pthread_mutex_destroy,"awplayer","ConfigNewAudioAviReadContextIndexMode",0x2ba);
        }
        return -0xb;
      }
      (pOdmlAudReader->odmlIdxReader).bufIdxItem = 0;
      lVar2 = (long)((pOdmlAudReader->odmlIdxReader).wLongsPerEntry << 2);
      iVar1 = 0;
      if (lVar2 != 0) {
        iVar1 = (int)(tmpValue / lVar2);
      }
      (pOdmlAudReader->odmlIdxReader).leftIdxItem =
           (pOdmlAudReader->odmlIdxReader).nEntriesInUse - iVar1;
      if ((pOdmlAudReader->odmlIdxReader).leftIdxItem < 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mfatal error! leftIdxItem<0!\x1b[0m\n",
                 _pthread_mutex_destroy,"awplayer","ConfigNewAudioAviReadContextIndexMode",0x2c2);
        }
        return -0xb;
      }
      (pOdmlAudReader->odmlIdxReader).ckReadEndFlag = 0;
      (pOdmlAudReader->odmlIdxReader).pIdxEntry = (cdx_uint8 *)0x0;
      pOdmlAudReader->fpPos = pEntry->audChunkIndexOffsetArray[(int)(uint)p->curAudStreamNum];
      pOdmlAudReader->readEndFlg = 0;
      pOdmlAudReader->chunkCounter = 0;
      pOdmlAudReader->chunkIxTblEntOffset = 0;
      pOdmlAudReader->chunkSize = -1;
      pOdmlAudReader->totalChunkSize = 0;
    }
    for (i = 0; i < p->hasAudio; i = i + 1) {
      aviIn->uBaseAudioPtsArray[i] = pEntry->audPtsArray[i];
      aviIn->nAudChunkCounterArray[i] = 0;
      aviIn->nAudFrameCounterArray[i] = 0;
      aviIn->nAudChunkTotalSizeArray[i] = 0;
    }
    ret = 0;
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: impossible case!\n",_pthread_join,"awplayer",
             "ConfigNewAudioAviReadContextIndexMode",0x2e5);
    }
    ret = -8;
  }
  return ret;
}

