// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: Avs2SetHeaderReg
// address: 0x1059d0
// body: available
// range: 0x1059d0-0x106027 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b550714f1dff8046366d487fb100cbd71e56e11f69977872b01ab07d09e2ac2a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void Avs2SetHeaderReg(Avs2Dec *avs2Dec)

{
  uint uVar1;
  Avs2SeqInf *pAVar2;
  Avs2PicInf *pAVar3;
  Avs2Dec *avs2Dec_local;
  reg_avs2_frame_header_syntax1 avs2Reg14;
  reg_avs2_frame_header_syntax0 avs2Reg10;
  reg_avs2_picture_size avs2Reg08;
  reg_avs2_sequece_header avs2Reg04;
  u32 *pdwTemp;
  Avs2PicInf *pPicInf;
  Avs2SeqInf *pSeqInf;
  
  pAVar2 = avs2Dec->pAvs2SeqInf;
  pAVar3 = avs2Dec->pAvs2PicInf;
  avs2Reg04 = (reg_avs2_sequece_header)
              ((pAVar2->enableBackgroundPicture & 1) << 0x1d | (pAVar2->bProgressive & 1) << 0x1c |
              (pAVar2->log2LcuSize & 0xffU) - 3 & 7 |
              ((pAVar2->internalBitDepth & 0xff) - 8 & 7) << 3 | (pAVar2->bFieldCoding & 1) << 7 |
              (pAVar2->enableWsm & 1) << 0x10 | (pAVar2->enableDhp & 1) << 0x11 |
              (pAVar2->enableMhpSkip & 1) << 0x12 | (pAVar2->enablePmvr & 1) << 0x13 |
              (pAVar2->enable2ndTransform & 1) << 0x14 | (pAVar2->enableNsqt & 1) << 0x15 |
              (pAVar2->enableSdip & 1) << 0x16 | (pAVar2->enableAmp & 1) << 0x17 |
              (uint)(pAVar2->enableSao == '\0') << 0x18 | (pAVar2->enableAlf & 1) << 0x19 |
              (pAVar2->crossLoopFilterFlag & 1) << 0x1a);
  if ((pAVar2->enableBcbr != '\0') && (pAVar3->type != 0)) {
    avs2Reg04 = (reg_avs2_sequece_header)((uint)avs2Reg04 | 0x8000000);
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: reg=%x, value=%x\n\n",___gmon_start__,"cedarc","Avs2SetHeaderReg",0x132,
           4,(uint)avs2Reg04 | 0x40000000);
  }
  *(uint *)(avs2Dec->nRegisterBaseAddr + 4) = (uint)avs2Reg04 | 0x40000000;
  uVar1 = pAVar2->iEncWidth & 0x3fffU | (pAVar2->iEncHeight & 0x3fffU) << 0x10;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: reg=%x, value=%x\n\n",___gmon_start__,"cedarc","Avs2SetHeaderReg",0x13b,
           8,uVar1);
  }
  *(uint *)(avs2Dec->nRegisterBaseAddr + 8) = uVar1;
  avs2Reg10.r3 = 0;
  avs2Reg10.chroma_quant_param_delta_cr = 0;
  avs2Reg10.r2 = 0;
  avs2Reg10.chroma_quant_param_delta_cb = 0;
  avs2Reg10.refered_by_others_flag = 0;
  avs2Reg10.picture_qp = 0;
  avs2Reg10.r0 = 0;
  avs2Reg10.scene_reference_enable_flag = 0;
  avs2Reg10.loop_filter_disable_flag = 0;
  avs2Reg10.fixed_picture_qp_flag = 0;
  avs2Reg10.picture_cr_alf_enable_flag = 0;
  avs2Reg10.picture_cb_alf_enable_flag = 0;
  avs2Reg10.picture_luma_alf_enable_flag = 0;
  if (pAVar2->enableAlf != '\0') {
    avs2Reg10 = (reg_avs2_frame_header_syntax0)
                (pAVar3->picAlfOn[0] & 1 | (pAVar3->picAlfOn[1] & 1) << 1 |
                (pAVar3->picAlfOn[2] & 1) << 2);
  }
  uVar1 = (uint)avs2Reg10 | (pAVar3->bFixedPictureQp & 1) << 3 |
          (uint)(pAVar3->bLoopFilter == 0) << 4;
  if (pAVar3->type != 0) {
    uVar1 = uVar1 | (pAVar3->bBkgndReference & 1) << 5;
  }
  uVar1 = ((int)avs2Dec->pAvs2DecInf->pAvs2CurFrmInf->bReferedFlag & 1U) << 0xf |
          uVar1 | (pAVar3->pictureQp & 0x7fU) << 8 |
          (pAVar3->chromaQuantParamDeltaU & 0x3fU) << 0x10 |
          (pAVar3->chromaQuantParamDeltaV & 0x3fU) << 0x18;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: reg=%x, value=%x\n\n",___gmon_start__,"cedarc","Avs2SetHeaderReg",0x152,
           0x10,uVar1);
  }
  *(uint *)(avs2Dec->nRegisterBaseAddr + 0x10) = uVar1;
  avs2Reg14 = (reg_avs2_frame_header_syntax1)
              ((int)pAVar3->frameType & 7U |
              ((int)(avs2Dec->pAvs2DecInf->curRps).numOfRef & 7U) << 3);
  if (pAVar3->bLoopFilter != 0) {
    avs2Reg14 = (reg_avs2_frame_header_syntax1)
                ((uint)avs2Reg14 | (pAVar3->alphaOffset & 0x1fU) << 6 |
                (pAVar3->betaOffset & 0x1fU) << 0xb);
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: reg=%x, value=%x\n\n",___gmon_start__,"cedarc","Avs2SetHeaderReg",0x15e,
           0x14,(uint)avs2Reg14);
  }
  *(reg_avs2_frame_header_syntax1 *)(avs2Dec->nRegisterBaseAddr + 0x14) = avs2Reg14;
  return;
}

