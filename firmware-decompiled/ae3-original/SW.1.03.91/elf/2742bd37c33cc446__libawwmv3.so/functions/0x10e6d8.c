// 功能：功能未能确认。
// rea decompile_all
// name: Vc1SetReconstructBuffer
// address: 0x10e6d8
// body: available
// range: 0x10e6d8-0x10e98f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d568f1b81caf2d1e3e741da13913d0b7e290b7c94819aaaa1351239b3ab2767a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Vc1SetReconstructBuffer(Vc1DecodeInfo *pVc1Dec)

{
  size_addr sVar1;
  Vc1DecodeInfo *pVc1Dec_local;
  u32 *pdwTemp;
  size_addr vc1RegisterAddr;
  
  sVar1 = nVC1Vc1RegisterBaseAddr;
  vc1_rec_yframaddr_reg40.addr = 0;
  if ((pVc1Dec->frmBufInfo).curFrm != (VideoPicture *)0x0) {
    vc1_rec_yframaddr_reg40.addr = (uint)((pVc1Dec->frmBufInfo).curFrm)->phyYBufAddr;
  }
  *(uint *)(nVC1Vc1RegisterBaseAddr + 0x40) = vc1_rec_yframaddr_reg40.addr;
  vc1_rec_uvframaddr_reg44.addr = 0;
  if ((pVc1Dec->frmBufInfo).curFrm != (VideoPicture *)0x0) {
    vc1_rec_uvframaddr_reg44.addr = (uint)((pVc1Dec->frmBufInfo).curFrm)->phyCBufAddr;
  }
  *(uint *)(sVar1 + 0x44) = vc1_rec_uvframaddr_reg44.addr;
  if ((pVc1Dec->frmBufInfo).forRefFrm == (VideoPicture *)0x0) {
    vc1_for_yframaddr_reg48.addr = (uint)((pVc1Dec->frmBufInfo).curFrm)->phyYBufAddr;
  }
  else {
    vc1_for_yframaddr_reg48.addr = (uint)((pVc1Dec->frmBufInfo).forRefFrm)->phyYBufAddr;
  }
  *(uint *)(sVar1 + 0x48) = vc1_for_yframaddr_reg48.addr;
  if ((pVc1Dec->frmBufInfo).forRefFrm == (VideoPicture *)0x0) {
    vc1_for_uvframaddr_reg4c.addr = (uint)((pVc1Dec->frmBufInfo).curFrm)->phyCBufAddr;
  }
  else {
    vc1_for_uvframaddr_reg4c.addr = (uint)((pVc1Dec->frmBufInfo).forRefFrm)->phyCBufAddr;
  }
  *(uint *)(sVar1 + 0x4c) = vc1_for_uvframaddr_reg4c.addr;
  if ((pVc1Dec->frmBufInfo).bacRefFrm == (VideoPicture *)0x0) {
    vc1_back_yframaddr_reg50.addr = (uint)((pVc1Dec->frmBufInfo).curFrm)->phyYBufAddr;
  }
  else {
    vc1_back_yframaddr_reg50.addr = (uint)((pVc1Dec->frmBufInfo).bacRefFrm)->phyYBufAddr;
  }
  *(uint *)(sVar1 + 0x50) = vc1_back_yframaddr_reg50.addr;
  if ((pVc1Dec->frmBufInfo).bacRefFrm == (VideoPicture *)0x0) {
    vc1_back_uvframaddr_reg54.addr = (uint)((pVc1Dec->frmBufInfo).curFrm)->phyCBufAddr;
  }
  else {
    vc1_back_uvframaddr_reg54.addr = (uint)((pVc1Dec->frmBufInfo).bacRefFrm)->phyCBufAddr;
  }
  *(uint *)(sVar1 + 0x54) = vc1_back_uvframaddr_reg54.addr;
  return;
}

