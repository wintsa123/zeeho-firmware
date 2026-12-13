// 功能：功能未能确认；可见对 CdcMemPalloc、FbmCreate 的调用。
// rea decompile_all
// name: vp8_request_frame_memory
// address: 0x10865c
// body: available
// range: 0x10865c-0x108f2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b205c7c09457c1b9fee3b84a9f171f3304cc1775e00a4a37446ca65708c71988
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s8 vp8_request_frame_memory(Vp8DecodeContext *vp8Ctx,vp8_dec_t *vp8Dec)

{
  u16 uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  u8 *puVar5;
  VideoFbmInfo *pVVar6;
  Fbm *pFVar7;
  vp8_dec_t *vp8Dec_local;
  Vp8DecodeContext *vp8Ctx_local;
  FbmCreateInfo mFbmCreateInfo;
  VideoFbmInfo *pFbmInfo;
  vp8_decInf_t *vp8DecInf;
  s32 nProgressiveFlag;
  s32 nAlignValue;
  u32 orgHeight;
  u32 orgWidth;
  u32 mallocSize;
  u32 nDispPixelFormat;
  u32 nRefPixelFormat;
  u16 picHeight;
  u16 picWidth;
  
  if ((vp8Dec->veVersion == 0x1625) || (0x800 < (vp8Dec->vp8DecInf).picWidth)) {
    puVar5 = CdcMemPalloc(vp8Dec->memops,((vp8Dec->vp8DecInf).picWidth + 0x1f & 0xffffffe0) * 0x18,
                          vp8Dec->pVconfig->veOpsS,vp8Dec->pVconfig->pVeOpsSelf);
    vp8Dec->externalDeblkBuf = puVar5;
    if (vp8Dec->externalDeblkBuf == (u8 *)0x0) {
      return -1;
    }
  }
  vp8Dec->bRefDispSameFormat = '\0';
  nRefPixelFormat = 7;
  nDispPixelFormat = 7;
  if (vp8Dec->veVersion < 0x1667) {
    if ((vp8Ctx->vconfig).eOutputPixelFormat == 4) {
      vp8Dec->bYv12OutFlag = 1;
      nRefPixelFormat = 7;
      nDispPixelFormat = 4;
    }
    else if ((vp8Ctx->vconfig).eOutputPixelFormat == 5) {
      vp8Dec->bNv21OutFlag = 1;
      nRefPixelFormat = 7;
      nDispPixelFormat = 5;
    }
  }
  else if ((vp8Ctx->vconfig).eOutputPixelFormat == 4) {
    nRefPixelFormat = 4;
    nDispPixelFormat = 4;
    vp8Dec->eDispFormat = DISP_FORMAT_YV12;
    vp8Dec->bRefDispSameFormat = '\x01';
  }
  else if ((vp8Ctx->vconfig).eOutputPixelFormat == 1) {
    nRefPixelFormat = 1;
    nDispPixelFormat = 1;
    vp8Dec->eDispFormat = DISP_FORMAT_YU12;
    vp8Dec->bRefDispSameFormat = '\x01';
  }
  else if ((vp8Ctx->vconfig).eOutputPixelFormat == 5) {
    nRefPixelFormat = 5;
    nDispPixelFormat = 5;
    vp8Dec->eDispFormat = DISP_FORMAT_NV21;
    vp8Dec->bRefDispSameFormat = '\x01';
  }
  else if ((vp8Ctx->vconfig).eOutputPixelFormat == 6) {
    nRefPixelFormat = 6;
    nDispPixelFormat = 6;
    vp8Dec->eDispFormat = DISP_FORMAT_NV12;
    vp8Dec->bRefDispSameFormat = '\x01';
  }
  uVar2 = (vp8Dec->vp8DecInf).picWidth;
  picWidth = (u16)uVar2;
  uVar3 = (vp8Dec->vp8DecInf).picHeight;
  uVar1 = (u16)uVar3;
  uVar2 = uVar2 & 0xffff;
  uVar3 = uVar3 & 0xffff;
  if ((vp8Ctx->vconfig).nHorizonScaleDownRatio != 0) {
    (vp8Ctx->vconfig).bScaleDownEn = 1;
  }
  if ((vp8Ctx->vconfig).nVerticalScaleDownRatio != 0) {
    (vp8Ctx->vconfig).bScaleDownEn = 1;
  }
  picHeight = uVar1;
  if (((vp8Ctx->vconfig).bRotationEn != 0) &&
     (((vp8Ctx->vconfig).nRotateDegree == 1 || ((vp8Ctx->vconfig).nRotateDegree == 3)))) {
    picHeight = picWidth;
    picWidth = uVar1;
  }
  if ((vp8Ctx->vconfig).bScaleDownEn == 1) {
    picWidth = (u16)((int)(uint)picWidth >> ((vp8Ctx->vconfig).nHorizonScaleDownRatio & 0x1fU));
    picHeight = (u16)((int)(uint)picHeight >> ((vp8Ctx->vconfig).nVerticalScaleDownRatio & 0x1fU));
  }
  vp8Dec->rotateFlag = (u8)(vp8Ctx->vconfig).bRotationEn;
  vp8Dec->rotateAngle = (u8)(vp8Ctx->vconfig).nRotateDegree;
  vp8Dec->scaleFlag = (u8)(vp8Ctx->vconfig).bScaleDownEn;
  vp8Dec->scaleHorSel = (u8)(vp8Ctx->vconfig).nHorizonScaleDownRatio;
  vp8Dec->scaleVerSel = (u8)(vp8Ctx->vconfig).nVerticalScaleDownRatio;
  vp8Ctx->pFbm = (Fbm *)0x0;
  vp8Ctx->pFbm_scaledown = (Fbm *)0x0;
  pVVar6 = vp8Ctx->pFbmInfo;
  if (((((vp8Ctx->vconfig).bScaleDownEn == 0) && ((vp8Ctx->vconfig).bRotationEn == 0)) &&
      (vp8Dec->bYv12OutFlag == 0)) && (vp8Dec->bNv21OutFlag == 0)) {
    memset(&mFbmCreateInfo,0,0x50);
    mFbmCreateInfo.nDecoderNeededMiniFrameNum = pVVar6->nDecoderNeededMiniFbmNum;
    mFbmCreateInfo.nFrameNum = pVVar6->nDecoderNeededMiniFbmNum + pVVar6->nExtraFbmBufferNum;
    mFbmCreateInfo.nWidth = (int)picWidth;
    mFbmCreateInfo.nHeight = (int)picHeight;
    mFbmCreateInfo.ePixelFormat = nRefPixelFormat;
    mFbmCreateInfo.bThumbnailMode = (vp8Ctx->vconfig).bThumbnailMode;
    mFbmCreateInfo.bGpuBufValid = (vp8Ctx->vconfig).bGpuBufValid;
    mFbmCreateInfo.nAlignStride = (vp8Ctx->vconfig).nAlignStride;
    mFbmCreateInfo.nBufferType = 0;
    mFbmCreateInfo.bProgressiveFlag = 1;
    mFbmCreateInfo.bIsSoftDecoderFlag = (vp8Ctx->vconfig).bIsSoftDecoderFlag;
    mFbmCreateInfo.memops = (vp8Ctx->vconfig).memops;
    mFbmCreateInfo.veOpsS = (vp8Ctx->vconfig).veOpsS;
    mFbmCreateInfo.pVeOpsSelf = (vp8Ctx->vconfig).pVeOpsSelf;
    pFVar7 = (Fbm *)FbmCreate(&mFbmCreateInfo,vp8Ctx->pFbmInfo);
    vp8Ctx->pFbm = pFVar7;
    if (vp8Ctx->pFbm == (Fbm *)0x0) {
      return -1;
    }
    uVar4 = FbmGetAlignValue(vp8Ctx->pFbm);
    GetBufferSize(nRefPixelFormat,picWidth,picHeight,0,&vp8Dec->nRefCBufferSize,
                  &vp8Dec->nRefYLineStride,&vp8Dec->nRefCLineStride,uVar4);
    vp8Dec->nDispCBufferSize = vp8Dec->nRefCBufferSize;
    vp8Dec->nDispYLineStride = vp8Dec->nRefYLineStride;
    vp8Dec->nDispCLineStride = vp8Dec->nRefCLineStride;
  }
  else {
    memset(&mFbmCreateInfo,0,0x50);
    mFbmCreateInfo.nDecoderNeededMiniFrameNum = pVVar6->nDecoderNeededMiniFbmNum;
    mFbmCreateInfo.nFrameNum = pVVar6->nDecoderNeededMiniFbmNum;
    mFbmCreateInfo.ePixelFormat = nRefPixelFormat;
    mFbmCreateInfo.bThumbnailMode = (vp8Ctx->vconfig).bThumbnailMode;
    mFbmCreateInfo.bGpuBufValid = (vp8Ctx->vconfig).bGpuBufValid;
    mFbmCreateInfo.nAlignStride = (vp8Ctx->vconfig).nAlignStride;
    mFbmCreateInfo.nBufferType = 1;
    mFbmCreateInfo.bProgressiveFlag = 1;
    mFbmCreateInfo.bIsSoftDecoderFlag = (vp8Ctx->vconfig).bIsSoftDecoderFlag;
    mFbmCreateInfo.memops = (vp8Ctx->vconfig).memops;
    mFbmCreateInfo.veOpsS = (vp8Ctx->vconfig).veOpsS;
    mFbmCreateInfo.pVeOpsSelf = (vp8Ctx->vconfig).pVeOpsSelf;
    mFbmCreateInfo.nWidth = uVar2;
    mFbmCreateInfo.nHeight = uVar3;
    pFVar7 = (Fbm *)FbmCreate(&mFbmCreateInfo,vp8Ctx->pFbmInfo);
    vp8Ctx->pFbm = pFVar7;
    if (vp8Ctx->pFbm == (Fbm *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mmalloc frame buffer failed.\n\x1b[0m\n",_FbmDestroy,
               "cedarc","vp8_request_frame_memory",0x13d);
      }
      return -1;
    }
    uVar4 = FbmGetAlignValue(vp8Ctx->pFbm);
    GetBufferSize(nRefPixelFormat,uVar2,uVar3,0,&vp8Dec->nRefCBufferSize,&vp8Dec->nRefYLineStride,
                  &vp8Dec->nRefCLineStride,uVar4);
    memset(&mFbmCreateInfo,0,0x50);
    mFbmCreateInfo.nDecoderNeededMiniFrameNum = pVVar6->nDecoderNeededMiniFbmNumSD;
    mFbmCreateInfo.nFrameNum = pVVar6->nDecoderNeededMiniFbmNumSD + pVVar6->nExtraFbmBufferNum;
    mFbmCreateInfo.nWidth = (int)picWidth;
    mFbmCreateInfo.nHeight = (int)picHeight;
    mFbmCreateInfo.ePixelFormat = nDispPixelFormat;
    mFbmCreateInfo.bThumbnailMode = (vp8Ctx->vconfig).bThumbnailMode;
    mFbmCreateInfo.bGpuBufValid = (vp8Ctx->vconfig).bGpuBufValid;
    mFbmCreateInfo.nAlignStride = (vp8Ctx->vconfig).nAlignStride;
    mFbmCreateInfo.nBufferType = 2;
    mFbmCreateInfo.bProgressiveFlag = 1;
    mFbmCreateInfo.bIsSoftDecoderFlag = (vp8Ctx->vconfig).bIsSoftDecoderFlag;
    mFbmCreateInfo.memops = (vp8Ctx->vconfig).memops;
    mFbmCreateInfo.veOpsS = (vp8Ctx->vconfig).veOpsS;
    mFbmCreateInfo.pVeOpsSelf = (vp8Ctx->vconfig).pVeOpsSelf;
    pFVar7 = (Fbm *)FbmCreate(&mFbmCreateInfo,vp8Ctx->pFbmInfo);
    vp8Ctx->pFbm_scaledown = pFVar7;
    if (vp8Ctx->pFbm_scaledown == (Fbm *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mmalloc frame buffer failed.\n\x1b[0m\n",_FbmDestroy,
               "cedarc","vp8_request_frame_memory",0x15c);
      }
      return -1;
    }
    uVar4 = FbmGetAlignValue(vp8Ctx->pFbm_scaledown);
    GetBufferSize(nDispPixelFormat,picWidth,picHeight,0,&vp8Dec->nDispCBufferSize,
                  &vp8Dec->nDispYLineStride,&vp8Dec->nDispCLineStride,uVar4);
  }
  vp8Dec->mallocFrmMemory = '\x01';
  return '\0';
}

