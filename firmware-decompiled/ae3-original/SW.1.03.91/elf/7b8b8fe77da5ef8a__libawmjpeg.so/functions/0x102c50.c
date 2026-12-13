// 功能：功能未能确认。
// rea decompile_all
// name: MjpegComputeOffset
// address: 0x102c50
// body: available
// range: 0x102c50-0x103067 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 80646a75a0a015ba4264c2e9e7c6430520544543911811f9cf52f979e4e5a907
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void MjpegComputeOffset(MjpegDecodeContext *pMjpegContext,JpegDec *jpgctx,u32 width,u32 height)

{
  u32 height_local;
  u32 width_local;
  JpegDec *jpgctx_local;
  MjpegDecodeContext *pMjpegContext_local;
  u32 nCropRight;
  u32 nCropTop;
  u32 nCropLeft;
  u32 nCropBottom;
  
  nCropBottom = 0;
  nCropLeft = 0;
  nCropTop = 0;
  nCropRight = 0;
  if (((pMjpegContext->vconfig).bRotationEn == 0) && ((pMjpegContext->vconfig).bScaleDownEn == 0)) {
    nCropBottom = (jpgctx->pFbm->pFrames->vpicture).nHeight - height;
    nCropLeft = jpgctx->nLeftOffset;
    nCropTop = jpgctx->nTopOffset;
    nCropRight = (jpgctx->pFbm->pFrames->vpicture).nWidth - width;
    jpgctx->nLeftOffset = nCropLeft;
    jpgctx->nTopOffset = nCropTop;
    jpgctx->nBottomOffset = (jpgctx->pFbm->pFrames->vpicture).nHeight - nCropBottom;
    jpgctx->nRightOffset = (jpgctx->pFbm->pFrames->vpicture).nWidth - nCropRight;
  }
  if ((((pMjpegContext->vconfig).nRotateDegree == 2) ||
      ((pMjpegContext->vconfig).nVerticalScaleDownRatio != 0)) ||
     ((pMjpegContext->vconfig).nHorizonScaleDownRatio != 0)) {
    nCropBottom = (jpgctx->pFbmScaleDown->pFrames->vpicture).nHeight - height;
    nCropLeft = jpgctx->nLeftOffset;
    nCropTop = jpgctx->nTopOffset;
    nCropRight = (jpgctx->pFbmScaleDown->pFrames->vpicture).nWidth - width;
  }
  if (((pMjpegContext->vconfig).nRotateDegree == 1) || ((pMjpegContext->vconfig).nRotateDegree == 3)
     ) {
    nCropLeft = (jpgctx->pFbmScaleDown->pFrames->vpicture).nHeight - height;
    nCropTop = jpgctx->nLeftOffset;
    nCropRight = jpgctx->nTopOffset;
    nCropBottom = (jpgctx->pFbmScaleDown->pFrames->vpicture).nWidth - width;
  }
  if ((pMjpegContext->vconfig).nRotateDegree == 1) {
    jpgctx->nTopOffset = nCropLeft;
    jpgctx->nLeftOffset = nCropBottom;
    jpgctx->nRightOffset = (jpgctx->pFbmScaleDown->pFrames->vpicture).nWidth - nCropTop;
    jpgctx->nBottomOffset = (jpgctx->pFbmScaleDown->pFrames->vpicture).nHeight - nCropRight;
  }
  else if ((pMjpegContext->vconfig).nRotateDegree == 2) {
    jpgctx->nTopOffset = nCropBottom;
    jpgctx->nLeftOffset = nCropRight;
    jpgctx->nRightOffset = (jpgctx->pFbmScaleDown->pFrames->vpicture).nWidth - nCropLeft;
    jpgctx->nBottomOffset = (jpgctx->pFbmScaleDown->pFrames->vpicture).nHeight - nCropTop;
  }
  else if ((pMjpegContext->vconfig).nRotateDegree == 3) {
    jpgctx->nTopOffset = nCropRight;
    jpgctx->nLeftOffset = nCropTop;
    jpgctx->nRightOffset = (jpgctx->pFbmScaleDown->pFrames->vpicture).nWidth - nCropBottom;
    jpgctx->nBottomOffset = (jpgctx->pFbmScaleDown->pFrames->vpicture).nHeight - nCropLeft;
  }
  if (((pMjpegContext->vconfig).bRotationEn == 0) &&
     (((pMjpegContext->vconfig).nVerticalScaleDownRatio != 0 ||
      ((pMjpegContext->vconfig).nHorizonScaleDownRatio != 0)))) {
    jpgctx->nLeftOffset = nCropLeft;
    jpgctx->nTopOffset = nCropTop;
    jpgctx->nBottomOffset = (jpgctx->pFbmScaleDown->pFrames->vpicture).nHeight - nCropBottom;
    jpgctx->nRightOffset = (jpgctx->pFbmScaleDown->pFrames->vpicture).nWidth - nCropRight;
  }
  return;
}

