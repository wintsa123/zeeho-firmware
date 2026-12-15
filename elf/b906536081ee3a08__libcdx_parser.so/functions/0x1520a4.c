// 功能：功能未能确认；可见对 CalcAviAudioChunkPts、SearchNextODMLIndexEntry 的调用。
// rea decompile_all
// name: SearchAudioChunkIndxEntryOdmlSequence
// address: 0x1520a4
// body: available
// range: 0x1520a4-0x152303 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 SearchAudioChunkIndxEntryOdmlSequence
                    (ODML_SUPERINDEX_READER *pAudSuperReader,OldIdxTableItemT *pSeqEntry,
                    cdx_int32 iAud,AudioStreamInfoT *pAudStrmInfo)

{
  cdx_uint32 cVar1;
  cdx_int32 cVar2;
  AudioStreamInfoT *pAudStrmInfo_local;
  cdx_int32 iAud_local;
  OldIdxTableItemT *pSeqEntry_local;
  ODML_SUPERINDEX_READER *pAudSuperReader_local;
  AVI_CHUNK_POSITION chunkPos;
  cdx_int32 srchRet;
  cdx_uint32 audPts;
  
  if (iAud < 8) {
    if ((pSeqEntry->vidChunkOffset < pAudSuperReader->chunkOffset) &&
       (0 < pAudSuperReader->chunkCounter)) {
      cVar1 = CalcAviAudioChunkPts
                        (pAudStrmInfo,
                         pAudSuperReader->totalChunkSize - (long)pAudSuperReader->chunkSize,
                         pAudSuperReader->chunkCounter + -1);
      pSeqEntry->audPtsArray[iAud] = cVar1;
      cVar2 = 0;
    }
    else {
      do {
        cVar2 = SearchNextODMLIndexEntry(pAudSuperReader,&chunkPos);
        if (cVar2 != 0) {
          if ((cVar2 == 4) && (_GLOBAL_LOG_LEVEL < 3)) {
            printf("%s: %s <%s:%u>: search aud chunk over!\n\n",_pthread_join,"awplayer",
                   "SearchAudioChunkIndxEntryOdmlSequence",0x13c);
          }
          cVar1 = CalcAviAudioChunkPts
                            (pAudStrmInfo,
                             pAudSuperReader->totalChunkSize - (long)pAudSuperReader->chunkSize,
                             pAudSuperReader->chunkCounter + -1);
          pSeqEntry->audPtsArray[iAud] = cVar1;
          goto LAB_001522fc;
        }
      } while (chunkPos.ckOffset < pSeqEntry->vidChunkOffset);
      if ((chunkPos.ckOffset == pSeqEntry->vidChunkOffset) && (_GLOBAL_LOG_LEVEL < 3)) {
        printf("%s: %s <%s:%u>: file fatal error! audio chunk video chunk pos is same!\n\n",
               _pthread_join,"awplayer","SearchAudioChunkIndxEntryOdmlSequence",0x12f);
      }
      cVar1 = CalcAviAudioChunkPts
                        (pAudStrmInfo,
                         pAudSuperReader->totalChunkSize - (long)pAudSuperReader->chunkSize,
                         pAudSuperReader->chunkCounter + -1);
      pSeqEntry->audPtsArray[iAud] = cVar1;
    }
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: fatal error!iAud[%d]>= MAX_AUDIO_STREAM[%d]\n\n",_pthread_join,
             "awplayer","SearchAudioChunkIndxEntryOdmlSequence",0x119,iAud,8);
    }
    cVar2 = -1;
  }
LAB_001522fc:
  return cVar2;
}

