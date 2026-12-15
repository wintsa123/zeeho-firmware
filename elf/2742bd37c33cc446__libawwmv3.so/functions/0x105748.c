// 功能：功能未能确认；可见对 Vc1HwGetBits 的调用。
// rea decompile_all
// name: Vc1DecPicLayerVOPDQuantParams
// address: 0x105748
// body: available
// range: 0x105748-0x105a23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d568f1b81caf2d1e3e741da13913d0b7e290b7c94819aaaa1351239b3ab2767a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


Vc1Result Vc1DecPicLayerVOPDQuantParams
                    (Vc1PictureLayerInfo *pParams,Vc1SequenceLayerInfo *pSeqParams)

{
  uint uVar1;
  Vc1SequenceLayerInfo *pSeqParams_local;
  Vc1PictureLayerInfo *pParams_local;
  s32 DQProfile;
  s32 Value;
  
  if ((pSeqParams->DQuant == '\x01') || (pSeqParams->DQuant == '\x03')) {
    uVar1 = Vc1HwGetBits(1);
    vc1_pic_qp_reg08 =
         (regVC1PICQP)
         ((uint)vc1_pic_qp_reg08 & 0xfe000000 |
         (uint)vc1_pic_qp_reg08 & 0xffffff | (uVar1 & 1) << 0x18);
    pParams->DQuantFrame = (u8)uVar1;
    if (uVar1 != 1) {
      pParams->eQuantMode = vc1_QuantModeDefault;
      return vc1_ResultOK;
    }
    uVar1 = Vc1HwGetBits(2);
    vc1_pic_qp_reg08 =
         (regVC1PICQP)
         ((uint)vc1_pic_qp_reg08 & 0xfffff000 | (uint)vc1_pic_qp_reg08 & 0x3ff | (uVar1 & 3) << 10);
    uVar1 = uVar1 & 0xff;
    if (uVar1 == 0) {
      pParams->eQuantMode = vc1_QuantModeAllEdges;
    }
    else if (uVar1 == 1) {
      uVar1 = Vc1HwGetBits(2);
      vc1_pic_qp_reg08 =
           (regVC1PICQP)
           ((uint)vc1_pic_qp_reg08 & 0xffff0000 |
           (uint)vc1_pic_qp_reg08 & 0x3fff | (uVar1 & 3) << 0xe);
      pParams->eQuantMode = uVar1 + vc1_QuantModeLeftTop;
    }
    else if (uVar1 == 2) {
      uVar1 = Vc1HwGetBits(2);
      vc1_pic_qp_reg08 =
           (regVC1PICQP)
           ((uint)vc1_pic_qp_reg08 & 0xffffc000 |
           (uint)vc1_pic_qp_reg08 & 0xfff | (uVar1 & 3) << 0xc);
      pParams->eQuantMode = uVar1 + vc1_QuantModeLeft;
    }
    else if (uVar1 == 3) {
      uVar1 = Vc1HwGetBits(1);
      vc1_pic_qp_reg08 =
           (regVC1PICQP)
           ((uint)vc1_pic_qp_reg08 & 0xfc000000 |
           (uint)vc1_pic_qp_reg08 & 0x1ffffff | (uVar1 & 1) << 0x19);
      if (uVar1 == 0) {
        pParams->eQuantMode = vc1_QuantModeMBAny;
      }
      else {
        pParams->eQuantMode = vc1_QuantModeMBDual;
      }
    }
  }
  else if (pSeqParams->DQuant == '\x02') {
    pParams->eQuantMode = vc1_QuantModeAllEdges;
  }
  if (((pSeqParams->DQuant == '\x01') || (pSeqParams->DQuant == '\x02')) ||
     (pSeqParams->DQuant == '\x03')) {
    if ((pParams->eQuantMode != vc1_QuantModeDefault) && (pParams->eQuantMode != vc1_QuantModeMBAny)
       ) {
      uVar1 = Vc1HwGetBits(3);
      if (uVar1 == 7) {
        uVar1 = Vc1HwGetBits(5);
        pParams->AltPQuant = (u8)uVar1;
      }
      else {
        pParams->AltPQuant = pParams->PQuant + (char)uVar1 + '\x01';
      }
    }
  }
  else {
    pParams->AltPQuant = '\0';
    pParams->eQuantMode = vc1_QuantModeDefault;
  }
  return vc1_ResultOK;
}

