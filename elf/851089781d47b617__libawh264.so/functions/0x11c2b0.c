// 功能：功能未能确认；可见对 H264ComputeOffset、FbmCreate 的调用。
// rea decompile_all
// name: H264MallocBuffer
// address: 0x11c2b0
// body: available
// range: 0x11c2b0-0x11d783 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 H264MallocBuffer(H264DecCtx *h264DecCtx,H264Context *hCtx)

{
  uint uVar1;
  uint height_00;
  int iVar2;
  bool bVar3;
  bool bVar4;
  undefined1 uVar5;
  s32 sVar6;
  void *pvVar7;
  VideoFbmInfo *pVVar8;
  Fbm *pFVar9;
  H264MvBufInf *pHVar10;
  H264MvBufManager *pHVar11;
  u8 *puVar12;
  H264Context *hCtx_local;
  H264DecCtx *h264DecCtx_local;
  FbmCreateInfo mFbmCreateInfo;
  VideoFbmInfo *pFbmInfo;
  s32 flag2;
  s32 flag1;
  u8 nAlignValue;
  H264Dec *h264Dec;
  u32 height;
  u32 width;
  s32 i;
  int nExtraBufNumSD;
  u32 nExtraBufNum;
  u32 nDispFrameFormat;
  u32 nRefFrameFormat;
  u32 fieldMvColBufSize;
  u32 validFrmNum;
  
  validFrmNum = 0;
  pvVar7 = h264DecCtx->pH264Dec;
  if ((*(int *)((long)pvVar7 + 0x48) < 1) || (3 < *(int *)((long)pvVar7 + 0x48))) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if ((*(int *)((long)pvVar7 + 0x4c) < 1) || (3 < *(int *)((long)pvVar7 + 0x4c))) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  if ((((bVar3) || (bVar4)) && ((h264DecCtx->vconfig).nHorizonScaleDownRatio == 0)) &&
     (((h264DecCtx->vconfig).nVerticalScaleDownRatio == 0 &&
      (((*(int *)((long)pvVar7 + 0x40) + 0x3fU & 0xffffffc0) <= hCtx->nFrmMbWidth ||
       ((*(int *)((long)pvVar7 + 0x44) + 0x3fU & 0xffffffc0) <= hCtx->nFrmMbHeight)))))) {
    (h264DecCtx->vconfig).bScaleDownEn = 1;
    (h264DecCtx->vconfig).nHorizonScaleDownRatio = *(int *)((long)pvVar7 + 0x48);
    (h264DecCtx->vconfig).nVerticalScaleDownRatio = *(int *)((long)pvVar7 + 0x4c);
  }
  (h264DecCtx->vconfig).bRotationEn = 0;
  if (0 < (h264DecCtx->vconfig).nRotateDegree) {
    (h264DecCtx->vconfig).bRotationEn = 1;
  }
  if (((h264DecCtx->vconfig).nHorizonScaleDownRatio != 0) ||
     ((h264DecCtx->vconfig).nVerticalScaleDownRatio != 0)) {
    (h264DecCtx->vconfig).bScaleDownEn = 1;
  }
  hCtx->bRefDispSameFormat = '\0';
  nRefFrameFormat = 7;
  nDispFrameFormat = 7;
  if (*(ulong *)((long)pvVar7 + 8) < 0x1667) {
    if ((h264DecCtx->vconfig).eOutputPixelFormat == 4) {
      hCtx->bYv12OutFlag = '\x01';
      nRefFrameFormat = 7;
      nDispFrameFormat = 4;
    }
    else if ((h264DecCtx->vconfig).eOutputPixelFormat == 5) {
      hCtx->bNv21OutFlag = '\x01';
      nRefFrameFormat = 7;
      nDispFrameFormat = 5;
    }
  }
  else if ((h264DecCtx->vconfig).eOutputPixelFormat == 4) {
    nRefFrameFormat = 4;
    nDispFrameFormat = 4;
    hCtx->eDispFormat = DISP_FORMAT_YV12;
    hCtx->bRefDispSameFormat = '\x01';
  }
  else if ((h264DecCtx->vconfig).eOutputPixelFormat == 1) {
    nRefFrameFormat = 1;
    nDispFrameFormat = 1;
    hCtx->eDispFormat = DISP_FORMAT_YU12;
    hCtx->bRefDispSameFormat = '\x01';
  }
  else if ((h264DecCtx->vconfig).eOutputPixelFormat == 5) {
    nRefFrameFormat = 5;
    nDispFrameFormat = 5;
    hCtx->eDispFormat = DISP_FORMAT_NV21;
    hCtx->bRefDispSameFormat = '\x01';
  }
  else if ((h264DecCtx->vconfig).eOutputPixelFormat == 6) {
    nRefFrameFormat = 6;
    nDispFrameFormat = 6;
    hCtx->eDispFormat = DISP_FORMAT_NV12;
    hCtx->bRefDispSameFormat = '\x01';
  }
  if ((hCtx->bProgressice == '\0') && ((0xeff < hCtx->nFrmMbWidth || (0x86f < hCtx->nFrmMbHeight))))
  {
    hCtx->bProgressice = '\x01';
    (h264DecCtx->vconfig).bScaleDownEn = 1;
    (h264DecCtx->vconfig).nHorizonScaleDownRatio = 1;
    (h264DecCtx->vconfig).nVerticalScaleDownRatio = 1;
  }
  if (((((h264DecCtx->vconfig).bRotationEn == 1) || ((h264DecCtx->vconfig).bScaleDownEn == 1)) ||
      (hCtx->bYv12OutFlag == '\x01')) || (hCtx->bNv21OutFlag == '\x01')) {
    hCtx->bUseMafFlag = '\0';
    (h264DecCtx->vconfig).bSupportMaf = 0;
  }
  width = hCtx->nFrmMbWidth;
  height = hCtx->nFrmMbHeight;
  hCtx->pFbm = (Fbm *)0x0;
  hCtx->pFbmScaledown = (Fbm *)0x0;
  pVVar8 = h264DecCtx->pFbmInfo;
  nExtraBufNum = (h264DecCtx->vconfig).nDisplayHoldingFrameBufferNum +
                 (h264DecCtx->vconfig).nRotateHoldingFrameBufferNum +
                 (h264DecCtx->vconfig).nDecodeSmoothFrameBufferNum;
  if (hCtx->bProgressice == '\0') {
    nExtraBufNum = nExtraBufNum + (h264DecCtx->vconfig).nDeInterlaceHoldingFrameBufferNum;
  }
  if (hCtx->pFbm == (Fbm *)0x0) {
    mFbmCreateInfo.nWidth = width;
    mFbmCreateInfo.nHeight = height;
    if ((((h264DecCtx->vconfig).bScaleDownEn == 0) && ((h264DecCtx->vconfig).bRotationEn == 0)) &&
       ((hCtx->bYv12OutFlag == '\0' && (hCtx->bNv21OutFlag == '\0')))) {
      memset(&mFbmCreateInfo,0,0x50);
      mFbmCreateInfo.nFrameNum =
           hCtx->nRefFrmCount + pVVar8->nDecoderNeededMiniFbmNum + nExtraBufNum;
      mFbmCreateInfo.nDecoderNeededMiniFrameNum =
           hCtx->nRefFrmCount + pVVar8->nDecoderNeededMiniFbmNum;
      mFbmCreateInfo.ePixelFormat = nRefFrameFormat;
      mFbmCreateInfo.bThumbnailMode = (h264DecCtx->vconfig).bThumbnailMode;
      mFbmCreateInfo.bGpuBufValid = (h264DecCtx->vconfig).bGpuBufValid;
      mFbmCreateInfo.nAlignStride = (h264DecCtx->vconfig).nAlignStride;
      mFbmCreateInfo.nBufferType = 0;
      mFbmCreateInfo.bProgressiveFlag = (int)hCtx->bProgressice;
      mFbmCreateInfo.bIsSoftDecoderFlag = (h264DecCtx->vconfig).bIsSoftDecoderFlag;
      mFbmCreateInfo.memops = (h264DecCtx->vconfig).memops;
      mFbmCreateInfo.veOpsS = (h264DecCtx->vconfig).veOpsS;
      mFbmCreateInfo.pVeOpsSelf = (h264DecCtx->vconfig).pVeOpsSelf;
      H264ComputeOffset(h264DecCtx,hCtx,width,height);
      (h264DecCtx->pFbmInfo->pFbmBufInfo).nTopOffset = hCtx->nTopOffset;
      (h264DecCtx->pFbmInfo->pFbmBufInfo).nLeftOffset = hCtx->nLeftOffset;
      (h264DecCtx->pFbmInfo->pFbmBufInfo).nRightOffset = hCtx->nRightOffset;
      (h264DecCtx->pFbmInfo->pFbmBufInfo).nBottomOffset = hCtx->nBottomOffset;
      (h264DecCtx->pFbmInfo->pFbmBufInfo).bAfbcModeFlag = (uint)hCtx->bEnableAfbcFlag;
      pFVar9 = (Fbm *)FbmCreate(&mFbmCreateInfo,h264DecCtx->pFbmInfo);
      hCtx->pFbm = pFVar9;
      if (hCtx->pFbm == (Fbm *)0x0) {
        return -1;
      }
      uVar5 = FbmGetAlignValue(hCtx->pFbm);
      GetBufferSize(nRefFrameFormat,width,height,0,&hCtx->nRefCSize,&hCtx->nRefYLineStride,
                    &hCtx->nRefCLineStride,uVar5);
      hCtx->nDispCSize = hCtx->nRefCSize;
      hCtx->nDispYLineStride = hCtx->nRefYLineStride;
      hCtx->nDispCLineStride = hCtx->nRefCLineStride;
      validFrmNum = mFbmCreateInfo.nFrameNum;
    }
    else {
      hCtx->bUseMafFlag = '\0';
      memset(&mFbmCreateInfo,0,0x50);
      mFbmCreateInfo.nFrameNum = hCtx->nRefFrmCount + pVVar8->nDecoderNeededMiniFbmNum;
      mFbmCreateInfo.nDecoderNeededMiniFrameNum =
           hCtx->nRefFrmCount + pVVar8->nDecoderNeededMiniFbmNum;
      mFbmCreateInfo.ePixelFormat = nRefFrameFormat;
      mFbmCreateInfo.bThumbnailMode = (h264DecCtx->vconfig).bThumbnailMode;
      mFbmCreateInfo.bGpuBufValid = (h264DecCtx->vconfig).bGpuBufValid;
      mFbmCreateInfo.nAlignStride = (h264DecCtx->vconfig).nAlignStride;
      mFbmCreateInfo.nBufferType = 1;
      mFbmCreateInfo.bProgressiveFlag = (int)hCtx->bProgressice;
      mFbmCreateInfo.bIsSoftDecoderFlag = (h264DecCtx->vconfig).bIsSoftDecoderFlag;
      mFbmCreateInfo.memops = (h264DecCtx->vconfig).memops;
      mFbmCreateInfo.veOpsS = (h264DecCtx->vconfig).veOpsS;
      mFbmCreateInfo.pVeOpsSelf = (h264DecCtx->vconfig).pVeOpsSelf;
      (h264DecCtx->pFbmInfo->pFbmBufInfo).bAfbcModeFlag = (uint)hCtx->bEnableAfbcFlag;
      pFVar9 = (Fbm *)FbmCreate(&mFbmCreateInfo,h264DecCtx->pFbmInfo);
      hCtx->pFbm = pFVar9;
      if (hCtx->pFbm == (Fbm *)0x0) {
        return -1;
      }
      uVar5 = FbmGetAlignValue(hCtx->pFbm);
      GetBufferSize(nRefFrameFormat,width,height,0,&hCtx->nRefCSize,&hCtx->nRefYLineStride,
                    &hCtx->nRefCLineStride,uVar5);
      if (((h264DecCtx->vconfig).nRotateDegree == 1) || ((h264DecCtx->vconfig).nRotateDegree == 3))
      {
        width = hCtx->nFrmMbHeight;
        height = hCtx->nFrmMbWidth;
      }
      uVar1 = width >> (ulong)((h264DecCtx->vconfig).nHorizonScaleDownRatio & 0x1f);
      height_00 = height >> (ulong)((h264DecCtx->vconfig).nVerticalScaleDownRatio & 0x1f);
      nExtraBufNumSD =
           hCtx->nRefFrmCount + pVVar8->nDecoderNeededMiniFbmNum +
           (h264DecCtx->vconfig).nDisplayHoldingFrameBufferNum +
           (h264DecCtx->vconfig).nRotateHoldingFrameBufferNum +
           (h264DecCtx->vconfig).nDecodeSmoothFrameBufferNum;
      if (hCtx->bProgressice == '\0') {
        nExtraBufNumSD = nExtraBufNumSD + (h264DecCtx->vconfig).nDeInterlaceHoldingFrameBufferNum;
      }
      memset(&mFbmCreateInfo,0,0x50);
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>:  h264 scale down fbm buffer number need double check!  \n",
               (char *)CONCAT44(uRam000000000013809c,_GLOBAL_LOG_LEVEL),"cedarc","H264MallocBuffer",
               0x579);
      }
      mFbmCreateInfo.nFrameNum = nExtraBufNumSD;
      mFbmCreateInfo.nDecoderNeededMiniFrameNum =
           hCtx->nRefFrmCount + pVVar8->nDecoderNeededMiniFbmNum;
      mFbmCreateInfo.ePixelFormat = nDispFrameFormat;
      mFbmCreateInfo.bThumbnailMode = (h264DecCtx->vconfig).bThumbnailMode;
      mFbmCreateInfo.bGpuBufValid = (h264DecCtx->vconfig).bGpuBufValid;
      mFbmCreateInfo.nAlignStride = (h264DecCtx->vconfig).nAlignStride;
      mFbmCreateInfo.nBufferType = 2;
      mFbmCreateInfo.bProgressiveFlag = (int)hCtx->bProgressice;
      mFbmCreateInfo.bIsSoftDecoderFlag = (h264DecCtx->vconfig).bIsSoftDecoderFlag;
      mFbmCreateInfo.memops = (h264DecCtx->vconfig).memops;
      mFbmCreateInfo.veOpsS = (h264DecCtx->vconfig).veOpsS;
      mFbmCreateInfo.pVeOpsSelf = (h264DecCtx->vconfig).pVeOpsSelf;
      mFbmCreateInfo.nWidth = uVar1;
      mFbmCreateInfo.nHeight = height_00;
      H264ComputeOffset(h264DecCtx,hCtx,uVar1,height_00);
      (h264DecCtx->pFbmInfo->pFbmBufInfo).nTopOffset = hCtx->nTopOffset;
      (h264DecCtx->pFbmInfo->pFbmBufInfo).nLeftOffset = hCtx->nLeftOffset;
      (h264DecCtx->pFbmInfo->pFbmBufInfo).nRightOffset = hCtx->nRightOffset;
      (h264DecCtx->pFbmInfo->pFbmBufInfo).nBottomOffset = hCtx->nBottomOffset;
      (h264DecCtx->pFbmInfo->pFbmBufInfo).bAfbcModeFlag = 0;
      pFVar9 = (Fbm *)FbmCreate(&mFbmCreateInfo,h264DecCtx->pFbmInfo);
      hCtx->pFbmScaledown = pFVar9;
      if (hCtx->pFbmScaledown == (Fbm *)0x0) {
        return -1;
      }
      if ((int)(hCtx->nRefFrmCount + pVVar8->nDecoderNeededMiniFbmNum + nExtraBufNum) <
          nExtraBufNumSD) {
        validFrmNum = nExtraBufNumSD;
      }
      else {
        validFrmNum = nExtraBufNum + hCtx->nRefFrmCount + pVVar8->nDecoderNeededMiniFbmNum;
      }
      uVar5 = FbmGetAlignValue(hCtx->pFbmScaledown);
      GetBufferSize(nDispFrameFormat,uVar1,height_00,0,&hCtx->nDispCSize,&hCtx->nDispYLineStride,
                    &hCtx->nDispCLineStride,uVar5);
    }
  }
  if (hCtx->pFbm == (Fbm *)0x0) {
    sVar6 = -1;
  }
  else {
    (hCtx->frmBufInf).nMaxValidFrmBufNum = validFrmNum;
    memset((hCtx->frmBufInf).picture,0,0x2300);
    iVar2 = hCtx->nMbWidth * (hCtx->nMbHeight * (2 - (uint)hCtx->bFrameMbsOnlyFlag) + 1 >> 1);
    fieldMvColBufSize = iVar2 * 0x20;
    if (hCtx->bDirect8x8InferenceFlag == '\0') {
      fieldMvColBufSize = iVar2 * 0x40;
    }
    (hCtx->frmBufInf).pMvColBuf = (u8 *)0x0;
    uVar1 = fieldMvColBufSize + 0x3ff & 0xfffffc00;
    pHVar10 = (H264MvBufInf *)cdc_malloc((hCtx->nRefFrmCount + 1) * 0x18,"H264MallocBuffer",0x5e4);
    hCtx->pH264MvBufInf = pHVar10;
    if (hCtx->pH264MvBufInf == (H264MvBufInf *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mmalloc buffer for hCtx->pH264MvBufInf failed\n\x1b[0m\n",
               _GetBufferSize,"cedarc","H264MallocBuffer",0x5e7);
      }
      sVar6 = -1;
    }
    else {
      hCtx->nH264MvBufNum = hCtx->nRefFrmCount + 1;
      for (i = 0; i < hCtx->nRefFrmCount + 1; i = i + 1) {
        pHVar10 = hCtx->pH264MvBufInf;
        pHVar11 = (H264MvBufManager *)cdc_malloc(0x30,"H264MallocBuffer",0x5ef);
        pHVar10[i].pH264MvBufManager = pHVar11;
        if (hCtx->pH264MvBufInf[i].pH264MvBufManager == (H264MvBufManager *)0x0) {
          return -1;
        }
        (hCtx->pH264MvBufInf[i].pH264MvBufManager)->nH264MvBufIndex = i;
        pHVar11 = hCtx->pH264MvBufInf[i].pH264MvBufManager;
        puVar12 = CdcMemPalloc((h264DecCtx->vconfig).memops,uVar1 * 2,(h264DecCtx->vconfig).veOpsS,
                               (h264DecCtx->vconfig).pVeOpsSelf);
        pHVar11->pTopMvColBuf = puVar12;
        if ((hCtx->pH264MvBufInf[i].pH264MvBufManager)->pTopMvColBuf == (u8 *)0x0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31m h264 palloc fail, picture[%d].pTopMvColBuf,                         size: %d; total picture: %d\x1b[0m\n"
                   ,_GetBufferSize,"cedarc","H264MallocBuffer",0x5fe,(ulong)(uint)i,
                   (ulong)(uVar1 << 2),(ulong)(hCtx->nRefFrmCount + 1));
          }
          return -1;
        }
        pvVar7 = CdcMemGetPhysicAddress
                           ((h264DecCtx->vconfig).memops,
                            (hCtx->pH264MvBufInf[i].pH264MvBufManager)->pTopMvColBuf);
        (hCtx->pH264MvBufInf[i].pH264MvBufManager)->phyTopMvColBuf = (size_addr)pvVar7;
        (hCtx->pH264MvBufInf[i].pH264MvBufManager)->pBottomMvColBuf =
             (hCtx->pH264MvBufInf[i].pH264MvBufManager)->pTopMvColBuf + uVar1;
        (hCtx->pH264MvBufInf[i].pH264MvBufManager)->phyBottomMvColBuf =
             (hCtx->pH264MvBufInf[i].pH264MvBufManager)->phyTopMvColBuf + (ulong)uVar1;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: phyTopMvColBuf: vir=%p, phy=%x\n\n",_cdc_malloc,"cedarc",
                 "H264MallocBuffer",0x60c,(hCtx->pH264MvBufInf[i].pH264MvBufManager)->pTopMvColBuf,
                 (uint)(hCtx->pH264MvBufInf[i].pH264MvBufManager)->phyTopMvColBuf);
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: phyBottomMvColBuf: vir=%p, phy=%x\n\n",_cdc_malloc,"cedarc",
                 "H264MallocBuffer",0x60f,
                 (hCtx->pH264MvBufInf[i].pH264MvBufManager)->pBottomMvColBuf,
                 (uint)(hCtx->pH264MvBufInf[i].pH264MvBufManager)->phyBottomMvColBuf);
        }
        (hCtx->pH264MvBufInf[i].pH264MvBufManager)->nCalculateNum = 0xffffffff;
        FIFOEnqueue(&hCtx->pH264MvBufEmptyQueue,hCtx->pH264MvBufInf + i);
      }
      if (((*(long *)((long)h264DecCtx->pH264Dec + 8) == 0x1625) ||
          (*(long *)((long)h264DecCtx->pH264Dec + 8) == 0x1663)) || (0x800 < hCtx->nFrmMbWidth)) {
        hCtx->bUseDramBufFlag = '\x01';
        puVar12 = CdcMemPalloc((h264DecCtx->vconfig).memops,hCtx->nMbWidth * 0xc0 + 0x1740,
                               (h264DecCtx->vconfig).veOpsS,(h264DecCtx->vconfig).pVeOpsSelf);
        hCtx->pDeblkDramBuf = puVar12;
        if (hCtx->pDeblkDramBuf == (u8 *)0x0) {
          return -1;
        }
        pvVar7 = CdcMemGetPhysicAddress((h264DecCtx->vconfig).memops,hCtx->pDeblkDramBuf);
        hCtx->phyDeblkDramBuf = (size_addr)pvVar7;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: phyDeblkDramBuf:vir=%p, phy=%x\n\n",_cdc_malloc,"cedarc",
                 "H264MallocBuffer",0x628,hCtx->pDeblkDramBuf,(uint)hCtx->phyDeblkDramBuf);
        }
        puVar12 = CdcMemPalloc((h264DecCtx->vconfig).memops,hCtx->nMbWidth * 0x50 + 0x13b0,
                               (h264DecCtx->vconfig).veOpsS,(h264DecCtx->vconfig).pVeOpsSelf);
        hCtx->pIntraPredDramBuf = puVar12;
        if (hCtx->pIntraPredDramBuf == (u8 *)0x0) {
          return -1;
        }
        pvVar7 = CdcMemGetPhysicAddress((h264DecCtx->vconfig).memops,hCtx->pIntraPredDramBuf);
        hCtx->phyIntraPredDramBuf = (size_addr)pvVar7;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: phyIntraPredDramBuf:vir=%p, phy=%x\n\n",_cdc_malloc,"cedarc",
                 "H264MallocBuffer",0x637,hCtx->pIntraPredDramBuf,(uint)hCtx->phyIntraPredDramBuf);
        }
        CdcMemFlushCache((h264DecCtx->vconfig).memops,hCtx->pDeblkDramBuf,
                         hCtx->nMbWidth * 0xc0 + 0x1740);
        CdcMemFlushCache((h264DecCtx->vconfig).memops,hCtx->pIntraPredDramBuf,
                         hCtx->nMbWidth * 0x50 + 0x13b0);
      }
      sVar6 = 0;
    }
  }
  return sVar6;
}

