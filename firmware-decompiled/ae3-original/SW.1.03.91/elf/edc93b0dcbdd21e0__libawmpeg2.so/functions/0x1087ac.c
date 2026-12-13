// 功能：功能未能确认；可见对 SbmRequestStream、Mpeg2ReleaseBitstreamData 的调用。
// rea decompile_all
// name: Mpeg2RequestBitstreamData
// address: 0x1087ac
// body: available
// range: 0x1087ac-0x108bab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 92e7ef631db16cb4b9ac91cdfbc13a53e1fb4b7d59b4308db6de430ba3ac3991
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s8 Mpeg2RequestBitstreamData(Mpeg2DecodeContext *pMpeg2Context,Mpeg2DecodeInfo *pMpeg2Dec)

{
  VideoStreamDataInfo *pDataInfo;
  long lVar1;
  Mpeg2DecodeInfo *pMpeg2Dec_local;
  Mpeg2DecodeContext *pMpeg2Context_local;
  s64 diffPts;
  VideoStreamDataInfo *newStreamData;
  s16 nCurUpdateStrmIdx;
  
  while( true ) {
    pDataInfo = SbmRequestStream((pMpeg2Dec->sbmInfo).pSbm);
    if (pDataInfo == (VideoStreamDataInfo *)0x0) {
      Mpeg2ReleaseBitstreamData(pMpeg2Dec);
      if (pMpeg2Dec->bEndOfStream == 1) {
        Mpeg2FlushPictures(pMpeg2Dec,pMpeg2Context->pFbm,pMpeg2Context->pFbm_scaledown,'\x01');
      }
      return '\x05';
    }
    if ((pDataInfo->bValid == 0) && ((pMpeg2Dec->sbmInfo).bGetFstDataFlag == '\0')) {
      SbmFlushStream((pMpeg2Dec->sbmInfo).pSbm,pDataInfo);
      pDataInfo->nLength = 0;
      return '\x05';
    }
    if ((pDataInfo->nLength == 0) && ((pMpeg2Dec->sbmInfo).bGetFstDataFlag == '\0')) {
      SbmFlushStream((pMpeg2Dec->sbmInfo).pSbm,pDataInfo);
      pDataInfo->nLength = 0;
      return '\x05';
    }
    if (pDataInfo->pData == (char *)0x0) {
      SbmFlushStream((pMpeg2Dec->sbmInfo).pSbm,pDataInfo);
      pDataInfo->nLength = 0;
      return '\x05';
    }
    if (((pDataInfo->nPts != -1) && ((pMpeg2Dec->sbmInfo).nLastDataPts != -1)) &&
       ((lVar1 = (pMpeg2Dec->sbmInfo).nLastDataPts - pDataInfo->nPts, 1999999 < lVar1 ||
        (lVar1 < -1999999)))) break;
    (pMpeg2Dec->sbmInfo).nLastDataPts = pDataInfo->nPts;
    if ((pMpeg2Dec->picInfo).bOnlyDispKeyFrmFlag == '\x01') {
      (pMpeg2Dec->sbmInfo).nLastDataPts = -1;
    }
    nCurUpdateStrmIdx = (pMpeg2Dec->sbmInfo).nCurUpdateStrmIdx + 1;
    if (nCurUpdateStrmIdx == 500) {
      nCurUpdateStrmIdx = 0;
    }
    (pMpeg2Dec->sbmInfo).vbvStreamData[(int)nCurUpdateStrmIdx] = pDataInfo;
    (pMpeg2Dec->sbmInfo).nCurUpdateStrmIdx = nCurUpdateStrmIdx;
    (pMpeg2Dec->sbmInfo).nSbmDataSize = (pMpeg2Dec->sbmInfo).nSbmDataSize + pDataInfo->nLength;
    (pMpeg2Dec->sbmInfo).nSbmDataPts = pDataInfo->nPts;
    (pMpeg2Dec->sbmInfo).nStrmLen = (pMpeg2Dec->sbmInfo).nStrmLen + pDataInfo->nLength;
    (pMpeg2Dec->sbmInfo).nSbmHwDataSize = (pMpeg2Dec->sbmInfo).nSbmHwDataSize + pDataInfo->nLength;
    if ((((pDataInfo->nLength == 4) && (*pDataInfo->pData == '\0')) && (pDataInfo->pData[1] == '\0')
        ) && ((pDataInfo->pData[2] == '\0' && (pDataInfo->pData[3] == '\0')))) {
      (pMpeg2Dec->picInfo).nNextPicPts =
           (pMpeg2Dec->picInfo).nNextPicPts + (pMpeg2Dec->picInfo).nPicDuration;
    }
    if (pDataInfo->nPts != -1) {
      (pMpeg2Dec->sbmInfo).nValidDataPts = pDataInfo->nPts;
      pMpeg2Dec->nSearchStcdTime = '\0';
    }
    if ((pMpeg2Dec->sbmInfo).bGetFstDataFlag == '\0') {
      (pMpeg2Dec->sbmInfo).pReadPtr = (u8 *)pDataInfo->pData;
      (pMpeg2Dec->sbmInfo).bGetFstDataFlag = '\x01';
      (pMpeg2Dec->sbmInfo).pHwReadPtr = (pMpeg2Dec->sbmInfo).pReadPtr;
    }
    if (pDataInfo->nLength != 0) {
      return '\0';
    }
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: mpeg2 decoder get stream data length == 0, try to requeset again......\n"
             ,(char *)CONCAT44(uRam000000000011f064,_GLOBAL_LOG_LEVEL),"cedarc",
             "Mpeg2RequestBitstreamData",0x781);
    }
  }
  (pMpeg2Dec->sbmInfo).nLastDataPts = -1;
  Mpeg2DecoderReset(&pMpeg2Context->interface);
  SbmReturnStream((pMpeg2Dec->sbmInfo).pSbm,pDataInfo);
  return '\x05';
}

