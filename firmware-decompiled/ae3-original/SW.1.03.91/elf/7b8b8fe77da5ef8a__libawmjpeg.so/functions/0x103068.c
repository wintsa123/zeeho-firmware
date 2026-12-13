// 功能：功能未能确认；可见对 builtin_memcpy、CdcVeGetIcVeVersion 的调用。
// rea decompile_all
// name: JpegMallocFrmBuffer
// address: 0x103068
// body: available
// range: 0x103068-0x103913 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 80646a75a0a015ba4264c2e9e7c6430520544543911811f9cf52f979e4e5a907
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 JpegMallocFrmBuffer(MjpegDecodeContext *pMjpegContext,JpegDec *jpgctx)

{
  uint width_00;
  uint height_00;
  undefined4 uVar1;
  uint64_t uVar2;
  VideoFbmInfo *pVVar3;
  Fbm *pFVar4;
  JpegDec *jpgctx_local;
  MjpegDecodeContext *pMjpegContext_local;
  FbmCreateInfo mFbmCreateInfo;
  u8 JpegFormat [6];
  VideoFbmInfo *pFbmInfo;
  s32 nProgressiveFlag;
  s32 nAlignValue;
  u32 nDispPixelFormat;
  u32 nRefPixelFormat;
  u32 height;
  u32 width;
  
  builtin_memcpy(JpegFormat,"\a\b\b\b\b\a",6);
  width = jpgctx->nWidth;
  height = jpgctx->nHeight;
  if (0 < (pMjpegContext->vconfig).nRotateDegree) {
    (pMjpegContext->vconfig).bRotationEn = 1;
  }
  uVar2 = CdcVeGetIcVeVersion((pMjpegContext->vconfig).veOpsS,(pMjpegContext->vconfig).pVeOpsSelf);
  jpgctx->nVeVersion = uVar2;
  nRefPixelFormat = (u32)JpegFormat[jpgctx->jpegFormat];
  nDispPixelFormat = (u32)JpegFormat[jpgctx->jpegFormat];
  if (0x1638 < jpgctx->nVeVersion) {
    jpgctx->bHwForce420Out = '\x01';
    nDispPixelFormat = 7;
  }
  jpgctx->bRefDispSameFormat = '\0';
  if (jpgctx->nVeVersion < 0x1667) {
    if ((pMjpegContext->vconfig).eOutputPixelFormat == 4) {
      jpgctx->bYv12OutFlag = 1;
      nDispPixelFormat = 4;
      nRefPixelFormat = (u32)JpegFormat[jpgctx->jpegFormat];
      if (0x1638 < jpgctx->nVeVersion) {
        jpgctx->bHwForce420Out = '\x01';
        nRefPixelFormat = 7;
      }
    }
    else if ((pMjpegContext->vconfig).eOutputPixelFormat == 5) {
      jpgctx->bNv21OutFlag = 1;
      nDispPixelFormat = 5;
      nRefPixelFormat = (u32)JpegFormat[jpgctx->jpegFormat];
      if (0x1638 < jpgctx->nVeVersion) {
        jpgctx->bHwForce420Out = '\x01';
        nRefPixelFormat = 7;
      }
    }
  }
  else if ((pMjpegContext->vconfig).eOutputPixelFormat == 4) {
    nRefPixelFormat = 4;
    nDispPixelFormat = 4;
    jpgctx->eDispFormat = DISP_FORMAT_YV12;
    jpgctx->bRefDispSameFormat = '\x01';
  }
  else if ((pMjpegContext->vconfig).eOutputPixelFormat == 1) {
    nRefPixelFormat = 1;
    nDispPixelFormat = 1;
    jpgctx->eDispFormat = DISP_FORMAT_YU12;
    jpgctx->bRefDispSameFormat = '\x01';
  }
  else if ((pMjpegContext->vconfig).eOutputPixelFormat == 5) {
    nRefPixelFormat = 5;
    nDispPixelFormat = 5;
    jpgctx->eDispFormat = DISP_FORMAT_NV21;
    jpgctx->bRefDispSameFormat = '\x01';
  }
  else if ((pMjpegContext->vconfig).eOutputPixelFormat == 6) {
    nRefPixelFormat = 6;
    nDispPixelFormat = 6;
    jpgctx->eDispFormat = DISP_FORMAT_NV12;
    jpgctx->bRefDispSameFormat = '\x01';
  }
  jpgctx->enRotationOut = (pMjpegContext->vconfig).bRotationEn;
  jpgctx->enScaleDownOut = (pMjpegContext->vconfig).bScaleDownEn;
  jpgctx->verticalScaleRatio = (pMjpegContext->vconfig).nVerticalScaleDownRatio;
  jpgctx->horizontalScaleRatio = (pMjpegContext->vconfig).nHorizonScaleDownRatio;
  jpgctx->rotationDegree = (pMjpegContext->vconfig).nRotateDegree;
  if ((jpgctx->rotationDegree == 1) || (jpgctx->rotationDegree == 3)) {
    jpgctx->verticalScaleRatio = (pMjpegContext->vconfig).nHorizonScaleDownRatio;
    jpgctx->horizontalScaleRatio = (pMjpegContext->vconfig).nVerticalScaleDownRatio;
  }
  jpgctx->pFbm = (Fbm *)0x0;
  jpgctx->pFbmScaleDown = (Fbm *)0x0;
  pVVar3 = pMjpegContext->pFbmInfo;
  mFbmCreateInfo.nWidth = width;
  mFbmCreateInfo.nHeight = height;
  if (((((pMjpegContext->vconfig).bScaleDownEn == 0) && ((pMjpegContext->vconfig).bRotationEn == 0))
      && (jpgctx->bYv12OutFlag == 0)) && (jpgctx->bNv21OutFlag == 0)) {
    memset(&mFbmCreateInfo,0,0x50);
    mFbmCreateInfo.nDecoderNeededMiniFrameNum = pVVar3->nDecoderNeededMiniFbmNum;
    mFbmCreateInfo.nFrameNum = pVVar3->nDecoderNeededMiniFbmNum + pVVar3->nExtraFbmBufferNum;
    mFbmCreateInfo.ePixelFormat = nRefPixelFormat;
    mFbmCreateInfo.bThumbnailMode = (pMjpegContext->vconfig).bThumbnailMode;
    mFbmCreateInfo.bGpuBufValid = (pMjpegContext->vconfig).bGpuBufValid;
    mFbmCreateInfo.nAlignStride = (pMjpegContext->vconfig).nAlignStride;
    mFbmCreateInfo.nBufferType = 0;
    mFbmCreateInfo.bProgressiveFlag = 1;
    mFbmCreateInfo.bIsSoftDecoderFlag = (pMjpegContext->vconfig).bIsSoftDecoderFlag;
    mFbmCreateInfo.memops = (pMjpegContext->vconfig).memops;
    mFbmCreateInfo.veOpsS = (pMjpegContext->vconfig).veOpsS;
    mFbmCreateInfo.pVeOpsSelf = (pMjpegContext->vconfig).pVeOpsSelf;
    pFVar4 = (Fbm *)FbmCreate(&mFbmCreateInfo,pMjpegContext->pFbmInfo);
    jpgctx->pFbm = pFVar4;
    if (jpgctx->pFbm == (Fbm *)0x0) {
      return -1;
    }
    uVar1 = FbmGetAlignValue(jpgctx->pFbm);
    GetBufferSize(nRefPixelFormat,width,height,0,&jpgctx->nRefCBufferSize,&jpgctx->nRefYLineStride,
                  &jpgctx->nRefCLineStride,uVar1);
    jpgctx->nDispCBufferSize = jpgctx->nRefCBufferSize;
    jpgctx->nDispYLineStride = jpgctx->nRefYLineStride;
    jpgctx->nDispCLineStride = jpgctx->nRefCLineStride;
    MjpegComputeOffset(pMjpegContext,jpgctx,width,height);
  }
  else {
    memset(&mFbmCreateInfo,0,0x50);
    mFbmCreateInfo.nDecoderNeededMiniFrameNum = pVVar3->nDecoderNeededMiniFbmNum;
    mFbmCreateInfo.nFrameNum = pVVar3->nDecoderNeededMiniFbmNum;
    mFbmCreateInfo.ePixelFormat = nRefPixelFormat;
    mFbmCreateInfo.bThumbnailMode = (pMjpegContext->vconfig).bThumbnailMode;
    mFbmCreateInfo.bGpuBufValid = (pMjpegContext->vconfig).bGpuBufValid;
    mFbmCreateInfo.nAlignStride = (pMjpegContext->vconfig).nAlignStride;
    mFbmCreateInfo.nBufferType = 1;
    mFbmCreateInfo.bProgressiveFlag = 1;
    mFbmCreateInfo.bIsSoftDecoderFlag = (pMjpegContext->vconfig).bIsSoftDecoderFlag;
    mFbmCreateInfo.memops = (pMjpegContext->vconfig).memops;
    mFbmCreateInfo.veOpsS = (pMjpegContext->vconfig).veOpsS;
    mFbmCreateInfo.pVeOpsSelf = (pMjpegContext->vconfig).pVeOpsSelf;
    pFVar4 = (Fbm *)FbmCreate(&mFbmCreateInfo,pMjpegContext->pFbmInfo);
    jpgctx->pFbm = pFVar4;
    uVar1 = FbmGetAlignValue(jpgctx->pFbm);
    GetBufferSize(nRefPixelFormat,width,height,0,&jpgctx->nRefCBufferSize,&jpgctx->nRefYLineStride,
                  &jpgctx->nRefCLineStride,uVar1);
    if ((jpgctx->rotationDegree == 1) || (jpgctx->rotationDegree == 3)) {
      height = jpgctx->nWidth;
      width = jpgctx->nHeight;
    }
    width_00 = width >> (ulong)((pMjpegContext->vconfig).nHorizonScaleDownRatio & 0x1f);
    height_00 = height >> (ulong)((pMjpegContext->vconfig).nVerticalScaleDownRatio & 0x1f);
    memset(&mFbmCreateInfo,0,0x50);
    mFbmCreateInfo.nFrameNum = pVVar3->nDecoderNeededMiniFbmNumSD + pVVar3->nExtraFbmBufferNum;
    mFbmCreateInfo.nDecoderNeededMiniFrameNum = pVVar3->nDecoderNeededMiniFbmNum;
    mFbmCreateInfo.ePixelFormat = nDispPixelFormat;
    mFbmCreateInfo.bThumbnailMode = (pMjpegContext->vconfig).bThumbnailMode;
    if ((((pMjpegContext->vconfig).bThumbnailMode == 1) &&
        ((pMjpegContext->vconfig).bRotationEn == 1)) && ((pMjpegContext->vconfig).bScaleDownEn == 1)
       ) {
      mFbmCreateInfo.bThumbnailMode = 0;
      mFbmCreateInfo.nFrameNum = 2;
    }
    mFbmCreateInfo.bGpuBufValid = (pMjpegContext->vconfig).bGpuBufValid;
    mFbmCreateInfo.nAlignStride = (pMjpegContext->vconfig).nAlignStride;
    mFbmCreateInfo.nBufferType = 2;
    mFbmCreateInfo.bProgressiveFlag = 1;
    mFbmCreateInfo.bIsSoftDecoderFlag = (pMjpegContext->vconfig).bIsSoftDecoderFlag;
    mFbmCreateInfo.memops = (pMjpegContext->vconfig).memops;
    mFbmCreateInfo.veOpsS = (pMjpegContext->vconfig).veOpsS;
    mFbmCreateInfo.pVeOpsSelf = (pMjpegContext->vconfig).pVeOpsSelf;
    mFbmCreateInfo.nWidth = width_00;
    mFbmCreateInfo.nHeight = height_00;
    pFVar4 = (Fbm *)FbmCreate(&mFbmCreateInfo,pMjpegContext->pFbmInfo);
    jpgctx->pFbmScaleDown = pFVar4;
    uVar1 = FbmGetAlignValue(jpgctx->pFbmScaleDown);
    GetBufferSize(nDispPixelFormat,width_00,height_00,0,&jpgctx->nDispCBufferSize,
                  &jpgctx->nDispYLineStride,&jpgctx->nDispCLineStride,uVar1);
    if ((jpgctx->pFbm == (Fbm *)0x0) || (jpgctx->pFbmScaleDown == (Fbm *)0x0)) {
      return -1;
    }
    MjpegComputeOffset(pMjpegContext,jpgctx,width_00,height_00);
  }
  if (jpgctx->nDecStramIndex == '\0') {
    pMjpegContext->pFbm = jpgctx->pFbm;
    pMjpegContext->pFbmScaleDown = jpgctx->pFbmScaleDown;
  }
  else if (jpgctx->nDecStramIndex == '\x01') {
    pMjpegContext->pMinorFbm = jpgctx->pFbm;
    pMjpegContext->pMinorFbmScaleDown = jpgctx->pFbmScaleDown;
  }
  return 0;
}

