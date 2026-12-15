// 功能：功能未能确认；可见对 ControlEnableAfbc、CdcVeSetEnableAfbcFlag 的调用。
// rea decompile_all
// name: Avs2MallocFbmBuffer
// address: 0x103ee4
// body: available
// range: 0x103ee4-0x1049cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b550714f1dff8046366d487fb100cbd71e56e11f69977872b01ab07d09e2ac2a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x104754 to 0x102080 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1047b0 to 0x102080 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1048c8 to 0x102080 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 Avs2MallocFbmBuffer(Avs2Dec *avs2Dec)

{
  u32 width_00;
  u32 height_00;
  uint width_01;
  uint height_01;
  undefined1 uVar1;
  VideoFbmInfo *pVVar2;
  Fbm_conflict *pFVar3;
  u8 *puVar4;
  void *pvVar5;
  Avs2DecInf *pAVar6;
  Avs2Dec *avs2Dec_local;
  FbmCreateInfo mFbmCreateInfo;
  VideoFbmInfo *pFbmInfo;
  size_addr nPhyColMvBufferAddr;
  u8 *pColMvBuffer;
  u8 nAlignValue;
  u32 nMvBufSize;
  u32 orgHeight;
  u32 orgWidth;
  s32 nExtraBufNumSD;
  u32 nDispFrameFormat;
  u32 nRefFrameFormat;
  u32 nExtraBufNum;
  u32 validFrmNum;
  u32 height;
  u32 width;
  s32 i;
  
  validFrmNum._0_1_ = '\0';
  if (avs2Dec->pConfig->eOutputPixelFormat == 4) {
    nRefFrameFormat = 4;
    nDispFrameFormat = 4;
  }
  else if (avs2Dec->pConfig->eOutputPixelFormat == 5) {
    nRefFrameFormat = 5;
    nDispFrameFormat = 5;
  }
  else if (avs2Dec->pConfig->eOutputPixelFormat == 6) {
    nRefFrameFormat = 6;
    nDispFrameFormat = 6;
  }
  else {
    nRefFrameFormat = 4;
    nDispFrameFormat = 4;
  }
  width_00 = avs2Dec->pAvs2SeqInf->nPicWidth;
  height_00 = avs2Dec->pAvs2SeqInf->nPicHeight;
  ControlEnableAfbc(avs2Dec);
  CdcVeSetEnableAfbcFlag
            ((VeOpsS *)avs2Dec->pConfig->veOpsS,avs2Dec->pConfig->pVeOpsSelf,
             (uint)avs2Dec->bEnableAfbcFlag);
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: bEnableAfbcFlag = %d\n",_abort,"cedarc","Avs2MallocFbmBuffer",0x1d7,
           (uint)avs2Dec->bEnableAfbcFlag);
  }
  (avs2Dec->pAvs2FbmInf).pFbm = (Fbm_conflict *)0x0;
  (avs2Dec->pAvs2FbmInf).pFbmSecond = (Fbm_conflict *)0x0;
  pVVar2 = avs2Dec->pFbmInfo;
  nExtraBufNum = avs2Dec->pConfig->nDisplayHoldingFrameBufferNum +
                 avs2Dec->pConfig->nRotateHoldingFrameBufferNum +
                 avs2Dec->pConfig->nDecodeSmoothFrameBufferNum;
  if (avs2Dec->pAvs2SeqInf->bProgressive == 0) {
    nExtraBufNum = nExtraBufNum + avs2Dec->pConfig->nDeInterlaceHoldingFrameBufferNum;
  }
  if ((avs2Dec->pAvs2FbmInf).pFbm == (Fbm_conflict *)0x0) {
    mFbmCreateInfo.nWidth = width_00;
    mFbmCreateInfo.nHeight = height_00;
    if ((avs2Dec->pConfig->bScaleDownEn == 0) && (avs2Dec->pConfig->bRotationEn == 0)) {
      memset(&mFbmCreateInfo,0,0x50);
      mFbmCreateInfo.nFrameNum = pVVar2->nDecoderNeededMiniFbmNum + nExtraBufNum + 4;
      mFbmCreateInfo.nDecoderNeededMiniFrameNum = pVVar2->nDecoderNeededMiniFbmNum + 4;
      mFbmCreateInfo.ePixelFormat = nRefFrameFormat;
      mFbmCreateInfo.bThumbnailMode = avs2Dec->pConfig->bThumbnailMode;
      mFbmCreateInfo.bGpuBufValid = avs2Dec->pConfig->bGpuBufValid;
      mFbmCreateInfo.nAlignStride = avs2Dec->pConfig->nAlignStride;
      mFbmCreateInfo.nBufferType = 0;
      mFbmCreateInfo.bProgressiveFlag = avs2Dec->pAvs2SeqInf->bProgressive;
      mFbmCreateInfo.bIsSoftDecoderFlag = avs2Dec->pConfig->bIsSoftDecoderFlag;
      mFbmCreateInfo.memops = avs2Dec->pConfig->memops;
      mFbmCreateInfo.veOpsS = (VeOpsS *)avs2Dec->pConfig->veOpsS;
      mFbmCreateInfo.pVeOpsSelf = avs2Dec->pConfig->pVeOpsSelf;
      mFbmCreateInfo.b10BitStreamFlag = (int)(avs2Dec->pAvs2SeqInf->internalBitDepth == 10);
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: *********b10BitStreamFlag:%d\n",___gmon_start__,"cedarc",
               "Avs2MallocFbmBuffer",0x1fc,mFbmCreateInfo.b10BitStreamFlag);
      }
      Avs2ComputeOffset(avs2Dec,width_00,height_00);
      (avs2Dec->pFbmInfo->pFbmBufInfo).bAfbcModeFlag = (uint)avs2Dec->bEnableAfbcFlag;
      pFVar3 = (Fbm_conflict *)FbmCreate(&mFbmCreateInfo,avs2Dec->pFbmInfo);
      (avs2Dec->pAvs2FbmInf).pFbm = pFVar3;
      if ((avs2Dec->pAvs2FbmInf).pFbm == (Fbm_conflict *)0x0) {
        return 7;
      }
      uVar1 = FbmGetAlignValue((avs2Dec->pAvs2FbmInf).pFbm);
      GetBufferSize(nRefFrameFormat,width_00,height_00,0,&(avs2Dec->pAvs2FbmInf).nRefCSize,
                    &(avs2Dec->pAvs2FbmInf).nRefYLineStride,&(avs2Dec->pAvs2FbmInf).nRefCLineStride,
                    uVar1);
      (avs2Dec->pAvs2FbmInf).nDispCSize = (avs2Dec->pAvs2FbmInf).nRefCSize;
      (avs2Dec->pAvs2FbmInf).nDispYLineStride = (avs2Dec->pAvs2FbmInf).nRefYLineStride;
      (avs2Dec->pAvs2FbmInf).nDispCLineStride = (avs2Dec->pAvs2FbmInf).nRefCLineStride;
      validFrmNum._0_1_ = (u8)mFbmCreateInfo.nFrameNum;
    }
    else {
      memset(&mFbmCreateInfo,0,0x50);
      mFbmCreateInfo.nFrameNum = 8;
      mFbmCreateInfo.nDecoderNeededMiniFrameNum = 5;
      mFbmCreateInfo.ePixelFormat = nRefFrameFormat;
      mFbmCreateInfo.bThumbnailMode = avs2Dec->pConfig->bThumbnailMode;
      mFbmCreateInfo.bGpuBufValid = avs2Dec->pConfig->bGpuBufValid;
      mFbmCreateInfo.nAlignStride = avs2Dec->pConfig->nAlignStride;
      mFbmCreateInfo.nBufferType = 1;
      mFbmCreateInfo.bProgressiveFlag = avs2Dec->pAvs2SeqInf->bProgressive;
      mFbmCreateInfo.bIsSoftDecoderFlag = avs2Dec->pConfig->bIsSoftDecoderFlag;
      mFbmCreateInfo.memops = avs2Dec->pConfig->memops;
      mFbmCreateInfo.veOpsS = (VeOpsS *)avs2Dec->pConfig->veOpsS;
      mFbmCreateInfo.pVeOpsSelf = avs2Dec->pConfig->pVeOpsSelf;
      mFbmCreateInfo.b10BitStreamFlag = (int)(avs2Dec->pAvs2SeqInf->internalBitDepth == 10);
      (avs2Dec->pFbmInfo->pFbmBufInfo).bAfbcModeFlag = (uint)avs2Dec->bEnableAfbcFlag;
      pFVar3 = (Fbm_conflict *)FbmCreate(&mFbmCreateInfo,avs2Dec->pFbmInfo);
      (avs2Dec->pAvs2FbmInf).pFbm = pFVar3;
      if ((avs2Dec->pAvs2FbmInf).pFbm == (Fbm_conflict *)0x0) {
        return 7;
      }
      uVar1 = FbmGetAlignValue((avs2Dec->pAvs2FbmInf).pFbm);
      GetBufferSize(nRefFrameFormat,width_00,height_00,0,&(avs2Dec->pAvs2FbmInf).nRefCSize,
                    &(avs2Dec->pAvs2FbmInf).nRefYLineStride,&(avs2Dec->pAvs2FbmInf).nRefCLineStride,
                    uVar1);
      if ((avs2Dec->pConfig->nRotateDegree == 1) ||
         (height = height_00, width = width_00, avs2Dec->pConfig->nRotateDegree == 3)) {
        width = avs2Dec->pAvs2SeqInf->nPicHeight;
        height = avs2Dec->pAvs2SeqInf->nPicWidth;
      }
      width_01 = width >> (ulong)(avs2Dec->pConfig->nHorizonScaleDownRatio & 0x1f);
      height_01 = height >> (ulong)(avs2Dec->pConfig->nVerticalScaleDownRatio & 0x1f);
      nExtraBufNumSD = pVVar2->nDecoderNeededMiniFbmNumSD;
      if (avs2Dec->pAvs2SeqInf->bProgressive == 0) {
        nExtraBufNumSD = nExtraBufNumSD + avs2Dec->pConfig->nDeInterlaceHoldingFrameBufferNum;
      }
      memset(&mFbmCreateInfo,0,0x50);
      mFbmCreateInfo.nFrameNum = nExtraBufNumSD + 5;
      if (mFbmCreateInfo.nFrameNum < 10) {
        mFbmCreateInfo.nFrameNum = 10;
      }
      mFbmCreateInfo.nDecoderNeededMiniFrameNum = pVVar2->nDecoderNeededMiniFbmNum + 4;
      mFbmCreateInfo.ePixelFormat = nDispFrameFormat;
      mFbmCreateInfo.bThumbnailMode = avs2Dec->pConfig->bThumbnailMode;
      mFbmCreateInfo.bGpuBufValid = avs2Dec->pConfig->bGpuBufValid;
      mFbmCreateInfo.nAlignStride = avs2Dec->pConfig->nAlignStride;
      mFbmCreateInfo.nBufferType = 2;
      mFbmCreateInfo.bProgressiveFlag = avs2Dec->pAvs2SeqInf->bProgressive;
      mFbmCreateInfo.bIsSoftDecoderFlag = avs2Dec->pConfig->bIsSoftDecoderFlag;
      mFbmCreateInfo.memops = avs2Dec->pConfig->memops;
      mFbmCreateInfo.veOpsS = (VeOpsS *)avs2Dec->pConfig->veOpsS;
      mFbmCreateInfo.pVeOpsSelf = avs2Dec->pConfig->pVeOpsSelf;
      (avs2Dec->pFbmInfo->pFbmBufInfo).bAfbcModeFlag = 0;
      mFbmCreateInfo.nWidth = width_01;
      mFbmCreateInfo.nHeight = height_01;
      pFVar3 = (Fbm_conflict *)FbmCreate(&mFbmCreateInfo,avs2Dec->pFbmInfo);
      (avs2Dec->pAvs2FbmInf).pFbmSecond = pFVar3;
      if ((avs2Dec->pAvs2FbmInf).pFbmSecond == (Fbm_conflict *)0x0) {
        return 7;
      }
      uVar1 = FbmGetAlignValue((avs2Dec->pAvs2FbmInf).pFbmSecond);
      GetBufferSize(nDispFrameFormat,width_01,height_01,0,&(avs2Dec->pAvs2FbmInf).nDispCSize,
                    &(avs2Dec->pAvs2FbmInf).nDispYLineStride,
                    &(avs2Dec->pAvs2FbmInf).nDispCLineStride,uVar1);
      Avs2ComputeOffset(avs2Dec,width_01,height_01);
    }
  }
  (avs2Dec->pAvs2FbmInf).nMaxValidFrmBufNum = (u8)validFrmNum;
  pAVar6 = avs2Dec->pAvs2DecInf;
  puVar4 = CdcMemPalloc(avs2Dec->pConfig->memops,0x200,avs2Dec->pConfig->veOpsS,
                        avs2Dec->pConfig->pVeOpsSelf);
  pAVar6->pEntryPointOffsetBuf = puVar4;
  if (avs2Dec->pAvs2DecInf->pEntryPointOffsetBuf == (u8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  pAVar6 = avs2Dec->pAvs2DecInf;
  puVar4 = CdcMemPalloc(avs2Dec->pConfig->memops,0x200000,avs2Dec->pConfig->veOpsS,
                        avs2Dec->pConfig->pVeOpsSelf);
  pAVar6->pNeighborInfoBuf = puVar4;
  if (avs2Dec->pAvs2DecInf->pNeighborInfoBuf == (u8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  pvVar5 = CdcMemGetPhysicAddress
                     (avs2Dec->pConfig->memops,avs2Dec->pAvs2DecInf->pEntryPointOffsetBuf);
  avs2Dec->pAvs2DecInf->nPhyEntryPointOffsetAddr = (size_addr)pvVar5;
  pvVar5 = CdcMemGetPhysicAddress(avs2Dec->pConfig->memops,avs2Dec->pAvs2DecInf->pNeighborInfoBuf);
  avs2Dec->pAvs2DecInf->nPhyNeighborInfoAddr = (size_addr)pvVar5;
  avs2Dec->pAvs2DecInf->pAvs2MvBufEmptyQuene = (Avs2MvBufInf *)0x0;
  i = 0;
  while( true ) {
    if (7 < i) {
      return 0;
    }
    memset(avs2Dec->pAvs2DecInf->Avs2MvBufInf + i,0,0x10);
    puVar4 = CdcMemPalloc(avs2Dec->pConfig->memops,
                          (width_00 + 0x3f >> 6) * (height_00 + 0x3f >> 6) * 0x80,
                          avs2Dec->pConfig->veOpsS,avs2Dec->pConfig->pVeOpsSelf);
    if (puVar4 == (u8 *)0x0) break;
    pvVar5 = CdcMemGetPhysicAddress(avs2Dec->pConfig->memops,puVar4);
    avs2Dec->pAvs2DecInf->Avs2MvBufInf[i].pColMvBuffer = puVar4;
    avs2Dec->pAvs2DecInf->Avs2MvBufInf[i].nPhyColMvBufferAddr = (size_addr)pvVar5;
    avs2Dec->pAvs2DecInf->Avs2MvBufInf[i].nextMvBufInf.pColMvBuffer = puVar4;
    avs2Dec->pAvs2DecInf->Avs2MvBufInf[i].nextMvBufInf.nPhyColMvBufferAddr = (size_addr)pvVar5;
    FIFOEnqueue(&avs2Dec->pAvs2DecInf->pAvs2MvBufEmptyQuene,avs2Dec->pAvs2DecInf->Avs2MvBufInf + i);
    i = i + 1;
  }
                    /* WARNING: Subroutine does not return */
  abort();
}

