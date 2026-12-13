// 功能：功能未能确认；可见对 memcpy、FbmReturnBuffer 的调用。
// rea decompile_all
// name: Vp9PicToOutput
// address: 0x111254
// body: available
// range: 0x111254-0x1113fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 56f0d2d87119cd2f6c3adcc78bc77bd75d32860f0d2b023f02b4a957882000cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Vp9PicToOutput(Vp9DecContainer *dec_cont,Fbm *curFbm,VideoPicture *curFrame)

{
  uint uVar1;
  u32 uVar2;
  uint uVar3;
  uint uVar4;
  Vp9DecPicture *pVVar5;
  Vp9DecPicture *pVVar6;
  VideoPicture *curFrame_local;
  Fbm *curFbm_local;
  Vp9DecContainer *dec_cont_local;
  PicCallbackArg info;
  
  memcpy(&info,dec_cont->pic_callback_arg,0x78);
  pVVar5 = dec_cont->asic_buff[0].picture_info + info.index;
  pVVar6 = dec_cont->asic_buff[0].picture_info + info.index;
  pVVar6->coded_width = info.pic.coded_width;
  pVVar6->coded_height = info.pic.coded_height;
  pVVar6 = dec_cont->asic_buff[0].picture_info + info.index;
  pVVar6->frame_width = info.pic.frame_width;
  pVVar6->frame_height = info.pic.frame_height;
  dec_cont->asic_buff[0].picture_info[info.index].output_luma_base = info.pic.output_luma_base;
  pVVar6 = dec_cont->asic_buff[0].picture_info + info.index;
  pVVar6->output_luma_bus_address = info.pic.output_luma_bus_address;
  *(undefined4 *)&pVVar6->field_0x1c = info.pic._28_4_;
  dec_cont->asic_buff[0].picture_info[info.index].output_chroma_base = info.pic.output_chroma_base;
  pVVar6 = dec_cont->asic_buff[0].picture_info + info.index;
  pVVar6->output_chroma_bus_address = info.pic.output_chroma_bus_address;
  pVVar6->pic_id = info.pic.pic_id;
  pVVar5->is_intra_frame = info.pic.is_intra_frame;
  pVVar5->is_golden_frame = info.pic.is_golden_frame;
  pVVar5 = dec_cont->asic_buff[0].picture_info + info.index;
  pVVar5->nbr_of_err_mbs = info.pic.nbr_of_err_mbs;
  pVVar5->num_slice_rows = info.pic.num_slice_rows;
  pVVar5 = dec_cont->asic_buff[0].picture_info + info.index;
  pVVar5->cycles_per_mb = info.pic.cycles_per_mb;
  pVVar5->output_format = info.pic.output_format;
  pVVar5 = dec_cont->asic_buff[0].picture_info + info.index;
  pVVar5->bits_per_sample = info.pic.bits_per_sample;
  *(undefined4 *)&pVVar5->field_0x4c = info.pic._76_4_;
  dec_cont->asic_buff[0].picture_info[info.index].dispFrame = info.pic.dispFrame;
  if (info.show_frame == 0) {
    if (curFrame != (VideoPicture *)0x0) {
      FbmReturnBuffer(curFbm,curFrame,0);
    }
  }
  else {
    uVar2 = dec_cont->display_number;
    dec_cont->display_number = uVar2 + 1;
    (dec_cont->decoder).dct_partition_offsets[(long)info.index + -0x374] = uVar2;
    dec_cont->t_fifo_out_disp_num[dec_cont->t_fifo_out_disp_wr] = dec_cont->display_number - 1;
    uVar1 = dec_cont->t_fifo_out_disp_wr + 1;
    uVar3 = dec_cont->num_buffers;
    uVar4 = 0;
    if (uVar3 != 0) {
      uVar4 = uVar1 / uVar3;
    }
    dec_cont->t_fifo_out_disp_wr = uVar1 - uVar4 * uVar3;
    FifoPush(dec_cont->fifo_out,(FifoObject)(long)info.index,FIFO_EXCEPTION_DISABLE);
    FbmReturnBuffer(curFbm,curFrame,1);
    Vp9BufferQueueRemoveRef(dec_cont->bq,info.index);
  }
  return;
}

