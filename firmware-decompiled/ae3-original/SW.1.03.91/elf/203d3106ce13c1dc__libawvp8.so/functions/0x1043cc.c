// 功能：功能未能确认；可见对 FbmReturnBuffer、FbmShareBuffer 的调用。
// rea decompile_all
// name: vp8_put_out_frame
// address: 0x1043cc
// body: available
// range: 0x1043cc-0x10462f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b205c7c09457c1b9fee3b84a9f171f3304cc1775e00a4a37446ca65708c71988
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void vp8_put_out_frame(vp8_dec_t *vp8Dec,Fbm *vp8DecFrm,Fbm *vp8DecScaleRotFrm)

{
  VideoPicture *pVVar1;
  VideoPicture *pVVar2;
  VideoPicture *pVVar3;
  Fbm *vp8DecScaleRotFrm_local;
  Fbm *vp8DecFrm_local;
  vp8_dec_t *vp8Dec_local;
  VideoPicture *pFrame [3];
  
  if ((((vp8Dec->scaleFlag == '\x01') || (vp8Dec->rotateFlag == '\x01')) ||
      (vp8Dec->bYv12OutFlag == 1)) || (vp8Dec->bNv21OutFlag == 1)) {
    if ((vp8Dec->vp8DecInf).showFrm == '\0') {
      FbmReturnBuffer(vp8DecScaleRotFrm,(vp8Dec->frmBufInfo).curRSFrame,0);
      (vp8Dec->frmBufInfo).curRSFrame = (VideoPicture *)0x0;
    }
    else {
      FbmReturnBuffer(vp8DecScaleRotFrm,(vp8Dec->frmBufInfo).curRSFrame,1);
      (vp8Dec->frmBufInfo).curRSFrame = (VideoPicture *)0x0;
    }
    if (((vp8Dec->frmBufInfo).curFrmSharedFlag == '\0') &&
       ((vp8Dec->frmBufInfo).curFrame != (VideoPicture *)0x0)) {
      FbmReturnBuffer(vp8DecFrm,(vp8Dec->frmBufInfo).curFrame,0);
      (vp8Dec->frmBufInfo).curFrame = (VideoPicture *)0x0;
    }
  }
  else if ((vp8Dec->vp8DecInf).showFrm != '\0') {
    if ((vp8Dec->frmBufInfo).curFrmSharedFlag == '\x01') {
      FbmShareBuffer(vp8DecFrm,(vp8Dec->frmBufInfo).curFrame);
    }
    else {
      FbmReturnBuffer(vp8DecFrm,(vp8Dec->frmBufInfo).curFrame,1);
      (vp8Dec->frmBufInfo).curFrame = (VideoPicture *)0x0;
    }
  }
  pVVar1 = (vp8Dec->frmBufInfo).returnArfFrm;
  pVVar2 = (vp8Dec->frmBufInfo).returnGoldenFrm;
  pVVar3 = (vp8Dec->frmBufInfo).returnLastFrm;
  if ((pVVar1 != (VideoPicture *)0x0) && (pVVar1 != (vp8Dec->frmBufInfo).goldenFrame)) {
    FbmReturnBuffer(vp8DecFrm,(vp8Dec->frmBufInfo).returnArfFrm,0);
    (vp8Dec->frmBufInfo).returnArfFrm = (VideoPicture *)0x0;
  }
  if (((pVVar2 != (VideoPicture *)0x0) && (pVVar2 != pVVar1)) && (pVVar2 != pVVar3)) {
    FbmReturnBuffer(vp8DecFrm,(vp8Dec->frmBufInfo).returnGoldenFrm,0);
    (vp8Dec->frmBufInfo).returnGoldenFrm = (VideoPicture *)0x0;
  }
  if (((pVVar3 != (VideoPicture *)0x0) && (pVVar3 != pVVar1)) && (pVVar3 != pVVar2)) {
    FbmReturnBuffer(vp8DecFrm,(vp8Dec->frmBufInfo).returnLastFrm,0);
    (vp8Dec->frmBufInfo).returnLastFrm = (VideoPicture *)0x0;
  }
  return;
}

