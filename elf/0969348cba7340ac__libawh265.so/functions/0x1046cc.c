// 功能：功能未能确认；可见对 SbmRequestStream、memcpy 的调用。
// rea decompile_all
// name: DecoderRequestOneSbmStream2
// address: 0x1046cc
// body: available
// range: 0x1046cc-0x104d17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 DecoderRequestOneSbmStream2(HevcContex *pHevcDec)

{
  int iVar1;
  HevcStreamInfo *pHVar2;
  VideoStreamDataInfo *pDataInfo;
  long param5;
  HevcContex *pHevcDec_local;
  int64_t nDeltaPts;
  s32 nSize0;
  HevcStreamInfo *pStreamInfo;
  VideoStreamDataInfo *pStream;
  s32 nCounter;
  
  pHVar2 = pHevcDec->pStreamInfo;
  nCounter = 0x32;
  while( true ) {
    if (nCounter < 1) {
      return 5;
    }
    pDataInfo = SbmRequestStream(pHVar2->pSbm);
    if (pDataInfo == (VideoStreamDataInfo *)0x0) break;
    if ((pDataInfo->nLength != 0) && (pDataInfo->pData != (char *)0x0)) {
      if (pHVar2->pSbmBufEnd < pDataInfo->pData + pDataInfo->nLength) {
        iVar1 = ((int)pHVar2->pSbmBufEnd - (int)pDataInfo->pData) + 1;
        pHVar2->nFirstDataTrunkSize = iVar1;
        pHVar2->bHasTwoDataTrunkFlag = 1;
        pHVar2->bUseLocalBufFlag = 0;
        if (pHVar2->bUseLocalBufFlag == 0) {
          pHVar2->pCurrentStreamDataptr = pDataInfo->pData;
        }
        else {
          memcpy(pHVar2->pLocalBuf,pDataInfo->pData,(long)iVar1);
          memcpy(pHVar2->pLocalBuf + iVar1,pHVar2->pSbmBuf,(long)(pDataInfo->nLength - iVar1));
          pHVar2->pCurrentStreamDataptr = pHVar2->pLocalBuf;
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>:  has two data trunk. total size: %d, size0: %d \n",_cdc_malloc,
                 "cedarc","DecoderRequestOneSbmStream2",0x1d2,pDataInfo->nLength,iVar1);
        }
      }
      else {
        pHVar2->pCurrentStreamDataptr = pDataInfo->pData;
        pHVar2->nFirstDataTrunkSize = pDataInfo->nLength;
        pHVar2->bHasTwoDataTrunkFlag = 0;
      }
      pHVar2->nCurrentStreamDataSize = pDataInfo->nLength;
      pHVar2->pStreamTemp = pDataInfo;
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>:  request one stream,                 data size: %d pts: %lld. start code found: %d,  pts caculat: %d\n"
               ,_cdc_malloc,"cedarc","DecoderRequestOneSbmStream2",0x205,pDataInfo->nLength,
               pDataInfo->nPts,pHevcDec->pStreamInfo->bCurrentFrameStartcodeFound,
               pHevcDec->pStreamInfo->bPtsCaculated);
      }
      if (pHevcDec->pStreamInfo->bPtsCaculated == 0) {
        if (pDataInfo->nPts == -1) {
          if (pHevcDec->pVideoStreamInfo->nFrameDuration == 0) {
            pHevcDec->nPts = pHevcDec->nPts + 0x8214;
          }
          else {
            pHevcDec->nPts = pHevcDec->nPts + (long)pHevcDec->pVideoStreamInfo->nFrameDuration;
          }
        }
        else {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>:  get stream pts: %lld, current pts: %lld, diff: %lld  ------ \n"
                   ,_cdc_malloc,"cedarc","DecoderRequestOneSbmStream2",0x20e,pDataInfo->nPts,
                   pHevcDec->nPts,pDataInfo->nPts - pHevcDec->nPts);
          }
          if ((pHevcDec->pVideoStreamInfo->nFrameDuration == 0) &&
             (pHVar2->bStreamWithStartCode != 0)) {
            HevcCaculateFrameDuration(pHevcDec,pDataInfo->nPts);
          }
          pHevcDec->nPts = pDataInfo->nPts;
        }
        pHevcDec->pStreamInfo->bPtsCaculated = 1;
        if ((((pHevcDec->bFrameDurationZeroFlag != 0) && (pHevcDec->nLastStreamPts != -1)) &&
            (param5 = pHevcDec->nPts - pHevcDec->nLastStreamPts, 0 < param5)) &&
           (1 < pHevcDec->nStreamFrameNum)) {
          iVar1 = 0;
          if ((long)pHevcDec->nStreamFrameNum != 0) {
            iVar1 = (int)(param5 / (long)pHevcDec->nStreamFrameNum);
          }
          pHevcDec->pVideoStreamInfo->nFrameDuration = iVar1;
          if (50000 < pHevcDec->pVideoStreamInfo->nFrameDuration) {
            pHevcDec->pVideoStreamInfo->nFrameDuration = 33000;
          }
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>:  nDeltaPts: %lld, nStreamFrameNum: %d get nFrameDuration: %d \n"
                   ,_cdc_malloc,"cedarc","DecoderRequestOneSbmStream2",0x22f,param5,
                   pHevcDec->nStreamFrameNum,pHevcDec->pVideoStreamInfo->nFrameDuration);
          }
          (pHevcDec->H265PerformInf).H265PerfInfo.nFrameDuration =
               pHevcDec->pVideoStreamInfo->nFrameDuration;
        }
        pHevcDec->nStreamFrameNum = 0;
        pHevcDec->nLastStreamPts = pHevcDec->nPts;
      }
      pHVar2->nCurrentStreamNaluNum = 0;
      return 0;
    }
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: invalid stream data: pData[%p], len[%d], ListIndex[%d]\n",
             _GetBufferSize,"cedarc","DecoderRequestOneSbmStream2",0x1a2,pDataInfo->pData,
             pDataInfo->nLength,pHVar2->nCurrentStreamIdx);
    }
    if (pHVar2->nCurrentStreamIdx == 0) {
      SbmFlushStream(pHVar2->pSbm,pDataInfo);
    }
    else {
      pHVar2->pStreamList[pHVar2->nCurrentStreamIdx] = pDataInfo;
      pHVar2->nCurrentStreamIdx = pHVar2->nCurrentStreamIdx + 1;
      if (0x149 < pHVar2->nCurrentStreamIdx) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: Hevc maybe error. Too many sbm streams in current frame. list is full\n"
                 ,_GetBufferSize,"cedarc","DecoderRequestOneSbmStream2",0x1ae);
        }
        HevcDecReturnAllSbmStreams(pHevcDec);
        return 5;
      }
    }
    nCounter = nCounter + -1;
  }
  return 5;
}

