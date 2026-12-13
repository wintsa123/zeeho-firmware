// 功能：功能未能确认；可见对 FbmCreate 的调用。
// rea decompile_all
// name: Vp9CreateFbmBuffer
// address: 0x107988
// body: available
// range: 0x107988-0x107ba3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 56f0d2d87119cd2f6c3adcc78bc77bd75d32860f0d2b023f02b4a957882000cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Vp9CreateFbmBuffer(Vp9HwDecodeContext *pVp9HwContext)

{
  int iVar1;
  int iVar2;
  long lVar3;
  Fbm *pFVar4;
  Vp9HwDecodeContext *pVp9HwContext_local;
  FbmCreateInfo mFbmCreateInfo;
  int h;
  int w;
  int height;
  int width;
  Vp9Decoder *dec;
  Vp9DecContainer *dec_cont;
  Vp9HwDecode *pVp9HwDec;
  s32 nProgressiveFlag;
  
  lVar3 = *(long *)((long)pVp9HwContext->pVp9HwDec + 0xd0);
  iVar1 = *(int *)(lVar3 + 0x11a8);
  iVar2 = *(int *)(lVar3 + 0x11ac);
  if (pVp9HwContext->pFbm == (Fbm *)0x0) {
    memset(&mFbmCreateInfo,0,0x50);
    mFbmCreateInfo.nFrameNum = 8;
    mFbmCreateInfo.ePixelFormat = 6;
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
    (pVp9HwContext->pFbmInfo->pFbmBufInfo).nLeftOffset = 0;
    (pVp9HwContext->pFbmInfo->pFbmBufInfo).nRightOffset = iVar1;
    (pVp9HwContext->pFbmInfo->pFbmBufInfo).nTopOffset = 0;
    (pVp9HwContext->pFbmInfo->pFbmBufInfo).nBottomOffset = iVar2;
    if ((*(int *)(lVar3 + 0x11c8) == 10) && ((pVp9HwContext->vconfig).bConvertVp910bitTo8bit == 0))
    {
      mFbmCreateInfo.b10BitStreamFlag = 1;
      mFbmCreateInfo.ePixelFormat = 0x16;
    }
    *(int *)(lVar3 + 0x9d88) = (pVp9HwContext->vconfig).bConvertVp910bitTo8bit;
    mFbmCreateInfo.nWidth = iVar1 + 0x1fU & 0xffffffe0;
    mFbmCreateInfo.nHeight = iVar2 + 0x1fU & 0xffffffe0;
    pFVar4 = (Fbm *)FbmCreate(&mFbmCreateInfo,pVp9HwContext->pFbmInfo);
    pVp9HwContext->pFbm = pFVar4;
    if ((pVp9HwContext->pFbm == (Fbm *)0x0) && (_GLOBAL_LOG_LEVEL < 7)) {
      printf("%s: %s <%s:%u>: \x1b[40;31mvp9 decoder fbm initial error!\x1b[0m\n",
             CONCAT44(uRam000000000013006c,_GLOBAL_LOG_LEVEL),"cedarc","Vp9CreateFbmBuffer",0x34f);
    }
  }
  return;
}

