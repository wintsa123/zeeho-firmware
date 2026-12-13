// 功能：功能未能确认；可见对 SbmRequestStream、AvsReleaseBitstreamData 的调用。
// rea decompile_all
// name: AvsRequestBitstreamData
// address: 0x108cc4
// body: available
// range: 0x108cc4-0x1090db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 757fd98eadbda70479e1442ff08512fa7846ff5204470a922c571c4fa142f1ae
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s8 AvsRequestBitstreamData(AvsDecodeContext *pAvsContext,AvsDecodeInfo *pAvsDec)

{
  VideoStreamDataInfo *pDataInfo;
  long lVar1;
  AvsDecodeInfo *pAvsDec_local;
  AvsDecodeContext *pAvsContext_local;
  s64 diffPts;
  VideoStreamDataInfo *newStreamData;
  s16 nCurUpdateStrmIdx;
  
  while( true ) {
    pDataInfo = SbmRequestStream((pAvsDec->sbmInfo).pSbm);
    if (pDataInfo == (VideoStreamDataInfo *)0x0) {
      AvsReleaseBitstreamData(pAvsDec);
      if (pAvsDec->bEndOfStream == 1) {
        AvsFlushPictures(pAvsDec,pAvsContext->pFbm,pAvsContext->pFbm_scaledown,'\x01');
      }
      return '\x05';
    }
    if ((pDataInfo->bValid == 0) && ((pAvsDec->sbmInfo).bGetFstDataFlag == '\0')) {
      SbmFlushStream((pAvsDec->sbmInfo).pSbm,pDataInfo);
      pDataInfo->nLength = 0;
      return '\x05';
    }
    if ((pDataInfo->nLength == 0) && ((pAvsDec->sbmInfo).bGetFstDataFlag == '\0')) {
      SbmFlushStream((pAvsDec->sbmInfo).pSbm,pDataInfo);
      pDataInfo->nLength = 0;
      return '\x05';
    }
    if ((((pDataInfo->nPts != -1) && ((pAvsDec->sbmInfo).nLastDataPts != -1)) &&
        (lVar1 = (pAvsDec->sbmInfo).nLastDataPts - pDataInfo->nPts,
        (pAvsContext->vconfig).bIsTvStream == 1)) && ((1999999 < lVar1 || (lVar1 < -1999999))))
    break;
    (pAvsDec->sbmInfo).nLastDataPts = pDataInfo->nPts;
    if ((pAvsDec->picInfo).bOnlyDispKeyFrmFlag == '\x01') {
      (pAvsDec->sbmInfo).nLastDataPts = -1;
    }
    nCurUpdateStrmIdx = (pAvsDec->sbmInfo).nCurUpdateStrmIdx + 1;
    if (nCurUpdateStrmIdx == 0x400) {
      nCurUpdateStrmIdx = 0;
    }
    (pAvsDec->sbmInfo).vbvStreamData[(int)nCurUpdateStrmIdx] = pDataInfo;
    (pAvsDec->sbmInfo).nCurUpdateStrmIdx = nCurUpdateStrmIdx;
    (pAvsDec->sbmInfo).nSbmDataSize = (pAvsDec->sbmInfo).nSbmDataSize + pDataInfo->nLength;
    (pAvsDec->sbmInfo).nSbmDataSize_for_nextstartcode =
         (pAvsDec->sbmInfo).nSbmDataSize_for_nextstartcode + pDataInfo->nLength;
    (pAvsDec->sbmInfo).nSbmDataPts = pDataInfo->nPts;
    (pAvsDec->sbmInfo).nStrmLen = (pAvsDec->sbmInfo).nStrmLen + pDataInfo->nLength;
    if (((pDataInfo->nLength == 4) && (*pDataInfo->pData == '\0')) &&
       ((pDataInfo->pData[1] == '\0' &&
        ((pDataInfo->pData[2] == '\0' && (pDataInfo->pData[3] == '\0')))))) {
      (pAvsDec->picInfo).nNextPicPts =
           (pAvsDec->picInfo).nNextPicPts + (pAvsDec->picInfo).nPicDuration;
    }
    if (pDataInfo->nPts != -1) {
      (pAvsDec->sbmInfo).nValidDataPts = pDataInfo->nPts;
      pAvsDec->nSearchStcdTime = '\0';
    }
    if ((pAvsDec->sbmInfo).bGetFstDataFlag == '\0') {
      (pAvsDec->sbmInfo).pReadPtr = (u8 *)pDataInfo->pData;
      (pAvsDec->sbmInfo).bGetFstDataFlag = '\x01';
    }
    if (pDataInfo->nLength != 0) {
      return '\0';
    }
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: Avs Decoder Get Stream Data Length = 0, Try To Requeset Again!\n",
             _GetBufferSize,"cedarc","AvsRequestBitstreamData",0x6fc);
    }
  }
  if (_GLOBAL_LOG_LEVEL < 6) {
    printf("%s: %s <%s:%u>: pts diff larger than 2000000us.\n",_GetBufferSize,"cedarc",
           "AvsRequestBitstreamData",0x6cd);
  }
  (pAvsDec->sbmInfo).nLastDataPts = -1;
  AvsDecoderReset(&pAvsContext->interface);
  SbmReturnStream((pAvsDec->sbmInfo).pSbm,pDataInfo);
  return '\x02';
}

