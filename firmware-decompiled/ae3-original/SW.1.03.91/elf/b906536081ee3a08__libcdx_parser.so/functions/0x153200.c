// 功能：功能未能确认；可见对 AviGetIndexByMsReadMode0、CdxStreamSeek 的调用。
// rea decompile_all
// name: ReconfigAviReadContextReadMode0
// address: 0x153200
// body: available
// range: 0x153200-0x15342b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 ReconfigAviReadContextReadMode0
                    (CdxAviParserImplT *p,cdx_uint32 vidTime,cdx_int32 searchDirection,
                    cdx_int32 searchMode)

{
  cdx_int16 cVar1;
  cdx_int32 cVar2;
  int iVar3;
  cdx_int32 searchMode_local;
  cdx_int32 searchDirection_local;
  cdx_uint32 vidTime_local;
  CdxAviParserImplT *p_local;
  cdx_uint64 filePst;
  OldIdxTableItemT *pSeqEntry;
  cdx_uint32 *tmpIdxBuf;
  AviFileInT *aviIn;
  cdx_uint32 tmpVideoTime;
  cdx_int32 i;
  
  aviIn = p->privData;
  tmpIdxBuf = aviIn->idx1Buf;
  pSeqEntry = (OldIdxTableItemT *)0x0;
  if (searchDirection < 1) {
    iVar3 = aviIn->indexCountInKeyfrmTbl;
    if (iVar3 < 1) {
      iVar3 = 1;
    }
    aviIn->indexInKeyfrmTbl = iVar3 + -1;
  }
  else {
    aviIn->indexInKeyfrmTbl = 0;
  }
  tmpVideoTime = vidTime;
  cVar1 = AviGetIndexByMsReadMode0
                    (p,vidTime,(cdx_uint32 *)&aviIn->indexInKeyfrmTbl,searchDirection,searchMode,
                     &filePst,(cdx_uint32 *)&aviIn->frameIndex,(cdx_int32 *)0x0);
  if (cVar1 < 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mAviGetIndexByMsReadMode0 failed.\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","ReconfigAviReadContextReadMode0",0x334);
    }
    cVar2 = -10;
  }
  else {
    pSeqEntry = (OldIdxTableItemT *)(tmpIdxBuf + (long)aviIn->indexInKeyfrmTbl * 0xc);
    for (i = 0; i < p->hasAudio; i = i + 1) {
      aviIn->uBaseAudioPtsArray[i] = pSeqEntry->audPtsArray[i];
      aviIn->nAudChunkCounterArray[i] = 0;
      aviIn->nAudFrameCounterArray[i] = 0;
      aviIn->nAudChunkTotalSizeArray[i] = 0;
    }
    cVar2 = CdxStreamSeek(aviIn->fp,filePst,0);
    if (cVar2 == 0) {
      cVar2 = 0;
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mfile seek error.\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","ReconfigAviReadContextReadMode0",0x345);
      }
      cVar2 = -3;
    }
  }
  return cVar2;
}

