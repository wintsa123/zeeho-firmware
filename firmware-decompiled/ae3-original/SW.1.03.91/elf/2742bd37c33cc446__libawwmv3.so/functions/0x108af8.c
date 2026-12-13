// 功能：功能未能确认；可见对 FbmCreate、FbmGetAlignValue 的调用。
// rea decompile_all
// name: Vc1RequestFrameMemory
// address: 0x108af8
// body: available
// range: 0x108af8-0x1092b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d568f1b81caf2d1e3e741da13913d0b7e290b7c94819aaaa1351239b3ab2767a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s8 Vc1RequestFrameMemory
             (Vc1DecodeContext *pVc1Context,Vc1DecodeInfo *pVc1Dec,u32 picWidth,u32 picHeight)

{
  undefined4 uVar1;
  Fbm *pFVar2;
  u32 picHeight_local;
  u32 picWidth_local;
  Vc1DecodeInfo *pVc1Dec_local;
  Vc1DecodeContext *pVc1Context_local;
  FbmCreateInfo mFbmCreateInfo;
  s32 nAlignValue;
  u32 nDispPixelFormat;
  u32 nRefPixelFormat;
  
  pVc1Dec->picWidth = picWidth;
  pVc1Dec->picHeight = picHeight;
  pVc1Dec->eAspectRatio = 1000;
  pVc1Dec->mic_sec_per_frm = 0xa2c3;
  pVc1Dec->enScale = (u8)(pVc1Context->vconfig).bScaleDownEn;
  pVc1Dec->enRotation = (u8)(pVc1Context->vconfig).nRotateDegree;
  pVc1Dec->RotationSel = (u8)(pVc1Context->vconfig).nRotateDegree;
  pVc1Dec->ScaleHori = (u8)(pVc1Context->vconfig).nHorizonScaleDownRatio;
  pVc1Dec->ScaleVert = (u8)(pVc1Context->vconfig).nVerticalScaleDownRatio;
  pVc1Dec->bRefDispSameFormat = '\0';
  nRefPixelFormat = 7;
  nDispPixelFormat = 7;
  if (pVc1Dec->veVersion < 0x1667) {
    if ((pVc1Context->vconfig).eOutputPixelFormat == 4) {
      pVc1Dec->bYv12OutFlag = '\x01';
      nRefPixelFormat = 7;
      nDispPixelFormat = 4;
    }
    else if ((pVc1Context->vconfig).eOutputPixelFormat == 5) {
      pVc1Dec->bNv21OutFlag = '\x01';
      nRefPixelFormat = 7;
      nDispPixelFormat = 5;
    }
  }
  else if ((pVc1Context->vconfig).eOutputPixelFormat == 4) {
    nRefPixelFormat = 4;
    nDispPixelFormat = 4;
    pVc1Dec->eDispFormat = DISP_FORMAT_YV12;
    pVc1Dec->bRefDispSameFormat = '\x01';
  }
  else if ((pVc1Context->vconfig).eOutputPixelFormat == 1) {
    nRefPixelFormat = 1;
    nDispPixelFormat = 1;
    pVc1Dec->eDispFormat = DISP_FORMAT_YU12;
    pVc1Dec->bRefDispSameFormat = '\x01';
  }
  else if ((pVc1Context->vconfig).eOutputPixelFormat == 5) {
    nRefPixelFormat = 5;
    nDispPixelFormat = 5;
    pVc1Dec->eDispFormat = DISP_FORMAT_NV21;
    pVc1Dec->bRefDispSameFormat = '\x01';
  }
  else if ((pVc1Context->vconfig).eOutputPixelFormat == 6) {
    nRefPixelFormat = 6;
    nDispPixelFormat = 6;
    pVc1Dec->eDispFormat = DISP_FORMAT_NV12;
    pVc1Dec->bRefDispSameFormat = '\x01';
  }
  pVc1Context->pFbm = (Fbm *)0x0;
  pVc1Context->pFbmScaleDown = (Fbm *)0x0;
  if (((((pVc1Context->vconfig).bScaleDownEn == 0) && ((pVc1Context->vconfig).nRotateDegree == 0))
      && (pVc1Dec->bYv12OutFlag == '\0')) && (pVc1Dec->bNv21OutFlag == '\0')) {
    memset(&mFbmCreateInfo,0,0x50);
    mFbmCreateInfo.nDecoderNeededMiniFrameNum = pVc1Context->pFbmInfo->nDecoderNeededMiniFbmNum;
    mFbmCreateInfo.nFrameNum =
         pVc1Context->pFbmInfo->nDecoderNeededMiniFbmNum + pVc1Context->pFbmInfo->nExtraFbmBufferNum
    ;
    if ((pVc1Dec->sSeqParams).Interlace == '\x01') {
      mFbmCreateInfo.nFrameNum =
           mFbmCreateInfo.nFrameNum + (pVc1Context->vconfig).nDeInterlaceHoldingFrameBufferNum;
    }
    mFbmCreateInfo.nWidth = pVc1Dec->picWidth;
    mFbmCreateInfo.nHeight = pVc1Dec->picHeight;
    mFbmCreateInfo.ePixelFormat = nRefPixelFormat;
    mFbmCreateInfo.bThumbnailMode = (pVc1Context->vconfig).bThumbnailMode;
    mFbmCreateInfo.bGpuBufValid = (pVc1Context->vconfig).bGpuBufValid;
    mFbmCreateInfo.nAlignStride = (pVc1Context->vconfig).nAlignStride;
    mFbmCreateInfo.nBufferType = 0;
    mFbmCreateInfo.bProgressiveFlag = 1 - (uint)(pVc1Dec->sSeqParams).Interlace;
    mFbmCreateInfo.bIsSoftDecoderFlag = (pVc1Context->vconfig).bIsSoftDecoderFlag;
    mFbmCreateInfo.memops = (pVc1Context->vconfig).memops;
    mFbmCreateInfo.veOpsS = (pVc1Context->vconfig).veOpsS;
    mFbmCreateInfo.pVeOpsSelf = (pVc1Context->vconfig).pVeOpsSelf;
    pFVar2 = (Fbm *)FbmCreate(&mFbmCreateInfo,pVc1Context->pFbmInfo);
    pVc1Context->pFbm = pFVar2;
    if (pVc1Context->pFbm == (Fbm *)0x0) {
      return -1;
    }
    uVar1 = FbmGetAlignValue(pVc1Context->pFbm);
    GetBufferSize(nRefPixelFormat,pVc1Dec->picWidth,pVc1Dec->picHeight,0,&pVc1Dec->nRefCBufferSize,
                  &pVc1Dec->nRefYLineStride,&pVc1Dec->nRefCLineStride,uVar1);
    pVc1Dec->nDispCBufferSize = pVc1Dec->nRefCBufferSize;
    pVc1Dec->nDispYLineStride = pVc1Dec->nRefYLineStride;
    pVc1Dec->nDispCLineStride = pVc1Dec->nRefCLineStride;
  }
  else {
    memset(&mFbmCreateInfo,0,0x50);
    mFbmCreateInfo.nFrameNum = pVc1Context->pFbmInfo->nDecoderNeededMiniFbmNum;
    mFbmCreateInfo.nWidth = pVc1Dec->picWidth;
    mFbmCreateInfo.nHeight = pVc1Dec->picHeight;
    mFbmCreateInfo.ePixelFormat = nRefPixelFormat;
    mFbmCreateInfo.bThumbnailMode = (pVc1Context->vconfig).bThumbnailMode;
    mFbmCreateInfo.bGpuBufValid = (pVc1Context->vconfig).bGpuBufValid;
    mFbmCreateInfo.nAlignStride = (pVc1Context->vconfig).nAlignStride;
    mFbmCreateInfo.nBufferType = 1;
    mFbmCreateInfo.bProgressiveFlag = 1 - (uint)(pVc1Dec->sSeqParams).Interlace;
    mFbmCreateInfo.bIsSoftDecoderFlag = (pVc1Context->vconfig).bIsSoftDecoderFlag;
    mFbmCreateInfo.memops = (pVc1Context->vconfig).memops;
    mFbmCreateInfo.veOpsS = (pVc1Context->vconfig).veOpsS;
    mFbmCreateInfo.pVeOpsSelf = (pVc1Context->vconfig).pVeOpsSelf;
    pFVar2 = (Fbm *)FbmCreate(&mFbmCreateInfo,pVc1Context->pFbmInfo);
    pVc1Context->pFbm = pFVar2;
    if (pVc1Context->pFbm == (Fbm *)0x0) {
      return -1;
    }
    uVar1 = FbmGetAlignValue(pVc1Context->pFbm);
    GetBufferSize(nRefPixelFormat,pVc1Dec->picWidth,pVc1Dec->picHeight,0,&pVc1Dec->nRefCBufferSize,
                  &pVc1Dec->nRefYLineStride,&pVc1Dec->nRefCLineStride,uVar1);
    picHeight_local = picHeight;
    picWidth_local = picWidth;
    if (((pVc1Context->vconfig).bRotationEn == 1) &&
       (((pVc1Context->vconfig).nRotateDegree == 1 || ((pVc1Context->vconfig).nRotateDegree == 3))))
    {
      picWidth_local = pVc1Dec->picHeight;
      picHeight_local = pVc1Dec->picWidth;
    }
    if ((pVc1Context->vconfig).bScaleDownEn == 1) {
      picWidth_local =
           picWidth_local >> (ulong)((pVc1Context->vconfig).nHorizonScaleDownRatio & 0x1f);
      picHeight_local =
           picHeight_local >> (ulong)((pVc1Context->vconfig).nVerticalScaleDownRatio & 0x1f);
    }
    memset(&mFbmCreateInfo,0,0x50);
    mFbmCreateInfo.nFrameNum =
         pVc1Context->pFbmInfo->nDecoderNeededMiniFbmNum + pVc1Context->pFbmInfo->nExtraFbmBufferNum
    ;
    if ((pVc1Dec->sSeqParams).Interlace == '\x01') {
      mFbmCreateInfo.nFrameNum =
           mFbmCreateInfo.nFrameNum + (pVc1Context->vconfig).nDeInterlaceHoldingFrameBufferNum;
    }
    mFbmCreateInfo.nWidth = picWidth_local;
    mFbmCreateInfo.nHeight = picHeight_local;
    mFbmCreateInfo.ePixelFormat = nDispPixelFormat;
    mFbmCreateInfo.bThumbnailMode = (pVc1Context->vconfig).bThumbnailMode;
    mFbmCreateInfo.bGpuBufValid = (pVc1Context->vconfig).bGpuBufValid;
    mFbmCreateInfo.nAlignStride = (pVc1Context->vconfig).nAlignStride;
    mFbmCreateInfo.nBufferType = 2;
    mFbmCreateInfo.bProgressiveFlag = 1 - (uint)(pVc1Dec->sSeqParams).Interlace;
    mFbmCreateInfo.bIsSoftDecoderFlag = (pVc1Context->vconfig).bIsSoftDecoderFlag;
    mFbmCreateInfo.memops = (pVc1Context->vconfig).memops;
    mFbmCreateInfo.veOpsS = (pVc1Context->vconfig).veOpsS;
    mFbmCreateInfo.pVeOpsSelf = (pVc1Context->vconfig).pVeOpsSelf;
    pFVar2 = (Fbm *)FbmCreate(&mFbmCreateInfo,pVc1Context->pFbmInfo);
    pVc1Context->pFbmScaleDown = pFVar2;
    if (pVc1Context->pFbmScaleDown == (Fbm *)0x0) {
      return -1;
    }
    uVar1 = FbmGetAlignValue(pVc1Context->pFbmScaleDown);
    GetBufferSize(nDispPixelFormat,picWidth_local,picHeight_local,0,&pVc1Dec->nDispCBufferSize,
                  &pVc1Dec->nDispYLineStride,&pVc1Dec->nDispCLineStride,uVar1);
  }
  return '\0';
}

