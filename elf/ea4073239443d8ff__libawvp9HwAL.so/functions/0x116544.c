// 功能：功能未能确认；可见对 Vp9RefFramSize、log 的调用。
// rea decompile_all
// name: VP9SetBasicReg
// address: 0x116544
// body: available
// range: 0x116544-0x116b67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 13f2483d42376142bdb03cdbbab84a22f0490c35a3fab63434b71ababb7b9c7f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void VP9SetBasicReg(Vp9HwDecode *pVp9HwDec)

{
  regVP9_PIC_SIZE *prVar1;
  uint uVar2;
  int iVar3;
  double dVar4;
  Vp9HwDecode *pVp9HwDec_local;
  DWORD reg1C;
  u32 pri_luma_stride_align;
  int tile_rows_cols;
  u32 *pdwTemp;
  
  vp9_hdr_syn_reg04._1_3_ = 0;
  vp9_hdr_syn_reg04._0_1_ =
       1 < (1 << (ulong)(pVp9HwDec->log2_tile_columns & 0x1f)) <<
           (ulong)(pVp9HwDec->log2_tile_rows & 0x1f);
  if (((pVp9HwDec->key_frame == 0) && (pVp9HwDec->intra_only == 0)) && (pVp9HwDec->intra_only == 0))
  {
    vp9_hdr_syn_reg04 = (regVP9_HDR_SYN)((uint)vp9_hdr_syn_reg04 | 2);
  }
  if ((pVp9HwDec->loop_filter_enabled == 0) || (pVp9HwDec->loop_filter_level == 0)) {
    iVar3 = 0;
  }
  else {
    iVar3 = 1;
  }
  vp9_hdr_syn_reg04.vp9_decoder_enabled = 1;
  vp9_hdr_syn_reg04.reserve = 0;
  vp9_hdr_syn_reg04.col_mv_compress_enable = 0;
  vp9_hdr_syn_reg04.deblk_fbc_enable = 0;
  vp9_hdr_syn_reg04.entropy_decoding_counts_enabled = pVp9HwDec->frame_parallel_decoding == 0;
  vp9_hdr_syn_reg04.use_previous_segmen_id = 1;
  vp9_hdr_syn_reg04.col_mv_enabled = pVp9HwDec->use_prev_frame_mvs;
  vp9_hdr_syn_reg04.inter_reference_mode = pVp9HwDec->comp_pred_mode;
  vp9_hdr_syn_reg04.tx_mode = pVp9HwDec->transform_mode;
  vp9_hdr_syn_reg04.segment_temp_update = pVp9HwDec->segment_map_temporal_update;
  vp9_hdr_syn_reg04.segment_update_map = pVp9HwDec->segment_map_update;
  vp9_hdr_syn_reg04.segment_enable = pVp9HwDec->segment_enabled;
  vp9_hdr_syn_reg04.lossless = pVp9HwDec->lossless;
  vp9_hdr_syn_reg04.loop_filter_sharpness = pVp9HwDec->loop_filter_sharpness;
  vp9_hdr_syn_reg04.loop_filter_enabled = iVar3;
  vp9_hdr_syn_reg04.inter_filter_type = pVp9HwDec->inter_filter_type;
  vp9_hdr_syn_reg04.use_high_precision_mv = pVp9HwDec->allow_high_precision_mv;
  vp9_hdr_syn_reg04.ref_frame_sign_bias_ALTREF_FRAME = pVp9HwDec->ref_frame_sign_bias[3];
  vp9_hdr_syn_reg04.ref_frame_sign_bias_GOLDEN_FRAME = pVp9HwDec->ref_frame_sign_bias[2];
  vp9_hdr_syn_reg04.ref_frame_sign_bias_LAST_FRAME = pVp9HwDec->ref_frame_sign_bias[1];
  vp9_hdr_syn_reg04.bit_depth_minus8 = (pVp9HwDec->bit_depth & 0xff) - 8;
  if (pVp9HwDec->bConfigReg == '\x01') {
    *(regVP9_HDR_SYN *)(uVp9RegisterBaseAddr + 4) = vp9_hdr_syn_reg04;
  }
  if ((pVp9HwDec->bDebug == '\x01') && (_GLOBAL_LOG_LEVEL < 4)) {
    printf("%s: %s <%s:%u>: the_121,register 0x04--header syntax:0x%08x\n\n",_abort,"cedarc",
           "VP9SetBasicReg",0x2cb,(uint)vp9_hdr_syn_reg04);
  }
  uVar2 = pVp9HwDec->nHeight;
  vp9_pic_size_reg08.reserved1 = 0;
  vp9_pic_size_reg08.pic_height_in_luma_samples = uVar2;
  vp9_pic_size_reg08.reserved0 = 0;
  vp9_pic_size_reg08.pic_width_in_luma_samples = pVp9HwDec->nWidth;
  if (pVp9HwDec->bConfigReg == '\x01') {
    prVar1 = (regVP9_PIC_SIZE *)(uVp9RegisterBaseAddr + 8);
    prVar1->pic_width_in_luma_samples = pVp9HwDec->nWidth;
    prVar1->reserved1 = 0;
    prVar1->pic_height_in_luma_samples = uVar2;
    prVar1->reserved0 = 0;
  }
  if ((pVp9HwDec->bDebug == '\x01') && (_GLOBAL_LOG_LEVEL < 4)) {
    printf("%s: %s <%s:%u>: the_121,register 0x08--current pic size:0x%08x\n\n",_abort,"cedarc",
           "VP9SetBasicReg",0x2d9,(uint)vp9_pic_size_reg08);
  }
  if ((pVp9HwDec->key_frame == 0) && (pVp9HwDec->intra_only == 0)) {
    Vp9RefFramSize(pVp9HwDec);
  }
  else {
    vp9_lastscale1_reg1c.reserved1 = 0;
    vp9_lastscale1_reg1c.pri_luma_stride_align = 0;
    vp9_lastscale1_reg1c.reserved0 = 0;
    vp9_lastscale1_reg1c.last_frame_scale_y = 0;
    vp9_lastscale1_reg1c.last_frame_step_y_minus1 = 0;
    dVar4 = log((double)pVp9HwDec->VP9PriLumaStrideAlignNum / 8.0);
    vp9_lastscale1_reg1c = (regVP9_LAST_SCALE1)((int)(dVar4 / 0.6931471805599453) << 0x1c);
    if (pVp9HwDec->bConfigReg == '\x01') {
      *(regVP9_LAST_SCALE1 *)(uVp9RegisterBaseAddr + 0x1c) = vp9_lastscale1_reg1c;
    }
    if ((pVp9HwDec->bDebug == '\x01') && (_GLOBAL_LOG_LEVEL < 4)) {
      printf("%s: %s <%s:%u>: the_121,register 0x1C----last scale1:0x%08x\n\n",_abort,"cedarc",
             "VP9SetBasicReg",0x2ee,(uint)vp9_lastscale1_reg1c);
    }
  }
  Vp9AsicSetSegmentation(pVp9HwDec);
  return;
}

