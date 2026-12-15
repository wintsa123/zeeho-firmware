// 功能：功能未能确认；可见对 Mp4Divx311MallocDecodeBuffer、CdcVeGetIcVeVersion 的调用。
// rea decompile_all
// name: Mp4Divx311MallocBuffer
// address: 0x105ce4
// body: available
// range: 0x105ce4-0x1065bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c42250973d6acff8f255fa069c3831b7ad2fac637c3fdff2a6cb8e9080e068c1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 Mp4Divx311MallocBuffer(Mp4DecCtx *p,Mp4Divx311DecState *s)

{
  int iVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  s32 sVar6;
  undefined4 uVar7;
  uint64_t uVar8;
  VideoFbmInfo *pVVar9;
  Fbm *pFVar10;
  Mp4Divx311DecState *s_local;
  Mp4DecCtx *p_local;
  FbmCreateInfo mFbmCreateInfo;
  VideoFbmInfo *pFbmInfo;
  u32 versionId;
  u8 nProgressiveFlag;
  u32 nAlignValue;
  u32 refFrameNum;
  u32 nDispPixelFormat;
  u32 nRefPixelFormat;
  u32 tmp_height;
  u32 tmp_width;
  
  sVar6 = Mp4Divx311MallocDecodeBuffer(p,s);
  if (sVar6 < 0) {
    return -1;
  }
  if ((p->vconfig).bRotationEn == 1) {
    s->enRotationOut = 1;
    s->RotationDegree = (p->vconfig).nRotateDegree;
  }
  else {
    s->enRotationOut = 0;
    s->RotationDegree = 0;
  }
  if ((p->vconfig).bScaleDownEn == 1) {
    s->enCommonSC = 1;
    s->CommonSCHorSel = (p->vconfig).nHorizonScaleDownRatio;
    s->CommonSCVerSel = (p->vconfig).nVerticalScaleDownRatio;
  }
  else {
    s->enCommonSC = 0;
    s->CommonSCHorSel = 0;
    s->CommonSCVerSel = 0;
  }
  uVar8 = CdcVeGetIcVeVersion((p->vconfig).veOpsS,(p->vconfig).pVeOpsSelf);
  s->bRefDispSameFormat = '\0';
  nRefPixelFormat = 7;
  nDispPixelFormat = 7;
  if ((uint)uVar8 < 0x1667) {
    if ((p->vconfig).eOutputPixelFormat == 4) {
      s->bYv12OutFlag = 1;
      nRefPixelFormat = 7;
      nDispPixelFormat = 4;
    }
    else if ((p->vconfig).eOutputPixelFormat == 5) {
      s->bNv21OutFlag = 1;
      nRefPixelFormat = 7;
      nDispPixelFormat = 5;
    }
  }
  else if ((p->vconfig).eOutputPixelFormat == 4) {
    nRefPixelFormat = 4;
    nDispPixelFormat = 4;
    s->eDispFormat = DISP_FORMAT_YV12;
    s->bRefDispSameFormat = '\x01';
  }
  else if ((p->vconfig).eOutputPixelFormat == 1) {
    nRefPixelFormat = 1;
    nDispPixelFormat = 1;
    s->eDispFormat = DISP_FORMAT_YU12;
    s->bRefDispSameFormat = '\x01';
  }
  else if ((p->vconfig).eOutputPixelFormat == 5) {
    nRefPixelFormat = 5;
    nDispPixelFormat = 5;
    s->eDispFormat = DISP_FORMAT_NV21;
    s->bRefDispSameFormat = '\x01';
  }
  else if ((p->vconfig).eOutputPixelFormat == 6) {
    nRefPixelFormat = 6;
    nDispPixelFormat = 6;
    s->eDispFormat = DISP_FORMAT_NV12;
    s->bRefDispSameFormat = '\x01';
  }
  p->pFbm = (Fbm *)0x0;
  p->pFbmScaleDown = (Fbm *)0x0;
  pVVar9 = p->pFbmInfo;
  if (((((p->vconfig).bScaleDownEn == 1) || ((p->vconfig).bRotationEn == 1)) ||
      (s->bYv12OutFlag == 1)) || (s->bNv21OutFlag == 1)) {
    iVar1 = pVVar9->nDecoderNeededMiniFbmNum;
    memset(&mFbmCreateInfo,0,0x50);
    mFbmCreateInfo.nDecoderNeededMiniFrameNum = pVVar9->nDecoderNeededMiniFbmNum;
    mFbmCreateInfo.nWidth = (int)s->width;
    mFbmCreateInfo.nHeight = (int)s->height;
    mFbmCreateInfo.ePixelFormat = nRefPixelFormat;
    mFbmCreateInfo.bThumbnailMode = (p->vconfig).bThumbnailMode;
    mFbmCreateInfo.bGpuBufValid = (p->vconfig).bGpuBufValid;
    mFbmCreateInfo.nAlignStride = (p->vconfig).nAlignStride;
    mFbmCreateInfo.nBufferType = 1;
    mFbmCreateInfo.bProgressiveFlag = 1;
    mFbmCreateInfo.bIsSoftDecoderFlag = (p->vconfig).bIsSoftDecoderFlag;
    mFbmCreateInfo.memops = (ScMemOpsS *)(p->vconfig).memops;
    mFbmCreateInfo.veOpsS = (p->vconfig).veOpsS;
    mFbmCreateInfo.pVeOpsSelf = (p->vconfig).pVeOpsSelf;
    mFbmCreateInfo.nFrameNum = iVar1;
    pFVar10 = (Fbm *)FbmCreate(&mFbmCreateInfo,p->pFbmInfo);
    p->pFbm = pFVar10;
    if (p->pFbm == (Fbm *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mmpeg4_open, initialize frame buffers fail.\x1b[0m\n",
               _Mp4Bitpos,"cedarc","Mp4Divx311MallocBuffer",0x1c7);
      }
      return -1;
    }
    uVar7 = FbmGetAlignValue(p->pFbm);
    GetBufferSize(nRefPixelFormat,(int)s->width,(int)s->height,0,&s->nRefCBufferSize,
                  &s->nRefYLineStride,&s->nRefCLineStride,uVar7);
    sVar2 = s->width;
    sVar3 = s->height;
    if (((p->vconfig).nRotateDegree == 1) || ((p->vconfig).nRotateDegree == 3)) {
      sVar2 = s->height;
      sVar3 = s->width;
    }
    tmp_width = (u32)sVar2;
    tmp_height = (u32)sVar3;
    uVar4 = tmp_width >> (ulong)((p->vconfig).nHorizonScaleDownRatio & 0x1f);
    uVar5 = tmp_height >> (ulong)((p->vconfig).nVerticalScaleDownRatio & 0x1f);
    memset(&mFbmCreateInfo,0,0x50);
    mFbmCreateInfo.nDecoderNeededMiniFrameNum = pVVar9->nDecoderNeededMiniFbmNum;
    mFbmCreateInfo.nFrameNum = pVVar9->nDecoderNeededMiniFbmNumSD + pVVar9->nExtraFbmBufferNum;
    mFbmCreateInfo.ePixelFormat = nDispPixelFormat;
    mFbmCreateInfo.bThumbnailMode = (p->vconfig).bThumbnailMode;
    mFbmCreateInfo.bGpuBufValid = (p->vconfig).bGpuBufValid;
    mFbmCreateInfo.nAlignStride = (p->vconfig).nAlignStride;
    mFbmCreateInfo.nBufferType = 2;
    mFbmCreateInfo.bProgressiveFlag = 1;
    mFbmCreateInfo.bIsSoftDecoderFlag = (p->vconfig).bIsSoftDecoderFlag;
    mFbmCreateInfo.memops = (ScMemOpsS *)(p->vconfig).memops;
    mFbmCreateInfo.veOpsS = (p->vconfig).veOpsS;
    mFbmCreateInfo.pVeOpsSelf = (p->vconfig).pVeOpsSelf;
    mFbmCreateInfo.nWidth = uVar4;
    mFbmCreateInfo.nHeight = uVar5;
    pFVar10 = (Fbm *)FbmCreate(&mFbmCreateInfo,p->pFbmInfo);
    p->pFbmScaleDown = pFVar10;
    if (p->pFbmScaleDown == (Fbm *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mmpeg4_open, initialize frame buffers fail.\x1b[0m\n",
               _Mp4Bitpos,"cedarc","Mp4Divx311MallocBuffer",0x1ee);
      }
      return -1;
    }
    uVar7 = FbmGetAlignValue(p->pFbmScaleDown);
    GetBufferSize(nDispPixelFormat,uVar4,uVar5,0,&s->nDispCBufferSize,&s->nDispYLineStride,
                  &s->nDispCLineStride,uVar7);
  }
  else {
    memset(&mFbmCreateInfo,0,0x50);
    mFbmCreateInfo.nDecoderNeededMiniFrameNum = pVVar9->nDecoderNeededMiniFbmNum;
    mFbmCreateInfo.nFrameNum = pVVar9->nDecoderNeededMiniFbmNum + pVVar9->nExtraFbmBufferNum;
    mFbmCreateInfo.nWidth = (int)s->width;
    mFbmCreateInfo.nHeight = (int)s->height;
    mFbmCreateInfo.ePixelFormat = nRefPixelFormat;
    mFbmCreateInfo.bThumbnailMode = (p->vconfig).bThumbnailMode;
    mFbmCreateInfo.bGpuBufValid = (p->vconfig).bGpuBufValid;
    mFbmCreateInfo.nAlignStride = (p->vconfig).nAlignStride;
    mFbmCreateInfo.nBufferType = 0;
    mFbmCreateInfo.bProgressiveFlag = 1;
    mFbmCreateInfo.bIsSoftDecoderFlag = (p->vconfig).bIsSoftDecoderFlag;
    mFbmCreateInfo.memops = (ScMemOpsS *)(p->vconfig).memops;
    mFbmCreateInfo.veOpsS = (p->vconfig).veOpsS;
    mFbmCreateInfo.pVeOpsSelf = (p->vconfig).pVeOpsSelf;
    pFVar10 = (Fbm *)FbmCreate(&mFbmCreateInfo,p->pFbmInfo);
    p->pFbm = pFVar10;
    if (p->pFbm == (Fbm *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mmpeg4_open, initialize frame buffers fail.\x1b[0m\n",
               _Mp4Bitpos,"cedarc","Mp4Divx311MallocBuffer",0x20d);
      }
      return -1;
    }
    uVar7 = FbmGetAlignValue(p->pFbm);
    GetBufferSize(nRefPixelFormat,(int)s->width,(int)s->height,0,&s->nRefCBufferSize,
                  &s->nRefYLineStride,&s->nRefCLineStride,uVar7);
    s->nDispCBufferSize = s->nRefCBufferSize;
    s->nDispYLineStride = s->nRefYLineStride;
    s->nDispCLineStride = s->nRefCLineStride;
  }
  return 0;
}

