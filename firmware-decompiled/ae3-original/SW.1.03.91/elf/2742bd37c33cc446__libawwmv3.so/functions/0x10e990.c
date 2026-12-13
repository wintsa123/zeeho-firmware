// 功能：功能未能确认。
// rea decompile_all
// name: Vc1SetRotScaleBuffer
// address: 0x10e990
// body: available
// range: 0x10e990-0x10ec13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d568f1b81caf2d1e3e741da13913d0b7e290b7c94819aaaa1351239b3ab2767a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Vc1SetRotScaleBuffer(Vc1DecodeInfo *pVc1Dec)

{
  byte bVar1;
  size_addr sVar2;
  Vc1DecodeInfo *pVc1Dec_local;
  u32 *pdwTemp;
  size_addr vc1RegisterAddr;
  
  sVar2 = nVC1Vc1RegisterBaseAddr;
  if ((((pVc1Dec->enRotation == '\x01') || (pVc1Dec->enScale == '\x01')) ||
      (pVc1Dec->bYv12OutFlag == '\x01')) || (pVc1Dec->bNv21OutFlag == '\x01')) {
    vc1_extra_ybufaddr_regc4.addr = (uint)((pVc1Dec->frmBufInfo).curRSFrm)->phyYBufAddr;
    *(uint *)(nVC1Vc1RegisterBaseAddr + 0xc4) = vc1_extra_ybufaddr_regc4.addr;
    vc1_extra_cbufaddr_regc8.addr = (uint)((pVc1Dec->frmBufInfo).curRSFrm)->phyCBufAddr;
    *(uint *)(sVar2 + 200) = vc1_extra_cbufaddr_regc8.addr;
    if ((pVc1Dec->RotationSel == '\x01') || (pVc1Dec->RotationSel == '\x03')) {
      bVar1 = pVc1Dec->ScaleHori << 2 | pVc1Dec->ScaleVert;
    }
    else {
      bVar1 = pVc1Dec->ScaleVert << 2 | pVc1Dec->ScaleHori;
    }
    vc1_extra_ctrl_regc0.r1 = 0;
    vc1_extra_ctrl_regc0.scale_precision = (int)(char)bVar1;
    vc1_extra_ctrl_regc0.r0 = 0;
    vc1_extra_ctrl_regc0.rotate_angle = (uint)pVc1Dec->RotationSel;
    *(regVC1EXTRA_CTRL *)(sVar2 + 0xc0) = vc1_extra_ctrl_regc0;
  }
  else if (vc1_dec_ctrl_reg24.not_write_recons_pic_flag == 1) {
    vc1_extra_ybufaddr_regc4 = vc1_rec_yframaddr_reg40;
    vc1_extra_cbufaddr_regc8 = vc1_rec_uvframaddr_reg44;
    *(uint *)(nVC1Vc1RegisterBaseAddr + 0xc4) = vc1_rec_yframaddr_reg40.addr;
    *(uint *)(sVar2 + 200) = vc1_extra_cbufaddr_regc8.addr;
  }
  return;
}

