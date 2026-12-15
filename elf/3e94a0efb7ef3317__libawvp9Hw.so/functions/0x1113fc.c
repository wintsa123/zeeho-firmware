// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: Vp9SetupPicToOutput
// address: 0x1113fc
// body: available
// range: 0x1113fc-0x1115cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 56f0d2d87119cd2f6c3adcc78bc77bd75d32860f0d2b023f02b4a957882000cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Vp9SetupPicToOutput(Vp9DecContainer *dec_cont)

{
  int iVar1;
  int iVar2;
  Vp9DecPicture *pVVar3;
  Vp9DecPicture *pVVar4;
  u32 uVar5;
  u32 uVar6;
  u32 uVar7;
  undefined4 uVar8;
  DecPictureFormat DVar9;
  Vp9DecPicture *pVVar10;
  Vp9DecContainer *dec_cont_local;
  PicCallbackArg *args;
  
  iVar1 = dec_cont->core_id;
  dec_cont->pic_callback_arg[iVar1].index = dec_cont->asic_buff[0].out_buffer_i;
  dec_cont->pic_callback_arg[iVar1].fifo_out = dec_cont->fifo_out;
  if ((dec_cont->decoder).show_existing_frame == 0) {
    dec_cont->pic_callback_arg[iVar1].show_frame = (dec_cont->decoder).show_frame;
    dec_cont->pic_callback_arg[iVar1].pic.is_intra_frame = (dec_cont->decoder).key_frame;
    dec_cont->pic_callback_arg[iVar1].pic.is_golden_frame = 0;
    dec_cont->pic_callback_arg[iVar1].pic.frame_width = dec_cont->width + 7 & 0xfffffff8;
    dec_cont->pic_callback_arg[iVar1].pic.frame_height = dec_cont->height + 7 & 0xfffffff8;
    dec_cont->pic_callback_arg[iVar1].pic.coded_width = dec_cont->width;
    dec_cont->pic_callback_arg[iVar1].pic.coded_height = dec_cont->height;
    dec_cont->pic_callback_arg[iVar1].pic.output_format = dec_cont->output_format;
    dec_cont->pic_callback_arg[iVar1].pic.bits_per_sample = (dec_cont->decoder).bit_depth;
    dec_cont->pic_callback_arg[iVar1].pic.nbr_of_err_mbs = 0;
    dec_cont->pic_callback_arg[iVar1].pic.pic_id = 0;
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: *****dec_cont->decoder.show_existing_frame=1\n\n",_close,"cedarc",
             "Vp9SetupPicToOutput",0x4e);
    }
    iVar2 = dec_cont->pic_callback_arg[iVar1].index;
    pVVar3 = dec_cont->asic_buff[0].picture_info + iVar2;
    pVVar10 = dec_cont->asic_buff[0].picture_info + iVar2;
    uVar5 = pVVar10->coded_height;
    pVVar4 = dec_cont->asic_buff[0].picture_info + iVar2;
    uVar6 = pVVar4->frame_width;
    uVar7 = pVVar4->frame_height;
    dec_cont->pic_callback_arg[iVar1].pic.coded_width = pVVar10->coded_width;
    dec_cont->pic_callback_arg[iVar1].pic.coded_height = uVar5;
    dec_cont->pic_callback_arg[iVar1].pic.frame_width = uVar6;
    dec_cont->pic_callback_arg[iVar1].pic.frame_height = uVar7;
    pVVar4 = dec_cont->asic_buff[0].picture_info + iVar2;
    uVar5 = pVVar4->output_luma_bus_address;
    uVar8 = *(undefined4 *)&pVVar4->field_0x1c;
    dec_cont->pic_callback_arg[iVar1].pic.output_luma_base =
         dec_cont->asic_buff[0].picture_info[iVar2].output_luma_base;
    dec_cont->pic_callback_arg[iVar1].pic.output_luma_bus_address = uVar5;
    *(undefined4 *)&dec_cont->pic_callback_arg[iVar1].pic.field_0x1c = uVar8;
    pVVar4 = dec_cont->asic_buff[0].picture_info + iVar2;
    uVar5 = pVVar4->output_chroma_bus_address;
    uVar6 = pVVar4->pic_id;
    dec_cont->pic_callback_arg[iVar1].pic.output_chroma_base =
         dec_cont->asic_buff[0].picture_info[iVar2].output_chroma_base;
    dec_cont->pic_callback_arg[iVar1].pic.output_chroma_bus_address = uVar5;
    dec_cont->pic_callback_arg[iVar1].pic.pic_id = uVar6;
    uVar5 = pVVar3->is_golden_frame;
    pVVar4 = dec_cont->asic_buff[0].picture_info + iVar2;
    uVar6 = pVVar4->nbr_of_err_mbs;
    uVar7 = pVVar4->num_slice_rows;
    dec_cont->pic_callback_arg[iVar1].pic.is_intra_frame = pVVar3->is_intra_frame;
    dec_cont->pic_callback_arg[iVar1].pic.is_golden_frame = uVar5;
    dec_cont->pic_callback_arg[iVar1].pic.nbr_of_err_mbs = uVar6;
    dec_cont->pic_callback_arg[iVar1].pic.num_slice_rows = uVar7;
    pVVar3 = dec_cont->asic_buff[0].picture_info + iVar2;
    DVar9 = pVVar3->output_format;
    pVVar4 = dec_cont->asic_buff[0].picture_info + iVar2;
    uVar5 = pVVar4->bits_per_sample;
    uVar8 = *(undefined4 *)&pVVar4->field_0x4c;
    dec_cont->pic_callback_arg[iVar1].pic.cycles_per_mb = pVVar3->cycles_per_mb;
    dec_cont->pic_callback_arg[iVar1].pic.output_format = DVar9;
    dec_cont->pic_callback_arg[iVar1].pic.bits_per_sample = uVar5;
    *(undefined4 *)&dec_cont->pic_callback_arg[iVar1].pic.field_0x4c = uVar8;
    dec_cont->pic_callback_arg[iVar1].pic.dispFrame =
         dec_cont->asic_buff[0].picture_info[iVar2].dispFrame;
    dec_cont->pic_callback_arg[iVar1].pic.is_intra_frame = 0;
    dec_cont->pic_callback_arg[iVar1].show_frame = 1;
  }
  return;
}

