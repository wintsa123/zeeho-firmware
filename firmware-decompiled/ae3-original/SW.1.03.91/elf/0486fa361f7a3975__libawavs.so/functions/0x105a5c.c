// 功能：功能未能确认；可见对 CdcMemPalloc、CdcMemGetPhysicAddress 的调用。
// rea decompile_all
// name: AvsRequestFrameMemory
// address: 0x105a5c
// body: available
// range: 0x105a5c-0x10646b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 757fd98eadbda70479e1442ff08512fa7846ff5204470a922c571c4fa142f1ae
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s8 AvsRequestFrameMemory
             (AvsDecodeContext *pAvsCtx,AvsDecodeInfo *pAvsDec,u32 nPicWidth,u32 nPicHeight)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  ScMemOpsS *memops;
  uintptr_t *puVar5;
  VideoFbmInfo *pVVar6;
  Fbm *pFVar7;
  u32 nPicHeight_local;
  u32 nPicWidth_local;
  AvsDecodeInfo *pAvsDec_local;
  AvsDecodeContext *pAvsCtx_local;
  FbmCreateInfo mFbmCreateInfo;
  VideoFbmInfo *pFbmInfo;
  size_addr addrAlign;
  ScMemOpsS *_memops;
  s32 nProgressiveFlag;
  s32 nAlignValue;
  u32 mvBufSize;
  u32 mbBufSize;
  u32 nOrgHeight;
  u32 nOrgWidth;
  u32 nStoreHeight;
  u32 nStoreWidth;
  u8 nFrameNum;
  size_addr tmpPhyaddr;
  u32 nDispPixelFormat;
  u32 nRefPixelFormat;
  
  memops = (pAvsCtx->vconfig).memops;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: Avs Request Frame Memory.\n",_cdc_malloc,"cedarc",
           "AvsRequestFrameMemory",0x1ad);
  }
  uVar3 = (uint)(pAvsDec->picInfo).bIsProgressive;
  nRefPixelFormat = 7;
  nDispPixelFormat = 7;
  pAvsDec->bRefDispSameFormat = '\0';
  if (pAvsDec->nVeVersion < 0x1667) {
    if ((pAvsCtx->vconfig).eOutputPixelFormat == 4) {
      pAvsDec->bYv12OutFlag = '\x01';
      nRefPixelFormat = 7;
      nDispPixelFormat = 4;
    }
    else if ((pAvsCtx->vconfig).eOutputPixelFormat == 5) {
      pAvsDec->bNv21OutFlag = '\x01';
      nRefPixelFormat = 7;
      nDispPixelFormat = 5;
    }
  }
  else if ((pAvsCtx->vconfig).eOutputPixelFormat == 4) {
    nRefPixelFormat = 4;
    nDispPixelFormat = 4;
    pAvsDec->eDispFormat = DISP_FORMAT_YV12;
    pAvsDec->bRefDispSameFormat = '\x01';
  }
  else if ((pAvsCtx->vconfig).eOutputPixelFormat == 1) {
    nRefPixelFormat = 1;
    nDispPixelFormat = 1;
    pAvsDec->eDispFormat = DISP_FORMAT_YU12;
    pAvsDec->bRefDispSameFormat = '\x01';
  }
  else if ((pAvsCtx->vconfig).eOutputPixelFormat == 5) {
    nRefPixelFormat = 5;
    nDispPixelFormat = 5;
    pAvsDec->eDispFormat = DISP_FORMAT_NV21;
    pAvsDec->bRefDispSameFormat = '\x01';
  }
  else if ((pAvsCtx->vconfig).eOutputPixelFormat == 6) {
    nRefPixelFormat = 6;
    nDispPixelFormat = 6;
    pAvsDec->eDispFormat = DISP_FORMAT_NV12;
    pAvsDec->bRefDispSameFormat = '\x01';
  }
  (pAvsDec->picInfo).nPicWidth = nPicWidth;
  (pAvsDec->picInfo).nPicHeight = nPicHeight;
  pAvsDec->bRotateFlag = (u8)(pAvsCtx->vconfig).bRotationEn;
  if ((pAvsCtx->vconfig).nRotateDegree != 0) {
    pAvsDec->bRotateFlag = '\x01';
  }
  if (pAvsDec->bRotateFlag == '\0') {
    pAvsDec->RotateSel = '\0';
  }
  else {
    pAvsDec->RotateSel = (u8)(pAvsCtx->vconfig).nRotateDegree;
  }
  puVar5 = CdcMemPalloc(memops,0xc000,(pAvsCtx->vconfig).veOpsS,(pAvsCtx->vconfig).pVeOpsSelf);
  pAvsDec->mbInfoBuf = puVar5;
  puVar5 = CdcMemPalloc(memops,((nPicWidth + 0x3f & 0xffffffc0) >> 4) *
                               ((nPicHeight + 0x3f & 0xffffffc0) >> 4) * 0x20,
                        (pAvsCtx->vconfig).veOpsS,(pAvsCtx->vconfig).pVeOpsSelf);
  pAvsDec->mvInfoBuf = puVar5;
  if ((pAvsDec->mvInfoBuf == (uintptr_t *)0x0) || (pAvsDec->mbInfoBuf == (uintptr_t *)0x0)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mMalloc mvInfoBuf Or mbInfoBuf Failed!\x1b[0m\n",_FbmDestroy
             ,"cedarc","AvsRequestFrameMemory",0x207);
    }
    return -1;
  }
  tmpPhyaddr = (size_addr)CdcMemGetPhysicAddress(memops,pAvsDec->mbInfoBuf);
  if ((tmpPhyaddr & 0x3fff) != 0) {
    tmpPhyaddr = tmpPhyaddr + (0x4000 - (tmpPhyaddr & 0x3fff));
  }
  pAvsDec->mbInfo16KAlignBufPhy = tmpPhyaddr;
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: *** pAvsDec->mbInfo16KAlignBufPhy = %x, totalSize = %d KB\n",
           ___gmon_start__,"cedarc","AvsRequestFrameMemory",0x213,
           (uint)pAvsDec->mbInfo16KAlignBufPhy,0x30);
  }
  pAvsDec->nHorizonScaleDownRatio = 0;
  pAvsDec->nVerticalScaleDownRatio = 0;
  if ((pAvsCtx->vconfig).nHorizonScaleDownRatio != 0) {
    (pAvsCtx->vconfig).bScaleDownEn = 1;
    pAvsDec->nHorizonScaleDownRatio = (pAvsCtx->vconfig).nHorizonScaleDownRatio;
  }
  if ((pAvsCtx->vconfig).nVerticalScaleDownRatio != 0) {
    (pAvsCtx->vconfig).bScaleDownEn = 1;
    pAvsDec->nVerticalScaleDownRatio = (pAvsCtx->vconfig).nVerticalScaleDownRatio;
  }
  nPicHeight_local = nPicHeight;
  nPicWidth_local = nPicWidth;
  if (((pAvsCtx->vconfig).bRotationEn == 1) &&
     (((pAvsCtx->vconfig).nRotateDegree == 1 || ((pAvsCtx->vconfig).nRotateDegree == 3)))) {
    nPicHeight_local = nPicWidth;
    nPicWidth_local = nPicHeight;
  }
  if ((pAvsCtx->vconfig).bScaleDownEn == 1) {
    nPicWidth_local = nPicWidth_local >> (ulong)((pAvsCtx->vconfig).nHorizonScaleDownRatio & 0x1f);
    nPicHeight_local =
         nPicHeight_local >> (ulong)((pAvsCtx->vconfig).nVerticalScaleDownRatio & 0x1f);
  }
  pAvsDec->bScaleFlag = (u8)(pAvsCtx->vconfig).bScaleDownEn;
  pAvsCtx->pFbm = (Fbm *)0x0;
  pAvsCtx->pFbm_scaledown = (Fbm *)0x0;
  pVVar6 = pAvsCtx->pFbmInfo;
  mFbmCreateInfo.bProgressiveFlag = uVar3;
  if (((pAvsCtx->vconfig).bScaleDownEn == 0) && ((pAvsCtx->vconfig).bRotationEn == 0)) {
    iVar1 = pVVar6->nDecoderNeededMiniFbmNum;
    iVar2 = pVVar6->nExtraFbmBufferNum;
    memset(&mFbmCreateInfo,0,0x50);
    mFbmCreateInfo.nFrameNum = (int)(byte)((char)iVar1 + (char)iVar2);
    mFbmCreateInfo.nDecoderNeededMiniFrameNum = pVVar6->nDecoderNeededMiniFbmNum;
    mFbmCreateInfo.nWidth = nPicWidth_local;
    mFbmCreateInfo.nHeight = nPicHeight_local;
    mFbmCreateInfo.ePixelFormat = nRefPixelFormat;
    mFbmCreateInfo.bThumbnailMode = (pAvsCtx->vconfig).bThumbnailMode;
    mFbmCreateInfo.bGpuBufValid = (pAvsCtx->vconfig).bGpuBufValid;
    mFbmCreateInfo.nAlignStride = (pAvsCtx->vconfig).nAlignStride;
    mFbmCreateInfo.nBufferType = 0;
    mFbmCreateInfo.bIsSoftDecoderFlag = (pAvsCtx->vconfig).bIsSoftDecoderFlag;
    mFbmCreateInfo.memops = (pAvsCtx->vconfig).memops;
    mFbmCreateInfo.veOpsS = (pAvsCtx->vconfig).veOpsS;
    mFbmCreateInfo.pVeOpsSelf = (pAvsCtx->vconfig).pVeOpsSelf;
    pFVar7 = (Fbm *)FbmCreate(&mFbmCreateInfo,pAvsCtx->pFbmInfo);
    pAvsCtx->pFbm = pFVar7;
    uVar4 = FbmGetAlignValue(pAvsCtx->pFbm);
    if (pAvsCtx->pFbm == (Fbm *)0x0) {
      return -1;
    }
    GetBufferSize(nRefPixelFormat,nPicWidth_local,nPicHeight_local,&(pAvsDec->picInfo).nRefYBufSize,
                  &(pAvsDec->picInfo).nRefCBufSize,&(pAvsDec->picInfo).nRefYLineStride,
                  &(pAvsDec->picInfo).nRefCLineStride,uVar4);
    (pAvsDec->picInfo).nDispYBufSize = (pAvsDec->picInfo).nRefYBufSize;
    (pAvsDec->picInfo).nDispCBufSize = (pAvsDec->picInfo).nRefCBufSize;
    (pAvsDec->picInfo).nDispYLineStride = (pAvsDec->picInfo).nRefYLineStride;
    (pAvsDec->picInfo).nDispCLineStride = (pAvsDec->picInfo).nRefCLineStride;
  }
  else {
    memset(&mFbmCreateInfo,0,0x50);
    mFbmCreateInfo.nFrameNum = pVVar6->nDecoderNeededMiniFbmNum;
    mFbmCreateInfo.nDecoderNeededMiniFrameNum = pVVar6->nDecoderNeededMiniFbmNum;
    mFbmCreateInfo.ePixelFormat = nRefPixelFormat;
    mFbmCreateInfo.bThumbnailMode = (pAvsCtx->vconfig).bThumbnailMode;
    mFbmCreateInfo.bGpuBufValid = (pAvsCtx->vconfig).bGpuBufValid;
    mFbmCreateInfo.nAlignStride = (pAvsCtx->vconfig).nAlignStride;
    mFbmCreateInfo.nBufferType = 1;
    mFbmCreateInfo.bIsSoftDecoderFlag = (pAvsCtx->vconfig).bIsSoftDecoderFlag;
    mFbmCreateInfo.memops = (pAvsCtx->vconfig).memops;
    mFbmCreateInfo.veOpsS = (pAvsCtx->vconfig).veOpsS;
    mFbmCreateInfo.pVeOpsSelf = (pAvsCtx->vconfig).pVeOpsSelf;
    mFbmCreateInfo.nWidth = nPicWidth;
    mFbmCreateInfo.nHeight = nPicHeight;
    pFVar7 = (Fbm *)FbmCreate(&mFbmCreateInfo,pAvsCtx->pFbmInfo);
    pAvsCtx->pFbm = pFVar7;
    if (pAvsCtx->pFbm == (Fbm *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mFbm Create Failed!\x1b[0m\n",_FbmDestroy,"cedarc",
               "AvsRequestFrameMemory",0x271);
      }
      return -1;
    }
    memset(&mFbmCreateInfo,0,0x50);
    mFbmCreateInfo.nFrameNum = pVVar6->nDecoderNeededMiniFbmNumSD + pVVar6->nExtraFbmBufferNum;
    mFbmCreateInfo.nDecoderNeededMiniFrameNum = pVVar6->nDecoderNeededMiniFbmNumSD;
    mFbmCreateInfo.nWidth = nPicWidth_local;
    mFbmCreateInfo.nHeight = nPicHeight_local;
    mFbmCreateInfo.ePixelFormat = nDispPixelFormat;
    mFbmCreateInfo.bThumbnailMode = (pAvsCtx->vconfig).bThumbnailMode;
    mFbmCreateInfo.bGpuBufValid = (pAvsCtx->vconfig).bGpuBufValid;
    mFbmCreateInfo.nAlignStride = (pAvsCtx->vconfig).nAlignStride;
    mFbmCreateInfo.nBufferType = 2;
    mFbmCreateInfo.bIsSoftDecoderFlag = (pAvsCtx->vconfig).bIsSoftDecoderFlag;
    mFbmCreateInfo.memops = (pAvsCtx->vconfig).memops;
    mFbmCreateInfo.veOpsS = (pAvsCtx->vconfig).veOpsS;
    mFbmCreateInfo.pVeOpsSelf = (pAvsCtx->vconfig).pVeOpsSelf;
    mFbmCreateInfo.bProgressiveFlag = uVar3;
    pFVar7 = (Fbm *)FbmCreate(&mFbmCreateInfo,pAvsCtx->pFbmInfo);
    pAvsCtx->pFbm_scaledown = pFVar7;
    if (pAvsCtx->pFbm_scaledown == (Fbm *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mFbm Create Failed!\x1b[0m\n",_FbmDestroy,"cedarc",
               "AvsRequestFrameMemory",0x28b);
      }
      return -1;
    }
    uVar4 = FbmGetAlignValue(pAvsCtx->pFbm);
    GetBufferSize(nRefPixelFormat,nPicWidth,nPicHeight,&(pAvsDec->picInfo).nRefYBufSize,
                  &(pAvsDec->picInfo).nRefCBufSize,&(pAvsDec->picInfo).nRefYLineStride,
                  &(pAvsDec->picInfo).nRefCLineStride,uVar4);
    uVar4 = FbmGetAlignValue(pAvsCtx->pFbm_scaledown);
    GetBufferSize(nDispPixelFormat,nPicWidth_local,nPicHeight_local,
                  &(pAvsDec->picInfo).nDispYBufSize,&(pAvsDec->picInfo).nDispCBufSize,
                  &(pAvsDec->picInfo).nDispYLineStride,&(pAvsDec->picInfo).nDispCLineStride,uVar4);
  }
  return '\0';
}

