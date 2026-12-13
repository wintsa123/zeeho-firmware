// 功能：功能未能确认；可见对 Vp9DecodeFrameTag、Vp9BufferQueueGetRef 的调用。
// rea decompile_all
// name: Vp9DecodeHeaders
// address: 0x106df8
// body: available
// range: 0x106df8-0x107443 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 56f0d2d87119cd2f6c3adcc78bc77bd75d32860f0d2b023f02b4a957882000cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 Vp9DecodeHeaders(Vp9HwDecodeContext *pVp9HwContext,u8 *pDataPtr,u32 nDataLen)

{
  u32 uVar1;
  s32 sVar2;
  Vp9HwDecode *pVp9HwDec_00;
  Vp9DecContainer *dec_cont_00;
  VideoPicture *curFrame;
  u32 nDataLen_local;
  u8 *pDataPtr_local;
  Vp9HwDecodeContext *pVp9HwContext_local;
  DecAsicBuffers *pAnciBuffer;
  Vp9Decoder *dec;
  Vp9DecContainer *dec_cont;
  Vp9HwDecode *pVp9HwDec;
  s32 ret;
  
  pVp9HwDec_00 = pVp9HwContext->pVp9HwDec;
  dec_cont_00 = pVp9HwDec_00->dec_cont;
  dec_cont_00->prev_is_key = (dec_cont_00->decoder).key_frame;
  (dec_cont_00->decoder).prev_is_key_frame = (dec_cont_00->decoder).key_frame;
  (dec_cont_00->decoder).prev_show_frame = (dec_cont_00->decoder).show_frame;
  (dec_cont_00->decoder).probs_decoded = 0;
  (dec_cont_00->decoder).last_width = (dec_cont_00->decoder).width;
  (dec_cont_00->decoder).last_height = (dec_cont_00->decoder).height;
  uVar1 = Vp9DecodeFrameTag(pVp9HwContext,pDataPtr,nDataLen);
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: last w=[%d] h=[%d] current w=[%d] h=[%d]\n",_getpagesize,"cedarc",
           "Vp9DecodeHeaders",0x207,(dec_cont_00->decoder).last_width,
           (dec_cont_00->decoder).last_height,(dec_cont_00->decoder).width,
           (dec_cont_00->decoder).height);
  }
  if ((((dec_cont_00->decoder).last_width == (dec_cont_00->decoder).width) ||
      ((dec_cont_00->decoder).last_width == 0)) &&
     (((dec_cont_00->decoder).last_height == (dec_cont_00->decoder).height ||
      ((dec_cont_00->decoder).last_height == 0)))) {
    if (uVar1 == 0) {
      if ((dec_cont_00->decoder).show_existing_frame != 0) {
        sVar2 = Vp9BufferQueueGetRef
                          (dec_cont_00->bq,(dec_cont_00->decoder).show_existing_frame_index);
        dec_cont_00->asic_buff[0].out_buffer_i = sVar2;
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: ********here1: add ref index=%d\n\n",_close,"cedarc",
                 "Vp9DecodeHeaders",0x219,dec_cont_00->asic_buff[0].out_buffer_i);
        }
        curFrame = dec_cont_00->bq;
        Vp9BufferQueueAddRef(curFrame,dec_cont_00->asic_buff[0].out_buffer_i);
        dec_cont_00->asic_buff[0].out_buffer_i = -1;
        Vp9PicToOutput(dec_cont_00,(Fbm *)0xffffffff,curFrame);
        return 3;
      }
    }
    else if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mhere1: decode Vp9DecodeFrameTag failed\n\x1b[0m\n",
             CONCAT44(uRam000000000013006c,_GLOBAL_LOG_LEVEL),"cedarc","Vp9DecodeHeaders",0x213);
    }
    uVar1 = Vp9DecodeFrameHeader
                      (pDataPtr + (dec_cont_00->decoder).frame_tag_size,
                       nDataLen - (dec_cont_00->decoder).frame_tag_size,&dec_cont_00->bc,
                       &dec_cont_00->decoder);
    if (uVar1 == 0) {
      if (((dec_cont_00->decoder).refresh_entropy_probs != 0) && (_GLOBAL_LOG_LEVEL < 5)) {
        printf("%s: %s <%s:%u>: here4:flag the stream as non error-resilient\n\n",___gmon_start__,
               "cedarc","Vp9DecodeHeaders",0x22b);
      }
    }
    else if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mhere3: decode Vp9DecodeFrameHeader failed\n\x1b[0m\n",
             CONCAT44(uRam000000000013006c,_GLOBAL_LOG_LEVEL),"cedarc","Vp9DecodeHeaders",0x227);
    }
    uVar1 = Vp9SetPartitionOffsets(nDataLen,&dec_cont_00->decoder);
    if ((uVar1 != 0) && (_GLOBAL_LOG_LEVEL < 7)) {
      printf("%s: %s <%s:%u>: \x1b[40;31mhere6: decode Vp9SetPartitionOffsets failed\n\x1b[0m\n",
             CONCAT44(uRam000000000013006c,_GLOBAL_LOG_LEVEL),"cedarc","Vp9DecodeHeaders",0x236);
    }
    dec_cont_00->asic_buff[0].width = (dec_cont_00->decoder).width + 7 & 0xfffffff8;
    dec_cont_00->asic_buff[0].height = (dec_cont_00->decoder).height + 7 & 0xfffffff8;
    dec_cont_00->width = (dec_cont_00->decoder).width;
    dec_cont_00->height = (dec_cont_00->decoder).height;
    if (dec_cont_00->dec_stat == 1) {
      dec_cont_00->dec_stat = 3;
      if (_GLOBAL_LOG_LEVEL < 5) {
        printf("%s: %s <%s:%u>: here9: return DEC_HDRS_RDY\n\n",___gmon_start__,"cedarc",
               "Vp9DecodeHeaders",0x254);
      }
      sVar2 = 4;
    }
    else if ((dec_cont_00->width == 0) || (dec_cont_00->height == 0)) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mhere10: return DEC_STRM_PROCESSED\n\x1b[0m\n",
               CONCAT44(uRam000000000013006c,_GLOBAL_LOG_LEVEL),"cedarc","Vp9DecodeHeaders",0x25c);
      }
      sVar2 = 1;
    }
    else if ((((dec_cont_00->decoder).key_frame == 0) && (dec_cont_00->picture_broken != 0)) &&
            ((dec_cont_00->intra_freeze != 0 || (dec_cont_00->force_intra_freeze != 0)))) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mvp9 dec frame error\n\x1b[0m\n",
               CONCAT44(uRam000000000013006c,_GLOBAL_LOG_LEVEL),"cedarc","Vp9DecodeHeaders",0x266);
      }
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mhere11: return DEC_PIC_DECODED\n\x1b[0m\n",
               CONCAT44(uRam000000000013006c,_GLOBAL_LOG_LEVEL),"cedarc","Vp9DecodeHeaders",0x267);
      }
      sVar2 = 3;
    }
    else {
      sVar2 = 0;
    }
  }
  else {
    SbmReturnStream(pVp9HwContext->pSbm,(pVp9HwDec_00->sbmInfo).curStreamData);
    Vp9HwFlushPictures(pVp9HwDec_00,pVp9HwContext->pFbm,pVp9HwContext->pFbm_scaledown,'\x01');
    sVar2 = 9;
  }
  return sVar2;
}

