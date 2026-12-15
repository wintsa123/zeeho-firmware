// 功能：功能未能确认；可见对 H264ComputeMVParameters 的调用。
// rea decompile_all
// name: H264CongigureDisplayParameters
// address: 0x11ecc0
// body: available
// range: 0x11ecc0-0x11f4ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void H264CongigureDisplayParameters(H264DecCtx *h264DecCtx,H264Context *hCtx)

{
  u8 uVar1;
  int iVar2;
  ulong in_x5;
  ulong in_x6;
  H264Context *hCtx_local;
  H264DecCtx *h264DecCtx_local;
  double nVidFrmSize;
  double nFrameRate;
  VideoPicture *curFrmInfo;
  
  if (((((h264DecCtx->vconfig).bRotationEn == 1) || ((h264DecCtx->vconfig).bScaleDownEn == 1)) ||
      (hCtx->bYv12OutFlag == '\x01')) || (hCtx->bNv21OutFlag == '\x01')) {
    curFrmInfo = ((hCtx->frmBufInf).pCurPicturePtr)->pScaleDownVPicture;
  }
  else {
    curFrmInfo = ((hCtx->frmBufInf).pCurPicturePtr)->pVPicture;
  }
  curFrmInfo->nTopOffset = hCtx->nTopOffset;
  curFrmInfo->nLeftOffset = hCtx->nLeftOffset;
  curFrmInfo->nRightOffset = hCtx->nRightOffset;
  curFrmInfo->nBottomOffset = hCtx->nBottomOffset;
  curFrmInfo->nFrameRate = (hCtx->vbvInfo).nFrameRate;
  curFrmInfo->nAspectRatio = 1000;
  curFrmInfo->nAspectRatio =
       curFrmInfo->nAspectRatio << (ulong)((h264DecCtx->vconfig).nHorizonScaleDownRatio & 0x1f);
  curFrmInfo->nAspectRatio =
       curFrmInfo->nAspectRatio >> ((h264DecCtx->vconfig).nVerticalScaleDownRatio & 0x1fU);
  curFrmInfo->bIsProgressive = (uint)hCtx->bProgressice;
  curFrmInfo->bTopFieldFirst =
       (uint)(((hCtx->frmBufInf).pCurPicturePtr)->nFieldPoc[0] <=
             ((hCtx->frmBufInf).pCurPicturePtr)->nFieldPoc[1]);
  curFrmInfo->bRepeatTopField = 0;
  curFrmInfo->ePixelFormat = (h264DecCtx->vconfig).eOutputPixelFormat;
  curFrmInfo->nStreamIndex = 0;
  curFrmInfo->nColorPrimary = hCtx->nColorPrimary;
  curFrmInfo->video_full_range_flag = hCtx->video_full_range_flag;
  curFrmInfo->transfer_characteristics = hCtx->transfer_characteristics;
  curFrmInfo->colour_primaries = hCtx->colour_primaries;
  curFrmInfo->matrix_coeffs = hCtx->matrix_coeffs;
  if (curFrmInfo->bIsProgressive == 0) {
    if (curFrmInfo->bTopFieldFirst == 1) {
      curFrmInfo->bTopFieldError = (uint)((hCtx->frmBufInf).pCurPicturePtr)->bDecFirstFieldError;
      curFrmInfo->bBottomFieldError = (uint)((hCtx->frmBufInf).pCurPicturePtr)->bDecSecondFieldError
      ;
    }
    else {
      curFrmInfo->bTopFieldError = (uint)((hCtx->frmBufInf).pCurPicturePtr)->bDecSecondFieldError;
      curFrmInfo->bBottomFieldError = (uint)((hCtx->frmBufInf).pCurPicturePtr)->bDecFirstFieldError;
    }
  }
  else {
    if (((((hCtx->frmBufInf).pCurPicturePtr)->bDecFirstFieldError == '\0') &&
        (((hCtx->frmBufInf).pCurPicturePtr)->bDecSecondFieldError == '\0')) &&
       (((hCtx->frmBufInf).pCurPicturePtr)->bDecErrorFlag == '\0')) {
      iVar2 = 0;
    }
    else {
      iVar2 = 1;
    }
    curFrmInfo->bTopFieldError = iVar2;
    curFrmInfo->bBottomFieldError = curFrmInfo->bTopFieldError;
  }
  if (hCtx->bPreDropFrame == '\x01') {
    (curFrmInfo->nCurFrameInfo).bDropPreFrame = 1;
    hCtx->bPreDropFrame = '\0';
    hCtx->bDropFrame = '\0';
  }
  else {
    (curFrmInfo->nCurFrameInfo).bDropPreFrame = 0;
  }
  (curFrmInfo->nCurFrameInfo).enVidFrmType = VIDEO_FORMAT_TYPE_UNKONWN;
  uVar1 = hCtx->nFrameType;
  if (uVar1 == '\x01') {
    (curFrmInfo->nCurFrameInfo).enVidFrmType = VIDEO_FORMAT_TYPE_B;
  }
  else if (uVar1 == '\x02') {
    (curFrmInfo->nCurFrameInfo).enVidFrmType = VIDEO_FORMAT_TYPE_I;
  }
  else if (uVar1 == '\0') {
    (curFrmInfo->nCurFrameInfo).enVidFrmType = VIDEO_FORMAT_TYPE_P;
  }
  if (hCtx->bIdrFrmFlag == '\x01') {
    (curFrmInfo->nCurFrameInfo).enVidFrmType = VIDEO_FORMAT_TYPE_IDR;
  }
  (curFrmInfo->nCurFrameInfo).nVidFrmDisW = hCtx->nFrmRealWidth;
  (curFrmInfo->nCurFrameInfo).nVidFrmDisH = hCtx->nFrmRealHeight;
  (curFrmInfo->nCurFrameInfo).nVidFrmQP = hCtx->nQscale;
  (curFrmInfo->nCurFrameInfo).nVidFrmPTS = curFrmInfo->nPts / 1000;
  (curFrmInfo->nCurFrameInfo).nVidFrmSize = hCtx->nByteLensCurFrame + 4;
  if ((hCtx->vbvInfo).nFrameRate == 0) {
    if (hCtx->nEstimatePicDuration == 0) {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: the_555\n",___gmon_start__,"cedarc","H264CongigureDisplayParameters"
               ,0x8b9);
      }
      (curFrmInfo->nCurFrameInfo).nFrameRate = 33.0;
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 3) {
        in_x5 = hCtx->nEstimatePicDuration;
        printf("%s: %s <%s:%u>: the_444,nEstimatePicDuration=%lld\n",_cdc_malloc,"cedarc",
               "H264CongigureDisplayParameters",0x8b2,in_x5);
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: 222,nEstimatePicDuration=%0.2f\n",_cdc_malloc,"cedarc",
               "H264CongigureDisplayParameters",0x8b3,(double)hCtx->nEstimatePicDuration);
      }
      (curFrmInfo->nCurFrameInfo).nFrameRate = 1000000.0 / (double)hCtx->nEstimatePicDuration;
    }
  }
  else if (((hCtx->vbvInfo).nFrameRate == 0) || (99 < (hCtx->vbvInfo).nFrameRate)) {
    (curFrmInfo->nCurFrameInfo).nFrameRate = (double)(hCtx->vbvInfo).nFrameRate / 1000.0;
  }
  else {
    (curFrmInfo->nCurFrameInfo).nFrameRate = (double)(hCtx->vbvInfo).nFrameRate;
  }
  (curFrmInfo->nCurFrameInfo).nAverBitRate =
       ((double)(curFrmInfo->nCurFrameInfo).nVidFrmSize * 8.0 * 1000.0) /
       (curFrmInfo->nCurFrameInfo).nFrameRate;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: the_264,nFrameRate=%0.2lf,nAverBitRate=%0.2lf\n\n",_cdc_malloc,"cedarc",
           "H264CongigureDisplayParameters",0x8c1,in_x5,in_x6);
  }
  hCtx->nByteLensCurFrame = 0;
  if (((h264DecCtx->vconfig).eCtlIptvMode != DISABLE_IPTV_ALL_SIZE) &&
     (((h264DecCtx->vconfig).eCtlIptvMode == ENABLE_IPTV_ALL_SIZE ||
      (((h264DecCtx->vconfig).eCtlIptvMode == ENABLE_IPTV_JUST_SMALL_SIZE && (hCtx->bIs4K == '\0')))
      ))) {
    H264ComputeMVParameters(h264DecCtx->pH264Dec,hCtx,curFrmInfo);
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: enVidFrmType=%d,nFrmRealWidth=%d,nFrmRealHeight=%d,nVidFrmQP=%d,nVidFrmPTS=%lld\n\n"
           ,_cdc_malloc,"cedarc","H264CongigureDisplayParameters",0x8cc,
           (curFrmInfo->nCurFrameInfo).enVidFrmType,(curFrmInfo->nCurFrameInfo).nVidFrmDisW,
           (curFrmInfo->nCurFrameInfo).nVidFrmDisH,(curFrmInfo->nCurFrameInfo).nVidFrmQP,
           (curFrmInfo->nCurFrameInfo).nVidFrmPTS);
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: curFrmInfo=%x, curFrmInfo->bIsProgressive =%d,           curFrmInfo->bTopFieldError=%d,           curFrmInfo->bBottomFieldError=%d,           decErrorFlag=%d\n\n"
           ,_cdc_malloc,"cedarc","H264CongigureDisplayParameters",0x8d2,(uint)curFrmInfo,
           curFrmInfo->bIsProgressive,curFrmInfo->bTopFieldError,curFrmInfo->bBottomFieldError,
           (uint)((hCtx->frmBufInf).pCurPicturePtr)->bDecErrorFlag);
  }
  return;
}

