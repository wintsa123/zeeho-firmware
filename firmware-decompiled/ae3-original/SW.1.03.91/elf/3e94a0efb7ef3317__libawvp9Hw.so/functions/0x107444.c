// 功能：功能未能确认；可见对 DWLInit、cdc_malloc 的调用。
// rea decompile_all
// name: Vp9MallocDecodeBuffer
// address: 0x107444
// body: available
// range: 0x107444-0x1076d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 56f0d2d87119cd2f6c3adcc78bc77bd75d32860f0d2b023f02b4a957882000cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00107588) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 Vp9MallocDecodeBuffer(Vp9HwDecode *pVp9HwDec)

{
  s32 sVar1;
  FifoRet FVar2;
  void *instance;
  Vp9DecContainer *dec_cont_00;
  Vp9HwDecode *pVp9HwDec_local;
  DWLInitParam dwl_init;
  void *dwl;
  Vp9DecContainer *dec_cont;
  u8 output_format;
  u8 use_video_freeze_concealment;
  u8 num_frame_buffers;
  
  dwl_init.client_type = 0xb;
  instance = DWLInit(&dwl_init);
  if (instance == (void *)0x0) {
    sVar1 = -0x102;
  }
  else {
    dec_cont_00 = (Vp9DecContainer *)cdc_malloc(0x9d90,"Vp9MallocDecodeBuffer",0x282);
    if (dec_cont_00 == (Vp9DecContainer *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mmalloc memory for Vp9DecContainer failed\n\x1b[0m\n",
               CONCAT44(uRam000000000013006c,_GLOBAL_LOG_LEVEL),"cedarc","Vp9MallocDecodeBuffer",
               0x285);
      }
      sVar1 = -1;
    }
    else {
      memset(dec_cont_00,0,0x9d90);
      pVp9HwDec->dec_cont = dec_cont_00;
      dec_cont_00->dwl = instance;
      dec_cont_00->memops = (ScMemOpsS_conflict *)pVp9HwDec->memops;
      dec_cont_00->veOpsS = pVp9HwDec->veOpsS;
      dec_cont_00->pVeOpsSelf = pVp9HwDec->pVeOpsSelf;
      dec_cont_00->dec_stat = 1;
      dec_cont_00->checksum = dec_cont_00;
      dec_cont_00->num_buffers = 10;
      if (pVp9HwDec->bThumbnailMode == 1) {
        dec_cont_00->num_buffers = 1;
      }
      Vp9AsicInit(dec_cont_00);
      sVar1 = Vp9AsicAllocateMem(dec_cont_00);
      if (sVar1 == 0) {
        dec_cont_00->display_number = 1;
        dec_cont_00->pic_number = dec_cont_00->display_number;
        dec_cont_00->intra_freeze = 0;
        dec_cont_00->picture_broken = 0;
        (dec_cont_00->decoder).refbu_pred_hits = 0;
        FVar2 = FifoInit(dec_cont_00->num_buffers,&dec_cont_00->fifo_out);
        if (FVar2 == FIFO_OK) {
          FVar2 = FifoInit(dec_cont_00->num_buffers,&dec_cont_00->fifo_display);
          if (FVar2 == FIFO_OK) {
            dec_cont_00->output_format = DEC_OUT_FRM_RASTER_SCAN;
            dec_cont_00->dynamic_buffer_limit = 10;
            dec_cont_00->asic_buff[0].ctx_conter_index = 0;
            sVar1 = 0;
          }
          else {
            sVar1 = -4;
          }
        }
        else {
          sVar1 = -4;
        }
      }
      else {
        DWLfree(dec_cont_00);
        DWLRelease(instance);
        sVar1 = -4;
      }
    }
  }
  return sVar1;
}

