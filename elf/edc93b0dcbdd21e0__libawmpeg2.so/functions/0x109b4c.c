// 功能：功能未能确认。
// rea decompile_all
// name: Mpeg2ProcessPictureFinish
// address: 0x109b4c
// body: available
// range: 0x109b4c-0x10a173 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 92e7ef631db16cb4b9ac91cdfbc13a53e1fb4b7d59b4308db6de430ba3ac3991
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Mpeg2ProcessPictureFinish
               (Mpeg2DecodeContext *pMpeg2Ctx,Mpeg2DecodeInfo *pMpeg2Dec,u8 bDecodeFrameOnly)

{
  uint uVar1;
  u8 bDecodeFrameOnly_local;
  Mpeg2DecodeInfo *pMpeg2Dec_local;
  Mpeg2DecodeContext *pMpeg2Ctx_local;
  s32 nBottomOffset;
  s32 nRightOffset;
  s32 nLeftOffset;
  s32 nTopOffset;
  VideoPicture *pCurFrmInfo;
  
  if ((((pMpeg2Dec->bScaleFlag == '\x01') || (pMpeg2Dec->bRotateFlag == '\x01')) ||
      (pMpeg2Dec->bYv12OutFlag == 1)) || (pMpeg2Dec->bNv21OutFlag == 1)) {
    pCurFrmInfo = (pMpeg2Dec->frmBufInfo).pCurRSFrm;
  }
  else {
    pCurFrmInfo = (pMpeg2Dec->frmBufInfo).pCurFrm;
    pCurFrmInfo->nTopOffset = (pMpeg2Dec->picInfo).nTopOffset;
    pCurFrmInfo->nLeftOffset = (pMpeg2Dec->picInfo).nLeftOffset;
    pCurFrmInfo->nRightOffset = (pMpeg2Dec->picInfo).nPicWidth;
    pCurFrmInfo->nBottomOffset = (pMpeg2Dec->picInfo).nPicHeight;
  }
  nTopOffset = (pMpeg2Dec->picInfo).nTopOffset;
  nRightOffset = (pMpeg2Dec->picInfo).nRightOffset;
  nBottomOffset = (pMpeg2Dec->picInfo).nBottomOffset;
  nLeftOffset = (pMpeg2Dec->picInfo).nLeftOffset;
  if (pMpeg2Dec->bRotateFlag == '\x01') {
    if ((pMpeg2Ctx->vconfig).nRotateDegree == 1) {
      nTopOffset = (pMpeg2Dec->picInfo).nLeftOffset;
      nRightOffset = (pMpeg2Dec->picInfo).nTopOffset;
      nBottomOffset = (pMpeg2Dec->picInfo).nRightOffset;
      nLeftOffset = (pMpeg2Dec->picInfo).nBottomOffset;
    }
    else if ((pMpeg2Ctx->vconfig).nRotateDegree == 2) {
      nTopOffset = (pMpeg2Dec->picInfo).nBottomOffset;
      nRightOffset = (pMpeg2Dec->picInfo).nLeftOffset;
      nBottomOffset = (pMpeg2Dec->picInfo).nTopOffset;
      nLeftOffset = (pMpeg2Dec->picInfo).nRightOffset;
    }
    else if ((pMpeg2Ctx->vconfig).nRotateDegree == 3) {
      nTopOffset = (pMpeg2Dec->picInfo).nRightOffset;
      nRightOffset = (pMpeg2Dec->picInfo).nBottomOffset;
      nBottomOffset = (pMpeg2Dec->picInfo).nLeftOffset;
      nLeftOffset = (pMpeg2Dec->picInfo).nTopOffset;
    }
  }
  if (pMpeg2Dec->bScaleFlag == '\x01') {
    nTopOffset = nTopOffset >> ((pMpeg2Ctx->vconfig).nVerticalScaleDownRatio & 0x1fU);
    nRightOffset = nRightOffset >> ((pMpeg2Ctx->vconfig).nVerticalScaleDownRatio & 0x1fU);
    nLeftOffset = nLeftOffset >> ((pMpeg2Ctx->vconfig).nHorizonScaleDownRatio & 0x1fU);
    nBottomOffset = nBottomOffset >> ((pMpeg2Ctx->vconfig).nHorizonScaleDownRatio & 0x1fU);
  }
  pCurFrmInfo->nTopOffset = nTopOffset;
  pCurFrmInfo->nRightOffset = (pMpeg2Dec->picInfo).nDispWidth - nRightOffset;
  pCurFrmInfo->nBottomOffset = (pMpeg2Dec->picInfo).nDispHeight - nBottomOffset;
  pCurFrmInfo->nLeftOffset = nLeftOffset;
  pCurFrmInfo->nFrameRate = (pMpeg2Dec->picInfo).nFrmRate;
  pCurFrmInfo->nAspectRatio = 1000;
  pCurFrmInfo->nAspectRatio =
       pCurFrmInfo->nAspectRatio << (ulong)((pMpeg2Ctx->vconfig).nHorizonScaleDownRatio & 0x1f);
  pCurFrmInfo->nAspectRatio =
       pCurFrmInfo->nAspectRatio >> ((pMpeg2Ctx->vconfig).nVerticalScaleDownRatio & 0x1fU);
  pCurFrmInfo->bIsProgressive = (pMpeg2Dec->picInfo).uProgressiveFlag;
  pCurFrmInfo->bTopFieldFirst = (pMpeg2Dec->picInfo).bTopFieldFstFlag;
  pCurFrmInfo->bRepeatTopField = (pMpeg2Dec->picInfo).bRepeatFstFieldFlag;
  pCurFrmInfo->ePixelFormat = (pMpeg2Ctx->vconfig).eOutputPixelFormat;
  pCurFrmInfo->nPts = -1;
  if (((pMpeg2Dec->picInfo).bHasPtsFlag == '\x01') || ((pMpeg2Dec->picInfo).eCurPicType == '\x03'))
  {
    pCurFrmInfo->nPts = (pMpeg2Dec->picInfo).nCurPicPts;
  }
  if ((pMpeg2Dec->picInfo).nFrmNum == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (uint)(pMpeg2Dec->mafInfo).bUseMafFlag;
  }
  pCurFrmInfo->bMafValid = uVar1;
  pCurFrmInfo->pMafData = pCurFrmInfo->pData2;
  pCurFrmInfo->nMafFlagStride = 0x40;
  pCurFrmInfo->bPreFrmValid = (uint)((pMpeg2Dec->picInfo).nFrmNum != 0);
  pCurFrmInfo->colour_primaries = (pMpeg2Dec->picInfo).nColorPrimaries;
  pCurFrmInfo->transfer_characteristics = (uint)(pMpeg2Dec->picInfo).nColortrc;
  pCurFrmInfo->matrix_coeffs = (uint)(pMpeg2Dec->picInfo).nColorSpace;
  pCurFrmInfo->bTopFieldError = (uint)(pMpeg2Dec->picInfo).bTopFieldError;
  pCurFrmInfo->bBottomFieldError = (uint)(pMpeg2Dec->picInfo).bBottomFieldError;
  pCurFrmInfo->bFrameErrorFlag = (uint)(pMpeg2Dec->picInfo).bFrameError;
  if ((bDecodeFrameOnly == '\0') && ((pMpeg2Dec->picInfo).eCurPicType != '\x01')) {
    if (pCurFrmInfo == (pMpeg2Dec->frmBufInfo).pCurFrm) {
      if ((pMpeg2Dec->frmBufInfo).pForRefFrm != (VideoPicture *)0x0) {
        pCurFrmInfo->bTopFieldError =
             pCurFrmInfo->bTopFieldError | ((pMpeg2Dec->frmBufInfo).pForRefFrm)->bTopFieldError;
        pCurFrmInfo->bBottomFieldError =
             pCurFrmInfo->bBottomFieldError |
             ((pMpeg2Dec->frmBufInfo).pForRefFrm)->bBottomFieldError;
        pCurFrmInfo->bFrameErrorFlag =
             pCurFrmInfo->bFrameErrorFlag | ((pMpeg2Dec->frmBufInfo).pForRefFrm)->bFrameErrorFlag;
      }
      if ((pMpeg2Dec->frmBufInfo).pBacRefFrm != (VideoPicture *)0x0) {
        pCurFrmInfo->bTopFieldError =
             pCurFrmInfo->bTopFieldError | ((pMpeg2Dec->frmBufInfo).pBacRefFrm)->bTopFieldError;
        pCurFrmInfo->bBottomFieldError =
             pCurFrmInfo->bBottomFieldError |
             ((pMpeg2Dec->frmBufInfo).pBacRefFrm)->bBottomFieldError;
        pCurFrmInfo->bFrameErrorFlag =
             pCurFrmInfo->bFrameErrorFlag | ((pMpeg2Dec->frmBufInfo).pBacRefFrm)->bFrameErrorFlag;
      }
    }
    else {
      if ((pMpeg2Dec->frmBufInfo).pForRefRSFrm != (VideoPicture *)0x0) {
        pCurFrmInfo->bTopFieldError =
             pCurFrmInfo->bTopFieldError | ((pMpeg2Dec->frmBufInfo).pForRefRSFrm)->bTopFieldError;
        pCurFrmInfo->bBottomFieldError =
             pCurFrmInfo->bBottomFieldError |
             ((pMpeg2Dec->frmBufInfo).pForRefRSFrm)->bBottomFieldError;
      }
      if ((pMpeg2Dec->frmBufInfo).pBacRefRSFrm != (VideoPicture *)0x0) {
        pCurFrmInfo->bTopFieldError =
             pCurFrmInfo->bTopFieldError | ((pMpeg2Dec->frmBufInfo).pBacRefRSFrm)->bTopFieldError;
        pCurFrmInfo->bBottomFieldError =
             pCurFrmInfo->bBottomFieldError |
             ((pMpeg2Dec->frmBufInfo).pBacRefRSFrm)->bBottomFieldError;
        pCurFrmInfo->bFrameErrorFlag =
             pCurFrmInfo->bFrameErrorFlag | ((pMpeg2Dec->frmBufInfo).pBacRefRSFrm)->bFrameErrorFlag;
      }
    }
  }
  (pMpeg2Dec->picInfo).nFrmNum = (pMpeg2Dec->picInfo).nFrmNum + 1;
  return;
}

