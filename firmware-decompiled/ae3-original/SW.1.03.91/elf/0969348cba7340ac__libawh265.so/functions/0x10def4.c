// 功能：功能未能确认；可见对 CdcVeSetAdjustDramSpeedFlag、controlEnableAfbc 的调用。
// rea decompile_all
// name: HevcInitialFBM
// address: 0x10def4
// body: available
// range: 0x10def4-0x10ec67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 HevcInitialFBM(HevcContex *pHevcDec)

{
  uint uVar1;
  uint uVar2;
  uint param7;
  uint param7_00;
  uint param6;
  int iVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  s32 sVar7;
  undefined4 uVar8;
  ScMemOpsS *_memops_00;
  Fbm *pFVar9;
  char *pcVar10;
  void *pvVar11;
  long lVar12;
  HevcContex *pHevcDec_local;
  FbmCreateInfo mFbmCreateInfo;
  HevcFrame *pHf;
  s32 nScaleHeight;
  s32 nScaleWidth;
  s32 nHeight;
  s32 nWidth;
  ScMemOpsS_conflict *_memops;
  s32 nHeightTh;
  s32 nWidthTh;
  s32 flag2;
  s32 flag1;
  u32 nExtraBufNum;
  u32 nMaxNumReoderPics;
  u32 nMaxDecPicBuffering;
  int nProgressiveFlag;
  int nAlignValue;
  HevcControlInfo *pCi;
  int bAdjustDramSpeedFlag;
  int nBufferType;
  s32 nFbmNum;
  s32 i;
  
  _memops_00 = pHevcDec->pConfig->memops;
  if (pHevcDec->pSps == (HevcSPS *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31m initial fbm buffer error. sps == NULL \x1b[0m\n",
             _FbmDestroy,"cedarc","HevcInitialFBM",0x120);
    }
    sVar7 = -1;
  }
  else if (((pHevcDec->b10BitStreamFlag == 1) && (pHevcDec->nDecIpVersion != 0x31010)) &&
          (pHevcDec->nDecIpVersion != 0x33010)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mthe chip(%llx) is not support 10bit-stream\x1b[0m\n",
             _FbmDestroy,"cedarc","HevcInitialFBM",0x127,pHevcDec->nIcVersion);
    }
    sVar7 = -1;
  }
  else {
    uVar1 = pHevcDec->pSps->nWidth + 0x1fU & 0xffffffe0;
    uVar2 = pHevcDec->pSps->nHeight + 0x1fU & 0xffffffe0;
    if (((pHevcDec->H265ExtraScaleInfo).nHorizonScaleRatio < 1) ||
       (3 < (pHevcDec->H265ExtraScaleInfo).nHorizonScaleRatio)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if (((pHevcDec->H265ExtraScaleInfo).nVerticalScaleRatio < 1) ||
       (3 < (pHevcDec->H265ExtraScaleInfo).nVerticalScaleRatio)) {
      bVar6 = false;
    }
    else {
      bVar6 = true;
    }
    if (((((bVar5) || (bVar6)) && (pHevcDec->pConfig->nHorizonScaleDownRatio == 0)) &&
        (pHevcDec->pConfig->nVerticalScaleDownRatio == 0)) &&
       (((int)((pHevcDec->H265ExtraScaleInfo).nWidthTh + 0x3fU & 0xffffffc0) <= (int)uVar1 ||
        ((int)((pHevcDec->H265ExtraScaleInfo).nHeightTh + 0x3fU & 0xffffffc0) <= (int)uVar2)))) {
      pHevcDec->pConfig->nHorizonScaleDownRatio = (pHevcDec->H265ExtraScaleInfo).nHorizonScaleRatio;
      pHevcDec->pConfig->nVerticalScaleDownRatio =
           (pHevcDec->H265ExtraScaleInfo).nVerticalScaleRatio;
      pHevcDec->pConfig->bScaleDownEn = 1;
    }
    iVar4 = pHevcDec->pSps->nMaxSubLayers + -1;
    param7_00 = pHevcDec->pSps->TemporalLayer[iVar4].nSpsMaxNumReoderPics;
    param6 = pHevcDec->pSps->TemporalLayer[iVar4].nSpsMaxDecPicBuffering;
    if (param6 < pHevcDec->nVpsMaxDecPicBuffering) {
      param6 = pHevcDec->nVpsMaxDecPicBuffering;
    }
    if (param7_00 < pHevcDec->nVpsNumReorderPics) {
      param7_00 = pHevcDec->nVpsNumReorderPics;
    }
    iVar4 = pHevcDec->pConfig->nDisplayHoldingFrameBufferNum +
            pHevcDec->pConfig->nRotateHoldingFrameBufferNum +
            pHevcDec->pConfig->nDecodeSmoothFrameBufferNum;
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: *** nExtraBufNum[%d] = displayHoldNum[%d] + rotateHoldNum[%d] + smoothNum[%d]\n"
             ,___gmon_start__,"cedarc","HevcInitialFBM",0x153,iVar4,
             pHevcDec->pConfig->nDisplayHoldingFrameBufferNum,
             pHevcDec->pConfig->nRotateHoldingFrameBufferNum,
             pHevcDec->pConfig->nDecodeSmoothFrameBufferNum);
    }
    if ((pHevcDec->ControlInfo).secOutputEnabled == 0) {
      nFbmNum = param6 + param7_00 + iVar4;
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: **(one output) nFbmNum[%d] = maxDPBNum[%d] + maxReoderNum[%d] + extraNum[%d]\n"
               ,___gmon_start__,"cedarc","HevcInitialFBM",0x167,nFbmNum,param6,param7_00,iVar4);
      }
    }
    else {
      nFbmNum = param6;
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: **(two output -- 1) nFbmNum[%d] = maxDPBNum[%d]\n",___gmon_start__,
               "cedarc","HevcInitialFBM",0x161,param6,param6);
      }
    }
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>:  h265 initial fbm number: %d, reference pictures: %d.             reorder pictures: %d, real_w: %d, real_h: %d\n"
             ,___gmon_start__,"cedarc","HevcInitialFBM",0x16e,nFbmNum,param6,param7_00,
             pHevcDec->pSps->nWidth,pHevcDec->pSps->nHeight);
    }
    nBufferType = (int)((pHevcDec->ControlInfo).secOutputEnabled == 1);
    bAdjustDramSpeedFlag = 0;
    if (((pHevcDec->nDecIpVersion == 0x31010) || (pHevcDec->nDecIpVersion == 0x33010)) &&
       ((0xeff < pHevcDec->pSps->nWidth || (0x86f < pHevcDec->pSps->nHeight)))) {
      bAdjustDramSpeedFlag = 1;
    }
    CdcVeSetAdjustDramSpeedFlag
              ((VeOpsS_conflict *)pHevcDec->pConfig->veOpsS,pHevcDec->pConfig->pVeOpsSelf,
               bAdjustDramSpeedFlag);
    controlEnableAfbc(pHevcDec);
    controlEnableIptv(pHevcDec);
    CdcVeSetEnableAfbcFlag
              ((VeOpsS_conflict *)pHevcDec->pConfig->veOpsS,pHevcDec->pConfig->pVeOpsSelf,
               pHevcDec->bEnableAfbcFlag);
    CdcVeEnableVe((VeOpsS_conflict *)pHevcDec->pConfig->veOpsS,pHevcDec->pConfig->pVeOpsSelf);
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: *************** pHevcDec->bEnableAfbcFlag = %d\n",___gmon_start__,
             "cedarc","HevcInitialFBM",0x18e,pHevcDec->bEnableAfbcFlag);
    }
    memset(&mFbmCreateInfo,0,0x50);
    if ((pHevcDec->ControlInfo).secOutputEnabled == 0) {
      mFbmCreateInfo.nDecoderNeededMiniFrameNum = param6 + param7_00;
    }
    else {
      mFbmCreateInfo.nDecoderNeededMiniFrameNum = param6;
    }
    mFbmCreateInfo.nFrameNum = nFbmNum;
    mFbmCreateInfo.nWidth = pHevcDec->pSps->nWidth;
    mFbmCreateInfo.nHeight = pHevcDec->pSps->nHeight;
    mFbmCreateInfo.ePixelFormat = pHevcDec->eDisplayPixelFormat;
    mFbmCreateInfo.bThumbnailMode = pHevcDec->pConfig->bThumbnailMode;
    mFbmCreateInfo.bGpuBufValid = pHevcDec->pConfig->bGpuBufValid;
    mFbmCreateInfo.nAlignStride = pHevcDec->pConfig->nAlignStride;
    mFbmCreateInfo.nBufferType = nBufferType;
    mFbmCreateInfo.bProgressiveFlag = 1;
    mFbmCreateInfo.bIsSoftDecoderFlag = pHevcDec->pConfig->bIsSoftDecoderFlag;
    mFbmCreateInfo.memops = (ScMemOpsS_conflict *)pHevcDec->pConfig->memops;
    mFbmCreateInfo.b10BitStreamFlag = pHevcDec->b10BitStreamFlag;
    mFbmCreateInfo.veOpsS = (VeOpsS_conflict *)pHevcDec->pConfig->veOpsS;
    mFbmCreateInfo.pVeOpsSelf = pHevcDec->pConfig->pVeOpsSelf;
    if ((mFbmCreateInfo.nWidth < 0x1db1) || (mFbmCreateInfo.nHeight < 0x10cd)) {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: b10BitStreamFlag = %d, %d\n",___gmon_start__,"cedarc",
               "HevcInitialFBM",0x1ad,mFbmCreateInfo.b10BitStreamFlag,pHevcDec->b10BitStreamFlag);
      }
      (pHevcDec->pFbmInfo->pFbmBufInfo).bAfbcModeFlag = pHevcDec->bEnableAfbcFlag;
      (pHevcDec->pFbmInfo->pFbmBufInfo).bHdrVideoFlag = (pHevcDec->SeiDisInfo).bHdrFlag;
      pFVar9 = (Fbm *)FbmCreate(&mFbmCreateInfo,pHevcDec->pFbmInfo);
      pHevcDec->fbm = pFVar9;
      if (pHevcDec->fbm == (Fbm *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31m h265 initial fbm error. width: %d, height: %d, fbm num: %d \x1b[0m\n"
                 ,_FbmDestroy,"cedarc","HevcInitialFBM",0x1b6,(ulong)uVar1,(ulong)uVar2,
                 (ulong)(uint)nFbmNum);
        }
        sVar7 = -1;
      }
      else {
        uVar8 = FbmGetAlignValue(pHevcDec->fbm);
        GetBufferSize(pHevcDec->eDisplayPixelFormat,pHevcDec->pSps->nWidth,pHevcDec->pSps->nHeight,
                      &(pHevcDec->ControlInfo).priFrmBufLumaSize,
                      &(pHevcDec->ControlInfo).priFrmBufChromaSize,
                      &(pHevcDec->ControlInfo).priFrmBufLumaStride,
                      &(pHevcDec->ControlInfo).priFrmBufChromaStride,uVar8);
        if ((pHevcDec->ControlInfo).secOutputEnabled != 0) {
          iVar3 = pHevcDec->pSps->nMaxSubLayers;
          uVar1 = param7_00 + iVar4;
          uVar2 = pHevcDec->pSps->nWidth >> ((pHevcDec->ControlInfo).nHorizonScaleDownRatio & 0x1fU)
          ;
          param7 = pHevcDec->pSps->nHeight >>
                   ((pHevcDec->ControlInfo).nVerticalScaleDownRatio & 0x1fU);
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: **(two output -- 2) nFbmNum[%d] = maxReorderNum[%d] + nExtraBufNum[%d]\n"
                   ,___gmon_start__,"cedarc","HevcInitialFBM",0x1cc,uVar1,param7_00,iVar4);
          }
          memset(&mFbmCreateInfo,0,0x50);
          mFbmCreateInfo.ePixelFormat = pHevcDec->eDisplayPixelFormat;
          mFbmCreateInfo.bThumbnailMode = pHevcDec->pConfig->bThumbnailMode;
          mFbmCreateInfo.bGpuBufValid = pHevcDec->pConfig->bGpuBufValid;
          mFbmCreateInfo.nAlignStride = pHevcDec->pConfig->nAlignStride;
          mFbmCreateInfo.nBufferType = 2;
          mFbmCreateInfo.bProgressiveFlag = 1;
          mFbmCreateInfo.bIsSoftDecoderFlag = pHevcDec->pConfig->bIsSoftDecoderFlag;
          mFbmCreateInfo.memops = (ScMemOpsS_conflict *)pHevcDec->pConfig->memops;
          (pHevcDec->pFbmInfo->pFbmBufInfo).bAfbcModeFlag = 0;
          (pHevcDec->pFbmInfo->pFbmBufInfo).bHdrVideoFlag = 0;
          mFbmCreateInfo.veOpsS = (VeOpsS_conflict *)pHevcDec->pConfig->veOpsS;
          mFbmCreateInfo.pVeOpsSelf = pHevcDec->pConfig->pVeOpsSelf;
          mFbmCreateInfo.nFrameNum = uVar1;
          mFbmCreateInfo.nDecoderNeededMiniFrameNum = param6;
          mFbmCreateInfo.nWidth = uVar2;
          mFbmCreateInfo.nHeight = param7;
          pFVar9 = (Fbm *)FbmCreate(&mFbmCreateInfo,pHevcDec->pFbmInfo);
          pHevcDec->SecondFbm = pFVar9;
          if (pHevcDec->SecondFbm == (Fbm *)0x0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31m h265 initial secode fbm error. width: %d, height: %d, fbm num: %d \x1b[0m\n"
                     ,_FbmDestroy,"cedarc","HevcInitialFBM",0x1e7,(ulong)uVar2,(ulong)param7,
                     (ulong)uVar1);
            }
            return -1;
          }
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>:  second fbm initial num: %d,  width: %d, height: %d, reorder pictures number: %d\n"
                   ,___gmon_start__,"cedarc","HevcInitialFBM",0x1ec,uVar1,uVar2,param7,
                   pHevcDec->pSps->TemporalLayer[iVar3 + -1].nSpsMaxNumReoderPics);
          }
          uVar8 = FbmGetAlignValue(pHevcDec->SecondFbm);
          GetBufferSize(pHevcDec->eDisplayPixelFormat,uVar2,param7,
                        &(pHevcDec->ControlInfo).secFrmBufLumaSize,
                        &(pHevcDec->ControlInfo).secFrmBufChromaSize,
                        &(pHevcDec->ControlInfo).secFrmBufLumaStride,
                        &(pHevcDec->ControlInfo).secFrmBufChromaStride,uVar8);
        }
        for (i = 0; i < 0x14; i = i + 1) {
          lVar12 = (long)i;
          if (pHevcDec->DPB[lVar12].pMVFrameCol == (char *)0x0) {
            pcVar10 = HevcAdapterPallocNormal
                                (_memops_00,pHevcDec->pSps->nCtbSize * 0xa0 + 0x400,
                                 pHevcDec->pConfig->veOpsS,pHevcDec->pConfig->pVeOpsSelf);
            pHevcDec->DPB[lVar12].pMVFrameCol = pcVar10;
            if (pHevcDec->DPB[lVar12].pMVFrameCol == (char *)0x0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31m h265 decoder palloc error, mv frame col, nCtbSize: %d \x1b[0m\n"
                       ,_FbmDestroy,"cedarc","HevcInitialFBM",0x203,
                       (ulong)(uint)(pHevcDec->pSps->nCtbSize * 0xa0));
              }
              return -1;
            }
            pvVar11 = CdcMemGetPhysicAddress
                                ((ScMemOpsS_conflict *)_memops_00,pHevcDec->DPB[lVar12].pMVFrameCol)
            ;
            pHevcDec->DPB[lVar12].MVFrameColPhyAddr = (size_addr)pvVar11;
          }
        }
        sVar7 = 0;
      }
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mwarning:resolution excess,create frame buffer fail!\x1b[0m\n"
               ,_FbmDestroy,"cedarc","HevcInitialFBM",0x1aa);
      }
      sVar7 = -1;
    }
  }
  return sVar7;
}

