// 功能：功能未能确认；可见对 FbmCreate、FbmGetAlignValue 的调用。
// rea decompile_all
// name: Mpeg2RequestFrameMemory
// address: 0x1058fc
// body: available
// range: 0x1058fc-0x106237 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 92e7ef631db16cb4b9ac91cdfbc13a53e1fb4b7d59b4308db6de430ba3ac3991
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s8 Mpeg2RequestFrameMemory
             (Mpeg2DecodeContext *pMpeg2Ctx,Mpeg2DecodeInfo *pMpeg2Dec,u32 nPicWidth,u32 nPicHeight)

{
  uint nSize;
  u32 uVar1;
  byte bVar2;
  undefined4 uVar3;
  ScMemOpsS *memops;
  VideoFbmInfo *pVVar4;
  Fbm *pFVar5;
  char *pcVar6;
  FrameNode *pFVar7;
  u32 nPicHeight_local;
  u32 nPicWidth_local;
  Mpeg2DecodeInfo *pMpeg2Dec_local;
  Mpeg2DecodeContext *pMpeg2Ctx_local;
  FbmCreateInfo mFbmCreateInfo;
  VideoFbmInfo *pFbmInfo;
  ScMemOpsS *_memops;
  s32 nProgressiveFlag;
  s32 nAlignValue;
  u32 nMafSize;
  u32 nOrgHeight;
  u32 nOrgWidth;
  u8 nFrameNum;
  int i;
  u32 nDispPixelFormat;
  u32 nRefPixelFormat;
  
  memops = pMpeg2Dec->memops;
  pVVar4 = pMpeg2Ctx->pFbmInfo;
  if ((pMpeg2Dec->nVeVersion != 0x1623) && (pMpeg2Dec->nVeVersion != 0x1620)) {
    (pMpeg2Ctx->vconfig).bSupportMaf = 0;
  }
  pMpeg2Dec->bRefDispSameFormat = '\0';
  nRefPixelFormat = 7;
  nDispPixelFormat = 7;
  if (pMpeg2Dec->nVeVersion < 0x1667) {
    if ((pMpeg2Ctx->vconfig).eOutputPixelFormat == 4) {
      pMpeg2Dec->bYv12OutFlag = 1;
      nRefPixelFormat = 7;
      nDispPixelFormat = 4;
    }
    else if ((pMpeg2Ctx->vconfig).eOutputPixelFormat == 5) {
      pMpeg2Dec->bNv21OutFlag = 1;
      nRefPixelFormat = 7;
      nDispPixelFormat = 5;
    }
  }
  else if ((pMpeg2Ctx->vconfig).eOutputPixelFormat == 4) {
    nRefPixelFormat = 4;
    nDispPixelFormat = 4;
    pMpeg2Dec->eDispFormat = DISP_FORMAT_YV12;
    pMpeg2Dec->bRefDispSameFormat = '\x01';
  }
  else if ((pMpeg2Ctx->vconfig).eOutputPixelFormat == 1) {
    nRefPixelFormat = 1;
    nDispPixelFormat = 1;
    pMpeg2Dec->eDispFormat = DISP_FORMAT_YU12;
    pMpeg2Dec->bRefDispSameFormat = '\x01';
  }
  else if ((pMpeg2Ctx->vconfig).eOutputPixelFormat == 5) {
    nRefPixelFormat = 5;
    nDispPixelFormat = 5;
    pMpeg2Dec->eDispFormat = DISP_FORMAT_NV21;
    pMpeg2Dec->bRefDispSameFormat = '\x01';
  }
  else if ((pMpeg2Ctx->vconfig).eOutputPixelFormat == 6) {
    nRefPixelFormat = 6;
    nDispPixelFormat = 6;
    pMpeg2Dec->eDispFormat = DISP_FORMAT_NV12;
    pMpeg2Dec->bRefDispSameFormat = '\x01';
  }
  (pMpeg2Dec->picInfo).nPicWidth = nPicWidth;
  (pMpeg2Dec->picInfo).nPicHeight = nPicHeight;
  pMpeg2Dec->bRotateFlag = (u8)(pMpeg2Ctx->vconfig).bRotationEn;
  (pMpeg2Dec->mafInfo).bUseMafFlag = '\0';
  if ((pMpeg2Ctx->vconfig).nHorizonScaleDownRatio != 0) {
    (pMpeg2Ctx->vconfig).bScaleDownEn = 1;
  }
  if ((pMpeg2Ctx->vconfig).nVerticalScaleDownRatio != 0) {
    (pMpeg2Ctx->vconfig).bScaleDownEn = 1;
  }
  nPicHeight_local = nPicHeight;
  nPicWidth_local = nPicWidth;
  if (((pMpeg2Ctx->vconfig).bRotationEn == 1) &&
     (((pMpeg2Ctx->vconfig).nRotateDegree == 1 || ((pMpeg2Ctx->vconfig).nRotateDegree == 3)))) {
    nPicHeight_local = nPicWidth;
    nPicWidth_local = nPicHeight;
  }
  if ((pMpeg2Ctx->vconfig).bScaleDownEn == 1) {
    nPicWidth_local = nPicWidth_local >> (ulong)((pMpeg2Ctx->vconfig).nHorizonScaleDownRatio & 0x1f)
    ;
    nPicHeight_local =
         nPicHeight_local >> (ulong)((pMpeg2Ctx->vconfig).nVerticalScaleDownRatio & 0x1f);
  }
  pMpeg2Dec->bScaleFlag = (u8)(pMpeg2Ctx->vconfig).bScaleDownEn;
  pMpeg2Ctx->pFbm = (Fbm *)0x0;
  pMpeg2Ctx->pFbm_scaledown = (Fbm *)0x0;
  uVar1 = (pMpeg2Dec->picInfo).uProgressiveFlag;
  mFbmCreateInfo.bProgressiveFlag = uVar1;
  if (((((pMpeg2Ctx->vconfig).bScaleDownEn == 0) && ((pMpeg2Ctx->vconfig).bRotationEn == 0)) &&
      (pMpeg2Dec->bYv12OutFlag == 0)) && (pMpeg2Dec->bNv21OutFlag == 0)) {
    bVar2 = (char)pVVar4->nDecoderNeededMiniFbmNum + (char)pVVar4->nExtraFbmBufferNum;
    nSize = (pMpeg2Dec->picInfo).nMbYNum * 0x40 + 0x3ff & 0xfffffc00;
    (pMpeg2Dec->mafInfo).nMafBufSize = nSize;
    memset(&mFbmCreateInfo,0,0x50);
    mFbmCreateInfo.nDecoderNeededMiniFrameNum = pVVar4->nDecoderNeededMiniFbmNum;
    mFbmCreateInfo.nFrameNum = (int)bVar2;
    mFbmCreateInfo.nWidth = nPicWidth_local;
    mFbmCreateInfo.nHeight = nPicHeight_local;
    mFbmCreateInfo.ePixelFormat = nRefPixelFormat;
    mFbmCreateInfo.bThumbnailMode = (pMpeg2Ctx->vconfig).bThumbnailMode;
    mFbmCreateInfo.bGpuBufValid = (pMpeg2Ctx->vconfig).bGpuBufValid;
    mFbmCreateInfo.nAlignStride = (pMpeg2Ctx->vconfig).nAlignStride;
    mFbmCreateInfo.nBufferType = 0;
    mFbmCreateInfo.bIsSoftDecoderFlag = (pMpeg2Ctx->vconfig).bIsSoftDecoderFlag;
    mFbmCreateInfo.memops = (pMpeg2Ctx->vconfig).memops;
    mFbmCreateInfo.veOpsS = (pMpeg2Ctx->vconfig).veOpsS;
    mFbmCreateInfo.pVeOpsSelf = (pMpeg2Ctx->vconfig).pVeOpsSelf;
    pFVar5 = (Fbm *)FbmCreate(&mFbmCreateInfo,pMpeg2Ctx->pFbmInfo);
    pMpeg2Ctx->pFbm = pFVar5;
    (pMpeg2Dec->picInfo).nDispWidth = nPicWidth_local;
    (pMpeg2Dec->picInfo).nDispHeight = nPicHeight_local;
    if (pMpeg2Ctx->pFbm == (Fbm *)0x0) {
      return -1;
    }
    uVar3 = FbmGetAlignValue(pMpeg2Ctx->pFbm);
    GetBufferSize(nRefPixelFormat,nPicWidth_local,nPicHeight_local,
                  &(pMpeg2Dec->picInfo).nRefYBufSize,&(pMpeg2Dec->picInfo).nRefCBufSize,
                  &(pMpeg2Dec->picInfo).nRefYLineStride,&(pMpeg2Dec->picInfo).nRefCLineStride,uVar3)
    ;
    (pMpeg2Dec->picInfo).nDispYBufSize = (pMpeg2Dec->picInfo).nRefYBufSize;
    (pMpeg2Dec->picInfo).nDispCBufSize = (pMpeg2Dec->picInfo).nRefCBufSize;
    (pMpeg2Dec->picInfo).nDispYLineStride = (pMpeg2Dec->picInfo).nRefYLineStride;
    (pMpeg2Dec->picInfo).nDispCLineStride = (pMpeg2Dec->picInfo).nRefCLineStride;
    if ((pMpeg2Ctx->vconfig).bSupportMaf == 1) {
      for (i = 0; i < (int)(uint)bVar2; i = i + 1) {
        pFVar7 = pMpeg2Ctx->pFbm->pFrames;
        pcVar6 = CdcMemPalloc(memops,nSize,(pMpeg2Ctx->vconfig).veOpsS,
                              (pMpeg2Ctx->vconfig).pVeOpsSelf);
        pFVar7[i].vpicture.pData2 = pcVar6;
        if (pMpeg2Ctx->pFbm->pFrames[i].vpicture.pData2 == (char *)0x0) {
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: AdapterMemPalloc for mafBuf failed!!\n",___gmon_start__,"cedarc"
                   ,"Mpeg2RequestFrameMemory",0x2ca);
          }
          return -1;
        }
      }
    }
    Mpeg2InitMafBuf(pMpeg2Ctx,pMpeg2Dec);
  }
  else {
    memset(&mFbmCreateInfo,0,0x50);
    mFbmCreateInfo.nDecoderNeededMiniFrameNum = pVVar4->nDecoderNeededMiniFbmNum;
    mFbmCreateInfo.nFrameNum = pVVar4->nDecoderNeededMiniFbmNum;
    mFbmCreateInfo.ePixelFormat = nRefPixelFormat;
    mFbmCreateInfo.bThumbnailMode = (pMpeg2Ctx->vconfig).bThumbnailMode;
    mFbmCreateInfo.bGpuBufValid = (pMpeg2Ctx->vconfig).bGpuBufValid;
    mFbmCreateInfo.nAlignStride = (pMpeg2Ctx->vconfig).nAlignStride;
    mFbmCreateInfo.nBufferType = 1;
    mFbmCreateInfo.bIsSoftDecoderFlag = (pMpeg2Ctx->vconfig).bIsSoftDecoderFlag;
    mFbmCreateInfo.memops = (pMpeg2Ctx->vconfig).memops;
    mFbmCreateInfo.veOpsS = (pMpeg2Ctx->vconfig).veOpsS;
    mFbmCreateInfo.pVeOpsSelf = (pMpeg2Ctx->vconfig).pVeOpsSelf;
    mFbmCreateInfo.nWidth = nPicWidth;
    mFbmCreateInfo.nHeight = nPicHeight;
    pFVar5 = (Fbm *)FbmCreate(&mFbmCreateInfo,pMpeg2Ctx->pFbmInfo);
    pMpeg2Ctx->pFbm = pFVar5;
    if (pMpeg2Ctx->pFbm == (Fbm *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mmalloc frame buffer failed.\n\x1b[0m\n",_GetBufferSize,
               "cedarc","Mpeg2RequestFrameMemory",0x2e9);
      }
      return -1;
    }
    memset(&mFbmCreateInfo,0,0x50);
    mFbmCreateInfo.nDecoderNeededMiniFrameNum = pVVar4->nDecoderNeededMiniFbmNum;
    mFbmCreateInfo.nFrameNum = pVVar4->nDecoderNeededMiniFbmNumSD + pVVar4->nExtraFbmBufferNum;
    mFbmCreateInfo.nWidth = nPicWidth_local;
    mFbmCreateInfo.nHeight = nPicHeight_local;
    mFbmCreateInfo.ePixelFormat = nDispPixelFormat;
    mFbmCreateInfo.bThumbnailMode = (pMpeg2Ctx->vconfig).bThumbnailMode;
    mFbmCreateInfo.bGpuBufValid = (pMpeg2Ctx->vconfig).bGpuBufValid;
    mFbmCreateInfo.nAlignStride = (pMpeg2Ctx->vconfig).nAlignStride;
    mFbmCreateInfo.nBufferType = 2;
    mFbmCreateInfo.bIsSoftDecoderFlag = (pMpeg2Ctx->vconfig).bIsSoftDecoderFlag;
    mFbmCreateInfo.memops = (pMpeg2Ctx->vconfig).memops;
    mFbmCreateInfo.veOpsS = (pMpeg2Ctx->vconfig).veOpsS;
    mFbmCreateInfo.pVeOpsSelf = (pMpeg2Ctx->vconfig).pVeOpsSelf;
    mFbmCreateInfo.bProgressiveFlag = uVar1;
    pFVar5 = (Fbm *)FbmCreate(&mFbmCreateInfo,pMpeg2Ctx->pFbmInfo);
    pMpeg2Ctx->pFbm_scaledown = pFVar5;
    if (pMpeg2Ctx->pFbm_scaledown == (Fbm *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mmalloc frame buffer failed.\n\x1b[0m\n",_GetBufferSize,
               "cedarc","Mpeg2RequestFrameMemory",0x303);
      }
      return -1;
    }
    (pMpeg2Dec->picInfo).nDispWidth = nPicWidth_local;
    (pMpeg2Dec->picInfo).nDispHeight = nPicHeight_local;
    uVar3 = FbmGetAlignValue(pMpeg2Ctx->pFbm);
    GetBufferSize(nRefPixelFormat,nPicWidth,nPicHeight,&(pMpeg2Dec->picInfo).nRefYBufSize,
                  &(pMpeg2Dec->picInfo).nRefCBufSize,&(pMpeg2Dec->picInfo).nRefYLineStride,
                  &(pMpeg2Dec->picInfo).nRefCLineStride,uVar3);
    uVar3 = FbmGetAlignValue(pMpeg2Ctx->pFbm_scaledown);
    GetBufferSize(nDispPixelFormat,nPicWidth_local,nPicHeight_local,
                  &(pMpeg2Dec->picInfo).nDispYBufSize,&(pMpeg2Dec->picInfo).nDispCBufSize,
                  &(pMpeg2Dec->picInfo).nDispYLineStride,&(pMpeg2Dec->picInfo).nDispCLineStride,
                  uVar3);
  }
  return '\0';
}

