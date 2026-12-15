// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: vp8_process_frame_info
// address: 0x103e1c
// body: available
// range: 0x103e1c-0x104233 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b205c7c09457c1b9fee3b84a9f171f3304cc1775e00a4a37446ca65708c71988
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void vp8_process_frame_info(vp8_dec_t *vp8Dec)

{
  VideoPicture *pVVar1;
  vp8_dec_t *vp8Dec_local;
  VideoPicture *midFrame;
  vp8_decInf_t *vp8DecInf;
  u8 flag3;
  u8 flag2;
  u8 flag1;
  
  if ((vp8Dec->vp8DecInf).refreshLastFrm == 0) {
    (vp8Dec->frmBufInfo).curFrame = (vp8Dec->frmBufInfo).newFrame;
    (vp8Dec->frmBufInfo).curFrmSharedFlag = '\0';
  }
  else {
    (vp8Dec->frmBufInfo).returnLastFrm = (vp8Dec->frmBufInfo).lastFrame;
    pVVar1 = (vp8Dec->frmBufInfo).newFrame;
    (vp8Dec->frmBufInfo).newFrame = (vp8Dec->frmBufInfo).lastFrame;
    (vp8Dec->frmBufInfo).lastFrame = pVVar1;
    (vp8Dec->frmBufInfo).curFrame = pVVar1;
    (vp8Dec->frmBufInfo).curFrmSharedFlag = '\x01';
  }
  if ((vp8Dec->vp8DecInf).copyBufToArf != 0) {
    (vp8Dec->frmBufInfo).returnArfFrm = (vp8Dec->frmBufInfo).altRefFrame;
    if ((vp8Dec->vp8DecInf).copyBufToArf == 1) {
      (vp8Dec->frmBufInfo).returnLastFrm = (VideoPicture *)0x0;
      if ((vp8Dec->vp8DecInf).refreshLastFrm == 0) {
        (vp8Dec->frmBufInfo).altRefFrame = (vp8Dec->frmBufInfo).lastFrame;
      }
      else {
        (vp8Dec->frmBufInfo).altRefFrame = (vp8Dec->frmBufInfo).newFrame;
      }
    }
    else if ((vp8Dec->vp8DecInf).copyBufToArf == 2) {
      (vp8Dec->frmBufInfo).altRefFrame = (vp8Dec->frmBufInfo).goldenFrame;
    }
    if ((vp8Dec->frmBufInfo).returnArfFrm == (vp8Dec->frmBufInfo).altRefFrame) {
      (vp8Dec->frmBufInfo).returnArfFrm = (VideoPicture *)0x0;
    }
  }
  if ((vp8Dec->vp8DecInf).copyBufToGf != 0) {
    (vp8Dec->frmBufInfo).returnGoldenFrm = (vp8Dec->frmBufInfo).goldenFrame;
    if ((vp8Dec->vp8DecInf).copyBufToGf == 1) {
      (vp8Dec->frmBufInfo).returnLastFrm = (VideoPicture *)0x0;
      if ((vp8Dec->vp8DecInf).refreshLastFrm == 0) {
        (vp8Dec->frmBufInfo).goldenFrame = (vp8Dec->frmBufInfo).lastFrame;
      }
      else {
        (vp8Dec->frmBufInfo).goldenFrame = (vp8Dec->frmBufInfo).newFrame;
      }
    }
    else if ((vp8Dec->vp8DecInf).copyBufToGf == 2) {
      (vp8Dec->frmBufInfo).goldenFrame = (vp8Dec->frmBufInfo).altRefFrame;
    }
    if ((vp8Dec->frmBufInfo).returnGoldenFrm == (vp8Dec->frmBufInfo).goldenFrame) {
      (vp8Dec->frmBufInfo).returnGoldenFrm = (VideoPicture *)0x0;
    }
  }
  if (((vp8Dec->vp8DecInf).refreshGoldenFrm == 1) || ((vp8Dec->vp8DecInf).refreshAltRefFrm == 1)) {
    (vp8Dec->frmBufInfo).curFrmSharedFlag = '\x01';
    if ((vp8Dec->vp8DecInf).refreshGoldenFrm == 1) {
      (vp8Dec->frmBufInfo).returnGoldenFrm = (vp8Dec->frmBufInfo).goldenFrame;
      (vp8Dec->frmBufInfo).goldenFrame = (vp8Dec->frmBufInfo).curFrame;
    }
    if ((vp8Dec->vp8DecInf).refreshAltRefFrm == 1) {
      (vp8Dec->frmBufInfo).returnArfFrm = (vp8Dec->frmBufInfo).altRefFrame;
      (vp8Dec->frmBufInfo).altRefFrame = (vp8Dec->frmBufInfo).curFrame;
    }
  }
  if ((vp8Dec->vp8DecInf).filterLevel != '\0') {
    (vp8Dec->vp8DecInf).lastFrmType = (vp8Dec->vp8DecInf).curFrmType;
    (vp8Dec->vp8DecInf).lastFilterType = (vp8Dec->vp8DecInf).filterType;
    (vp8Dec->vp8DecInf).lastSharpnessLevel = (vp8Dec->vp8DecInf).sharpnessLevel;
  }
  if ((((vp8Dec->vp8DecInf).curFrmType == VP8_KEY_FRAME) ||
      ((vp8Dec->vp8DecInf).refreshGoldenFrm == 1)) || ((vp8Dec->vp8DecInf).refreshAltRefFrm == 1)) {
    (vp8Dec->vp8DecInf).lastKfGfQ = (vp8Dec->vp8DecInf).baseQ;
  }
  if ((vp8Dec->vp8DecInf).refreshEntropyProbs == 0) {
    memcpy(&(vp8Dec->vp8DecInf).curFrmEntropy,&(vp8Dec->vp8DecInf).lastFrmEntropy,0x483);
  }
  if ((vp8Dec->frmBufInfo).returnLastFrm != (VideoPicture *)0x0) {
    if ((vp8Dec->frmBufInfo).returnLastFrm == (vp8Dec->frmBufInfo).goldenFrame) {
      (vp8Dec->frmBufInfo).returnLastFrm = (VideoPicture *)0x0;
    }
    else if ((vp8Dec->frmBufInfo).returnLastFrm == (vp8Dec->frmBufInfo).altRefFrame) {
      (vp8Dec->frmBufInfo).returnLastFrm = (VideoPicture *)0x0;
    }
  }
  if (((vp8Dec->frmBufInfo).returnGoldenFrm != (VideoPicture *)0x0) &&
     ((vp8Dec->frmBufInfo).returnGoldenFrm == (vp8Dec->frmBufInfo).altRefFrame)) {
    (vp8Dec->frmBufInfo).returnGoldenFrm = (VideoPicture *)0x0;
  }
  return;
}

