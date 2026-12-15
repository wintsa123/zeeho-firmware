// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: H264ComputeOffset
// address: 0x11bd18
// body: available
// range: 0x11bd18-0x11c12b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void H264ComputeOffset(H264DecCtx *h264DecCtx,H264Context *hCtx,u32 width,u32 height)

{
  u32 uVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  u32 height_local;
  u32 width_local;
  H264Context *hCtx_local;
  H264DecCtx *h264DecCtx_local;
  u32 nCropRight;
  u32 nCropTop;
  u32 nCropLeft;
  u32 nCropBottom;
  
  uVar1 = hCtx->nCropBottom;
  uVar2 = hCtx->nCropLeft;
  uVar3 = hCtx->nCropTop;
  uVar4 = hCtx->nCropRight;
  if ((h264DecCtx->vconfig).nRotateDegree == 2) {
    hCtx->nCropTop = uVar1;
    hCtx->nCropRight = uVar2;
    hCtx->nCropBottom = uVar3;
    hCtx->nCropLeft = uVar4;
  }
  else if ((h264DecCtx->vconfig).nRotateDegree == 1) {
    hCtx->nCropTop = uVar2;
    hCtx->nCropRight = uVar3;
    hCtx->nCropBottom = uVar4;
    hCtx->nCropLeft = uVar1;
  }
  else if ((h264DecCtx->vconfig).nRotateDegree == 3) {
    hCtx->nCropTop = uVar4;
    hCtx->nCropRight = uVar1;
    hCtx->nCropBottom = uVar2;
    hCtx->nCropLeft = uVar3;
  }
  if ((h264DecCtx->vconfig).nHorizonScaleDownRatio != 0) {
    hCtx->nLeftOffset = hCtx->nLeftOffset >> ((h264DecCtx->vconfig).nHorizonScaleDownRatio & 0x1fU);
    hCtx->nRightOffset =
         hCtx->nRightOffset >> ((h264DecCtx->vconfig).nHorizonScaleDownRatio & 0x1fU);
    hCtx->nCropLeft =
         hCtx->nCropLeft >> (ulong)((h264DecCtx->vconfig).nHorizonScaleDownRatio & 0x1f);
    hCtx->nCropRight =
         hCtx->nCropRight >> (ulong)((h264DecCtx->vconfig).nHorizonScaleDownRatio & 0x1f);
  }
  if ((h264DecCtx->vconfig).nVerticalScaleDownRatio != 0) {
    hCtx->nTopOffset = hCtx->nTopOffset >> ((h264DecCtx->vconfig).nVerticalScaleDownRatio & 0x1fU);
    hCtx->nBottomOffset =
         hCtx->nBottomOffset >> ((h264DecCtx->vconfig).nVerticalScaleDownRatio & 0x1fU);
    hCtx->nCropTop = hCtx->nCropTop >> (ulong)((h264DecCtx->vconfig).nVerticalScaleDownRatio & 0x1f)
    ;
    hCtx->nCropBottom =
         hCtx->nCropBottom >> (ulong)((h264DecCtx->vconfig).nVerticalScaleDownRatio & 0x1f);
  }
  hCtx->nRightOffset = (width - hCtx->nRightOffset) - hCtx->nCropRight;
  hCtx->nBottomOffset = (height - hCtx->nBottomOffset) - hCtx->nCropBottom;
  hCtx->nTopOffset = hCtx->nTopOffset + hCtx->nCropTop;
  hCtx->nLeftOffset = hCtx->nLeftOffset + hCtx->nCropLeft;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: 2. nCropTop=%d, nCropLeft=%d, nCropRight=%d, nCropBottom=%d\n\n",
           _cdc_malloc,"cedarc","H264ComputeOffset",0x410,hCtx->nCropTop,hCtx->nCropLeft,
           hCtx->nCropRight,hCtx->nCropBottom);
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: nTopOffset=%d, nLeftOffset=%d, nRightOffset=%d, nBottomOffset=%d\n\n",
           _cdc_malloc,"cedarc","H264ComputeOffset",0x414,hCtx->nTopOffset,hCtx->nLeftOffset,
           hCtx->nRightOffset,hCtx->nBottomOffset);
  }
  return;
}

