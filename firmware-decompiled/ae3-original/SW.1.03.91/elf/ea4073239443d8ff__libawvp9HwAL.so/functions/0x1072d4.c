// 功能：功能未能确认；可见对 Vp9ControlEnableAfbc、CdcVeSetEnableAfbcFlag 的调用。
// rea decompile_all
// name: Vp9CreateFbmBuffer
// address: 0x1072d4
// body: available
// range: 0x1072d4-0x107d1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 13f2483d42376142bdb03cdbbab84a22f0490c35a3fab63434b71ababb7b9c7f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 Vp9CreateFbmBuffer(Vp9HwDecodeContext *pVp9HwContext)

{
  uint uVar1;
  u32 param8;
  uint uVar2;
  uint uVar3;
  int iVar4;
  s32 sVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  void *pvVar8;
  Vp9HwDecodeContext *pVp9HwContext_local;
  FbmCreateInfo mFbmCreateInfo;
  u32 MvColBufSize;
  u32 block_num;
  u32 mi_stride;
  u32 mi_rows;
  u32 mi_cols;
  u32 tmp;
  u32 nHeight;
  u32 bufSize;
  Vp9HwDecode *pVp9HwDec;
  s32 nProgressiveFlag;
  int nAlignValue;
  int nFrameNum;
  u32 height;
  u32 width;
  int nBufferType;
  s32 i;
  
  puVar6 = pVp9HwContext->pVp9HwDec;
  width = *(u32 *)(puVar6 + 0x2b);
  param8 = *(u32 *)((long)puVar6 + 0x15c);
  if (((pVp9HwContext->vconfig).bScaleDownEn == 0) && ((pVp9HwContext->vconfig).bRotationEn == 0)) {
    nBufferType = 0;
  }
  else {
    nBufferType = 1;
  }
  if ((*(uint *)(puVar6 + 0x2b) < 0xf00) && (*(uint *)((long)puVar6 + 0x15c) < 0x870)) {
    (pVp9HwContext->vconfig).eOutputPixelFormat = 5;
    (pVp9HwContext->vconfig).nAlignStride = 0x10;
  }
  if (puVar6[0x10] == 0) {
    *(int *)(puVar6 + 0x35) = (pVp9HwContext->vconfig).eOutputPixelFormat;
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: vp9,  eOutputPixelFormat=%d, bThumbnailMode=%d, bGpuBufValid=%d, nAlignStride=%d\n"
             ,_abort,"cedarc","Vp9CreateFbmBuffer",0x212,(pVp9HwContext->vconfig).eOutputPixelFormat
             ,(pVp9HwContext->vconfig).bThumbnailMode,(pVp9HwContext->vconfig).bGpuBufValid,
             (pVp9HwContext->vconfig).nAlignStride);
    }
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: nFrameNum=%d,nBufferType=%d\n\n",_abort,"cedarc","Vp9CreateFbmBuffer",
             0x215,0,nBufferType);
    }
    memset(&mFbmCreateInfo,0,0x50);
    mFbmCreateInfo.nFrameNum = 0x10;
    iVar4 = (pVp9HwContext->vconfig).nAlignStride;
    uVar2 = ((iVar4 + width) - 1 & -iVar4) * ((iVar4 + param8) - 1 & -iVar4);
    mFbmCreateInfo.nHeight = param8;
    if ((uVar2 & 0x3ff) != 0) {
      uVar1 = (iVar4 + width) - 1 & -iVar4;
      uVar3 = 0;
      if (uVar1 != 0) {
        uVar3 = (uVar2 + 0x3ff & 0xfffffc00) / uVar1;
      }
      mFbmCreateInfo.nHeight = ((uVar3 >> 2) + 7 & 0xfffffff8) << 2;
    }
    mFbmCreateInfo.ePixelFormat = (pVp9HwContext->vconfig).eOutputPixelFormat;
    mFbmCreateInfo.bThumbnailMode = (pVp9HwContext->vconfig).bThumbnailMode;
    mFbmCreateInfo.bGpuBufValid = (pVp9HwContext->vconfig).bGpuBufValid;
    mFbmCreateInfo.nAlignStride = (pVp9HwContext->vconfig).nAlignStride;
    mFbmCreateInfo.nBufferType = nBufferType;
    mFbmCreateInfo.bProgressiveFlag = 1;
    mFbmCreateInfo.bIsSoftDecoderFlag = (pVp9HwContext->vconfig).bIsSoftDecoderFlag;
    mFbmCreateInfo.memops = (pVp9HwContext->vconfig).memops;
    mFbmCreateInfo.b10BitStreamFlag = 0;
    mFbmCreateInfo.veOpsS = (pVp9HwContext->vconfig).veOpsS;
    mFbmCreateInfo.pVeOpsSelf = (pVp9HwContext->vconfig).pVeOpsSelf;
    *(int *)((long)puVar6 + 0xec) = (pVp9HwContext->vconfig).bConvertVp910bitTo8bit;
    *(int *)((long)puVar6 + 0x114) = (pVp9HwContext->vconfig).nAlignStride;
    mFbmCreateInfo.nWidth = width;
    Vp9ControlEnableAfbc(pVp9HwContext);
    CdcVeSetEnableAfbcFlag
              ((VeOpsS_conflict *)puVar6[1],(void *)*puVar6,*(int *)((long)puVar6 + 0x10c));
    CdcVeEnableVe((VeOpsS_conflict *)puVar6[1],(void *)*puVar6);
    (pVp9HwContext->pFbmInfo->pFbmBufInfo).bAfbcModeFlag = *(int *)((long)puVar6 + 0x10c);
    (pVp9HwContext->pFbmInfo->pFbmBufInfo).nTopOffset = 0;
    (pVp9HwContext->pFbmInfo->pFbmBufInfo).nLeftOffset = 0;
    (pVp9HwContext->pFbmInfo->pFbmBufInfo).nRightOffset = *(int *)(puVar6 + 0x2b);
    (pVp9HwContext->pFbmInfo->pFbmBufInfo).nBottomOffset = *(int *)((long)puVar6 + 0x15c);
    if (*(int *)(puVar6 + 0x39) == 10) {
      mFbmCreateInfo.b10BitStreamFlag = 1;
      *(undefined4 *)(puVar6 + 0x22) = 1;
    }
    uVar7 = FbmCreate(&mFbmCreateInfo,pVp9HwContext->pFbmInfo);
    puVar6[0x10] = uVar7;
    if (puVar6[0x10] == 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mvp9 decoder fbm initial error!\x1b[0m\n",_FbmDestroy,
               "cedarc","Vp9CreateFbmBuffer",0x24b);
      }
      return -1;
    }
    iVar4 = FbmGetAlignValue(puVar6[0x10]);
    GetBufferSize(*(undefined4 *)(puVar6 + 0x35),width,param8,puVar6 + 0x33,(long)puVar6 + 0x19c,
                  puVar6 + 0x34,(long)puVar6 + 0x1a4,iVar4);
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: the_123, nAlignValue=%d, priPixelFormat=%d, width=%d, height=%d, priFrmBufLumaSize=%d, \t \tpriFrmBufChromaSize=%d, priFrmBufLumaStride=%d, priFrmBufChromaStride=%d\n"
             ,_abort,"cedarc","Vp9CreateFbmBuffer",600,iVar4,*(int *)(puVar6 + 0x35),width,param8,
             *(int *)(puVar6 + 0x33),*(int *)((long)puVar6 + 0x19c),*(int *)(puVar6 + 0x34),
             *(int *)((long)puVar6 + 0x1a4));
    }
    if (((pVp9HwContext->vconfig).bScaleDownEn == 1) || ((pVp9HwContext->vconfig).bRotationEn == 1))
    {
      if (((pVp9HwContext->vconfig).nRotateDegree == 1) ||
         (height = param8, (pVp9HwContext->vconfig).nRotateDegree == 3)) {
        height = width;
        width = param8;
      }
      uVar2 = width >> (ulong)((pVp9HwContext->vconfig).nHorizonScaleDownRatio & 0x1f);
      uVar1 = height >> (ulong)((pVp9HwContext->vconfig).nVerticalScaleDownRatio & 0x1f);
      memset(&mFbmCreateInfo,0,0x50);
      mFbmCreateInfo.nFrameNum = 8;
      mFbmCreateInfo.ePixelFormat = (pVp9HwContext->vconfig).eOutputPixelFormat;
      mFbmCreateInfo.bThumbnailMode = (pVp9HwContext->vconfig).bThumbnailMode;
      mFbmCreateInfo.bGpuBufValid = (pVp9HwContext->vconfig).bGpuBufValid;
      mFbmCreateInfo.nAlignStride = (pVp9HwContext->vconfig).nAlignStride;
      mFbmCreateInfo.nBufferType = 2;
      mFbmCreateInfo.bProgressiveFlag = 1;
      mFbmCreateInfo.bIsSoftDecoderFlag = (pVp9HwContext->vconfig).bIsSoftDecoderFlag;
      mFbmCreateInfo.memops = (pVp9HwContext->vconfig).memops;
      mFbmCreateInfo.b10BitStreamFlag = 0;
      mFbmCreateInfo.veOpsS = (pVp9HwContext->vconfig).veOpsS;
      mFbmCreateInfo.pVeOpsSelf = (pVp9HwContext->vconfig).pVeOpsSelf;
      *(int *)((long)puVar6 + 0xec) = (pVp9HwContext->vconfig).bConvertVp910bitTo8bit;
      (pVp9HwContext->pFbmInfo->pFbmBufInfo).bAfbcModeFlag = 0;
      (pVp9HwContext->pFbmInfo->pFbmBufInfo).nTopOffset = 0;
      (pVp9HwContext->pFbmInfo->pFbmBufInfo).nLeftOffset = 0;
      (pVp9HwContext->pFbmInfo->pFbmBufInfo).nRightOffset = uVar2;
      (pVp9HwContext->pFbmInfo->pFbmBufInfo).nBottomOffset = uVar1;
      mFbmCreateInfo.nWidth = uVar2;
      mFbmCreateInfo.nHeight = uVar1;
      uVar7 = FbmCreate(&mFbmCreateInfo,pVp9HwContext->pFbmInfo);
      puVar6[0x11] = uVar7;
      if (puVar6[0x11] == 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mvp9 decoder fbm initial error!\x1b[0m\n",_FbmDestroy,
                 "cedarc","Vp9CreateFbmBuffer",0x280);
        }
        return -1;
      }
      GetBufferSize((pVp9HwContext->vconfig).eOutputPixelFormat,uVar2,uVar1,0,(long)puVar6 + 0x1b4,
                    puVar6 + 0x37,(long)puVar6 + 0x1bc,(pVp9HwContext->vconfig).nAlignStride);
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: pFbm_scaledown, nDispCSize=%d, nDispYLineStride=%d, nDispCLineStride=%d\n"
               ,_abort,"cedarc","Vp9CreateFbmBuffer",0x28a,*(int *)((long)puVar6 + 0x1b4),
               *(int *)(puVar6 + 0x37),*(int *)((long)puVar6 + 0x1bc));
      }
    }
  }
  for (i = 0; i < 8; i = i + 1) {
    puVar6[(long)i * 5 + 0x99] = 0;
    *(undefined4 *)(puVar6 + (long)i * 5 + 0x97) = 0;
    memset(puVar6 + (long)i * 5 + 0x9a,0,0x10);
  }
  iVar4 = (((*(int *)((long)puVar6 + 0x15c) + 7U >> 3) + 0xf >> 3) *
           ((*(int *)(puVar6 + 0x2b) + 7U >> 3) + 0xf >> 3) * 0x280 + 0x3ff & 0xfffffc00) + 0x4000;
  pvVar8 = CdcMemPalloc((ScMemOpsS *)puVar6[2],iVar4,(void *)puVar6[1],(void *)*puVar6);
  puVar6[0x5e] = pvVar8;
  if (puVar6[0x5e] == 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31m VP9 palloc picture[%d].pTopMvColBuf fial!\n\x1b[0m\n",
             _FbmDestroy,"cedarc","Vp9CreateFbmBuffer",0x2a1,(ulong)(uint)i);
    }
    sVar5 = -1;
  }
  else {
    pvVar8 = CdcMemGetPhysicAddress((ScMemOpsS *)puVar6[2],(void *)puVar6[0x5e]);
    puVar6[0x5f] = pvVar8;
    *(int *)((long)puVar6 + 0x2ec) = iVar4;
    CdcMemSet((ScMemOpsS *)puVar6[2],(void *)puVar6[0x5e],0,*(int *)((long)puVar6 + 0x2ec));
    CdcMemFlushCache((ScMemOpsS *)puVar6[2],(void *)puVar6[0x5e],*(int *)((long)puVar6 + 0x2ec));
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: the_123,topvir=%p,topphy=%x,bufsize=%d\n",_abort,"cedarc",
             "Vp9CreateFbmBuffer",0x2aa,(void *)puVar6[0x5e],(uint)puVar6[0x5f],
             *(int *)((long)puVar6 + 0x2ec));
    }
    sVar5 = 0;
  }
  return sVar5;
}

