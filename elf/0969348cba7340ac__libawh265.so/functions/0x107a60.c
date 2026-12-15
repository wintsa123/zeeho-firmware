// 功能：功能未能确认；可见对 HevcCaculateMvValue 的调用。
// rea decompile_all
// name: HevcSavePicInfo
// address: 0x107a60
// body: available
// range: 0x107a60-0x107ef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int HevcSavePicInfo(HevcContex *pHevcDec)

{
  VID_FRAME_TYPE param5;
  HevcFrame *pHVar1;
  ulong in_x5;
  ulong in_x6;
  HevcContex *pHevcDec_local;
  double nFrameRate;
  double nVidFrmSize;
  HevcFrame *pHf;
  double nFrameDuration;
  
  if (pHevcDec->pCurrDPB == (HevcFrame *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31m***pCurrDPB is NULL\x1b[0m\n",_FbmDestroy,"cedarc",
             "HevcSavePicInfo",0x944);
    }
  }
  else {
    pHVar1 = pHevcDec->pCurrDPB;
    if ((pHevcDec->ControlInfo).secOutputEnabled == 0) {
      if (pHevcDec->sliceType == '\x02') {
        (pHVar1->pFbmBuffer->nCurFrameInfo).enVidFrmType = VIDEO_FORMAT_TYPE_I;
      }
      else if ((pHevcDec->eNaluType == HEVC_NAL_IDR_W_RADL) ||
              (pHevcDec->eNaluType == HEVC_NAL_IDR_N_LP)) {
        (pHVar1->pFbmBuffer->nCurFrameInfo).enVidFrmType = VIDEO_FORMAT_TYPE_IDR;
      }
      else if (pHevcDec->sliceType == '\0') {
        (pHVar1->pFbmBuffer->nCurFrameInfo).enVidFrmType = VIDEO_FORMAT_TYPE_B;
      }
      else if (pHevcDec->sliceType == '\x01') {
        (pHVar1->pFbmBuffer->nCurFrameInfo).enVidFrmType = VIDEO_FORMAT_TYPE_P;
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        param5 = (pHVar1->pFbmBuffer->nCurFrameInfo).enVidFrmType;
        in_x5 = (ulong)param5;
        printf("%s: %s <%s:%u>: gqy*** enVidfrmType = %d\n",_cdc_malloc,"cedarc","HevcSavePicInfo",
               0x953,param5);
      }
      (pHVar1->pFbmBuffer->nCurFrameInfo).nVidFrmSize = (int)pHevcDec->nCurFrameStreamSize;
      if (pHevcDec->pVideoStreamInfo->nFrameRate == 0) {
        if (pHevcDec->pVideoStreamInfo->nFrameDuration == 0) {
          nFrameDuration = 33333.0;
        }
        else {
          nFrameDuration = (double)pHevcDec->pVideoStreamInfo->nFrameDuration;
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: the_444,nFrameDuration=%0.2lf\n",_cdc_malloc,"cedarc",
                 "HevcSavePicInfo",0x965,in_x5);
        }
        (pHVar1->pFbmBuffer->nCurFrameInfo).nFrameRate = 1000000.0 / nFrameDuration;
      }
      else {
        (pHVar1->pFbmBuffer->nCurFrameInfo).nFrameRate =
             (double)pHevcDec->pVideoStreamInfo->nFrameRate / 1000.0;
      }
      (pHVar1->pFbmBuffer->nCurFrameInfo).nAverBitRate =
           ((double)(pHVar1->pFbmBuffer->nCurFrameInfo).nVidFrmSize * 8.0 * 1000.0) /
           (pHVar1->pFbmBuffer->nCurFrameInfo).nFrameRate;
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: the_265,nFrameRate=%0.2lf,nAverBitRate=%0.2lf\n",_cdc_malloc,
               "cedarc","HevcSavePicInfo",0x96c,in_x5,in_x6);
      }
      if (pHevcDec->bDropPreFrameFlag != 0) {
        (pHVar1->pFbmBuffer->nCurFrameInfo).bDropPreFrame = 1;
        pHevcDec->bDropPreFrameFlag = 0;
      }
    }
    else {
      if (pHVar1->pSecFbmBuffer == (VideoPicture *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mthe fbm status error,unsupport!\x1b[0m\n",_FbmDestroy,
                 "cedarc","HevcSavePicInfo",0x986);
        }
        return -1;
      }
      if (pHevcDec->sliceType == '\x02') {
        (pHVar1->pSecFbmBuffer->nCurFrameInfo).enVidFrmType = VIDEO_FORMAT_TYPE_I;
      }
      else if ((pHevcDec->eNaluType == HEVC_NAL_IDR_W_RADL) ||
              (pHevcDec->eNaluType == HEVC_NAL_IDR_N_LP)) {
        (pHVar1->pSecFbmBuffer->nCurFrameInfo).enVidFrmType = VIDEO_FORMAT_TYPE_IDR;
      }
      else if (pHevcDec->sliceType == '\0') {
        (pHVar1->pSecFbmBuffer->nCurFrameInfo).enVidFrmType = VIDEO_FORMAT_TYPE_B;
      }
      else if (pHevcDec->sliceType == '\x01') {
        (pHVar1->pSecFbmBuffer->nCurFrameInfo).enVidFrmType = VIDEO_FORMAT_TYPE_P;
      }
      (pHVar1->pSecFbmBuffer->nCurFrameInfo).nVidFrmSize = (int)pHevcDec->nCurFrameStreamSize;
      if (pHevcDec->bDropPreFrameFlag != 0) {
        (pHVar1->pSecFbmBuffer->nCurFrameInfo).bDropPreFrame = 1;
        pHevcDec->bDropPreFrameFlag = 0;
      }
    }
    if (pHevcDec->bEnableIptvFlag != 0) {
      HevcCaculateMvValue(pHevcDec);
    }
  }
  return 0;
}

