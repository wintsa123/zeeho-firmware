// 功能：功能未能确认；可见对 SbmRequestStream、SbmFlushStream 的调用。
// rea decompile_all
// name: HevcCaculateFrameDuration
// address: 0x104260
// body: available
// range: 0x104260-0x1046cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 HevcCaculateFrameDuration(HevcContex *pHevcDec,int64_t nCurrentPts)

{
  int iVar1;
  s32 sVar2;
  int64_t nCurrentPts_local;
  HevcContex *pHevcDec_local;
  char *pData;
  s32 bFirstSliceSegment;
  HevcNaluType eNaluType;
  s32 nSize0;
  s32 nSize;
  s32 bTwoDataTrunk;
  int64_t nDeltaPts;
  HevcStreamInfo *pStreamInfo;
  VideoStreamDataInfo *pStream;
  s32 i;
  s32 nFrameNum;
  s32 nCount;
  
  pStream = (VideoStreamDataInfo *)0x0;
  pStreamInfo = pHevcDec->pStreamInfo;
  nCount = 200;
  nDeltaPts = 0;
  do {
    pStream = SbmRequestStream(pStreamInfo->pSbm);
    if (pStream != (VideoStreamDataInfo *)0x0) {
      if ((pStream->nLength != 0) && (pStream->pData != (char *)0x0)) break;
      SbmFlushStream(pStreamInfo->pSbm,pStream);
    }
    usleep(1000);
    nCount = nCount + -1;
  } while (0 < nCount);
  if ((nCount < 1) || ((pStream != (VideoStreamDataInfo *)0x0 && (pStream->nPts < 1)))) {
    if (pStream != (VideoStreamDataInfo *)0x0) {
      SbmReturnStream(pStreamInfo->pSbm,pStream);
    }
    sVar2 = 0;
  }
  else {
    pData = pStream->pData;
    nDeltaPts = pStream->nPts - nCurrentPts;
    bTwoDataTrunk = (s32)(pStreamInfo->pSbmBufEnd < pStream->pData + pStream->nLength);
    if (bTwoDataTrunk != 0) {
      nSize = pStream->nLength + 7U & 0xfffffff8;
      nSize0 = ((int)pStreamInfo->pSbmBufEnd - (int)pStream->pData) + 1;
      pData = HevcCallocNormal(nSize,1);
      if (pData == (char *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31m h265 decoder calloc memory fail. caculate frame duration \x1b[0m\n"
                 ,_FbmDestroy,"cedarc","HevcCaculateFrameDuration",0x166);
        }
        SbmReturnStream(pStreamInfo->pSbm,pStream);
        return 0;
      }
      memcpy(pData,pStream->pData,(long)nSize0);
      memcpy(pData + nSize0,pStreamInfo->pSbmBuf,(long)(pStream->nLength - nSize0));
    }
    nFrameNum = 0;
    for (i = 0; i < pStream->nLength; i = i + 1) {
      if ((((pData[i] == '\0') && (pData[(long)i + 1] == '\0')) && (pData[(long)i + 2] == '\x01'))
         && ((eNaluType = (int)(uint)(byte)pData[(long)(i + 2) + 1] >> 1 & HEVC_UNSPEC63,
             eNaluType < (HEVC_NAL_IDR_N_LP|HEVC_NAL_TSA_N) &&
             (bFirstSliceSegment = (s32)((byte)pData[(long)(i + 2) + 3] >> 7),
             bFirstSliceSegment != 0)))) {
        nFrameNum = nFrameNum + 1;
      }
    }
    if ((nFrameNum == 0) && (pStream->nPts != -1)) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m maybe error, get a valid pts,             but there is no frame data in the current stream data \x1b[0m\n"
               ,_FbmDestroy,"cedarc","HevcCaculateFrameDuration",0x180);
      }
      nFrameNum = 1;
    }
    iVar1 = 0;
    if ((long)nFrameNum != 0) {
      iVar1 = (int)(nDeltaPts / (long)nFrameNum);
    }
    pHevcDec->pVideoStreamInfo->nFrameDuration = iVar1;
    if (50000 < pHevcDec->pVideoStreamInfo->nFrameDuration) {
      pHevcDec->pVideoStreamInfo->nFrameDuration = 33000;
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>:  HevcCaculateFrameDuration. get frame number: %d, nFrameDuration: %d \n"
             ,_cdc_malloc,"cedarc","HevcCaculateFrameDuration",0x189,nFrameNum,
             pHevcDec->pVideoStreamInfo->nFrameDuration);
    }
    (pHevcDec->H265PerformInf).H265PerfInfo.nFrameDuration =
         pHevcDec->pVideoStreamInfo->nFrameDuration;
    SbmReturnStream(pStreamInfo->pSbm,pStream);
    if (bTwoDataTrunk != 0) {
      HevcFreeNormal(&pData);
    }
    sVar2 = 1;
  }
  return sVar2;
}

