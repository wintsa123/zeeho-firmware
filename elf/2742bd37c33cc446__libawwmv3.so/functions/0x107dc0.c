// 功能：功能未能确认；可见对 Vc1DecPicLayerReadPicture、Vc1DecPicLayerUnpackFieldPictureLayer 的调用。
// rea decompile_all
// name: Vc1DecPicLayerUnpackPictureLayer
// address: 0x107dc0
// body: available
// range: 0x107dc0-0x107ea3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d568f1b81caf2d1e3e741da13913d0b7e290b7c94819aaaa1351239b3ab2767a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


Vc1Result Vc1DecPicLayerUnpackPictureLayer(Vc1DecodeInfo *pVc1Dec)

{
  Vc1Result VVar1;
  Vc1DecodeInfo *pVc1Dec_local;
  u32 *pdwTemp;
  Vc1DecPosition *pPosition;
  Vc1Result eResult;
  
  (pVc1Dec->sPosition).ePictureFormat = vc1_ProgressiveFrame;
  (pVc1Dec->sPicParams).TopFieldFirst = '\x01';
  pVc1Dec->FieldCount = 1;
  vc1_pic_ctrl_reg04.bitpl_coding_used = 0;
  vc1_pic_ctrl_reg04.r2 = 0;
  vc1_pic_ctrl_reg04.direct_ref_intra = 0;
  vc1_pic_ctrl_reg04.directmb_coding_mode_raw = 0;
  vc1_pic_ctrl_reg04.ttfrm = 0;
  vc1_pic_ctrl_reg04.ttmbf = 0;
  vc1_pic_ctrl_reg04.skipmb_coding_mode_raw = 0;
  vc1_pic_ctrl_reg04.cbptab = 0;
  vc1_pic_ctrl_reg04.overflags_coding_mode_raw = 0;
  vc1_pic_ctrl_reg04.acrped_coding_mode_raw = 0;
  vc1_pic_ctrl_reg04.condover = 0;
  vc1_pic_ctrl_reg04.rndctrl = 0;
  vc1_pic_ctrl_reg04.transdctab = 0;
  vc1_pic_ctrl_reg04.transacfrm2 = 0;
  vc1_pic_ctrl_reg04.transacfrm = 0;
  vc1_pic_ctrl_reg04.r1 = 0;
  vc1_pic_ctrl_reg04.back_rangeredfrm = 0;
  vc1_pic_ctrl_reg04.for_rangeredfrm = 0;
  vc1_pic_ctrl_reg04.cur_rangeredfrm = 0;
  vc1_pic_ctrl_reg04.isSecondField = 0;
  vc1_pic_ctrl_reg04.isBottomField = 0;
  vc1_pic_ctrl_reg04.fcm = 0;
  vc1_pic_ctrl_reg04.r0 = 0;
  vc1_pic_ctrl_reg04.ptype = 0;
  vc1_pic_qp_reg08.r2 = 0;
  vc1_pic_qp_reg08.dqbilevel = 0;
  vc1_pic_qp_reg08.dquantfrm = 0;
  vc1_pic_qp_reg08.r1 = 0;
  vc1_pic_qp_reg08.altpquant = 0;
  vc1_pic_qp_reg08.dqdbedge = 0;
  vc1_pic_qp_reg08.dqsbedge = 0;
  vc1_pic_qp_reg08.dqpprofile = 0;
  vc1_pic_qp_reg08.pquantizer = 0;
  vc1_pic_qp_reg08.halfqp = 0;
  vc1_pic_qp_reg08.r0 = 0;
  vc1_pic_qp_reg08.pqindex = 0;
  vc1_pic_mv_reg0c = (regVC1PICMV)0x0;
  VVar1 = Vc1DecPicLayerReadPicture(pVc1Dec);
  if (VVar1 == vc1_ResultOK) {
    if ((pVc1Dec->sPicParams).ePictureType[0] == VC1_PIC_TYPE_B_DROP) {
      (pVc1Dec->sPosition).ePictureType = VC1_PIC_TYPE_B_DROP;
    }
    else {
      VVar1 = Vc1DecPicLayerUnpackFieldPictureLayer(pVc1Dec);
      if (VVar1 != vc1_ResultOK) {
        return VVar1;
      }
    }
  }
  return VVar1;
}

