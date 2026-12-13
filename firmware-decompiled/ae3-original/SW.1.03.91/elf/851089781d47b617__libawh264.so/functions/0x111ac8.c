// 功能：功能未能确认。
// rea decompile_all
// name: H264GetValidBufferIndex
// address: 0x111ac8
// body: available
// range: 0x111ac8-0x111e17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 H264GetValidBufferIndex(H264Context *hCtx,s32 *bufIndex)

{
  s32 *bufIndex_local;
  H264Context *hCtx_local;
  s32 i;
  
  if ((hCtx->frmBufInf).nMaxValidFrmBufNum < 0x12) {
    for (i = hCtx->nBufIndexOffset; i < (hCtx->frmBufInf).nMaxValidFrmBufNum + hCtx->nBufIndexOffset
        ; i = i + 1) {
      if ((((hCtx->frmBufInf).picture[i].pVPicture == (VideoPicture *)0x0) &&
          ((hCtx->frmBufInf).picture[i].pScaleDownVPicture == (VideoPicture *)0x0)) &&
         ((hCtx->frmBufInf).picture[i].bDropBFrame != '\x01')) {
        (hCtx->frmBufInf).picture[i].nReference = 0;
        (hCtx->frmBufInf).picture[i].nDecodeBufIndex = i;
        (hCtx->frmBufInf).picture[i].nDispBufIndex = i;
        break;
      }
    }
    if (i == (hCtx->frmBufInf).nMaxValidFrmBufNum + hCtx->nBufIndexOffset) {
      return 4;
    }
  }
  else if (hCtx->nNalRefIdc == 0) {
    i = (hCtx->frmBufInf).nMaxValidFrmBufNum;
    do {
      i = i + -1;
      if (i < hCtx->nRefFrmCount + 2) goto LAB_00111d14;
    } while (((hCtx->frmBufInf).picture[i].pVPicture != (VideoPicture *)0x0) ||
            ((hCtx->frmBufInf).picture[i].pScaleDownVPicture != (VideoPicture *)0x0));
    (hCtx->frmBufInf).picture[i].nReference = 0;
    (hCtx->frmBufInf).picture[i].nDecodeBufIndex = 0;
    (hCtx->frmBufInf).picture[i].nDispBufIndex = i;
    if (i < 0x12) {
      (hCtx->frmBufInf).picture[i].nDecodeBufIndex = i;
    }
LAB_00111d14:
    if (i < hCtx->nRefFrmCount + 2) {
      return 4;
    }
  }
  else {
    for (i = 1; i < 0x12; i = i + 1) {
      if (((hCtx->frmBufInf).picture[i].pVPicture == (VideoPicture *)0x0) &&
         ((hCtx->frmBufInf).picture[i].pScaleDownVPicture == (VideoPicture *)0x0)) {
        (hCtx->frmBufInf).picture[i].nReference = 0;
        (hCtx->frmBufInf).picture[i].nDecodeBufIndex = i;
        (hCtx->frmBufInf).picture[i].nDispBufIndex = i;
        break;
      }
    }
    if (i == 0x12) {
      return 4;
    }
  }
  *bufIndex = i;
  return 0;
}

