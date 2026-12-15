// 功能：功能未能确认；可见对 FbmReturnBuffer、FbmShareBuffer 的调用。
// rea decompile_all
// name: Vc1PutPictureOut
// address: 0x10a794
// body: available
// range: 0x10a794-0x10a9d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d568f1b81caf2d1e3e741da13913d0b7e290b7c94819aaaa1351239b3ab2767a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Vc1PutPictureOut(Vc1DecodeInfo *pVc1Dec,Fbm *vc1DecFrm,Fbm *vc1DecScaleRotFrm,u8 decKeyFrmFlag)

{
  u8 decKeyFrmFlag_local;
  Fbm *vc1DecScaleRotFrm_local;
  Fbm *vc1DecFrm_local;
  Vc1DecodeInfo *pVc1Dec_local;
  
  if ((((pVc1Dec->sPosition).ePictureType == VC1_PIC_TYPE_B) ||
      ((pVc1Dec->sPosition).ePictureType == VC1_PIC_TYPE_BI)) || (decKeyFrmFlag == '\x01')) {
    if ((((pVc1Dec->enScale == '\x01') || (pVc1Dec->enRotation == '\x01')) ||
        (pVc1Dec->bYv12OutFlag == '\x01')) || (pVc1Dec->bNv21OutFlag == '\x01')) {
      FbmReturnBuffer(vc1DecScaleRotFrm,(pVc1Dec->frmBufInfo).curRSFrm,1);
      (pVc1Dec->frmBufInfo).curRSFrm = (VideoPicture *)0x0;
    }
    else {
      FbmReturnBuffer(vc1DecFrm,(pVc1Dec->frmBufInfo).curFrm,1);
      (pVc1Dec->frmBufInfo).curFrm = (VideoPicture *)0x0;
    }
  }
  else if (pVc1Dec->display_num == 1) {
    if (((pVc1Dec->enScale == '\x01') || (pVc1Dec->enRotation == '\x01')) ||
       ((pVc1Dec->bYv12OutFlag == '\x01' || (pVc1Dec->bNv21OutFlag == '\x01')))) {
      FbmReturnBuffer(vc1DecScaleRotFrm,(pVc1Dec->frmBufInfo).curRSFrm,1);
      (pVc1Dec->frmBufInfo).curRSFrm = (VideoPicture *)0x0;
    }
    else {
      FbmShareBuffer(vc1DecFrm,(pVc1Dec->frmBufInfo).curFrm);
    }
  }
  else if (2 < pVc1Dec->display_num) {
    if (((pVc1Dec->enScale == '\x01') || (pVc1Dec->enRotation == '\x01')) ||
       ((pVc1Dec->bYv12OutFlag == '\x01' || (pVc1Dec->bNv21OutFlag == '\x01')))) {
      if ((pVc1Dec->frmBufInfo).forRefRSFrm != (VideoPicture *)0x0) {
        FbmReturnBuffer(vc1DecScaleRotFrm,(pVc1Dec->frmBufInfo).forRefRSFrm,1);
        (pVc1Dec->frmBufInfo).forRefRSFrm = (VideoPicture *)0x0;
      }
    }
    else {
      if ((pVc1Dec->frmBufInfo).lastRefFrm != (VideoPicture *)0x0) {
        FbmReturnBuffer(vc1DecFrm,(pVc1Dec->frmBufInfo).lastRefFrm,0);
        (pVc1Dec->frmBufInfo).lastRefFrm = (VideoPicture *)0x0;
      }
      if ((pVc1Dec->frmBufInfo).forRefFrm != (VideoPicture *)0x0) {
        FbmShareBuffer(vc1DecFrm,(pVc1Dec->frmBufInfo).forRefFrm);
      }
    }
  }
  return;
}

