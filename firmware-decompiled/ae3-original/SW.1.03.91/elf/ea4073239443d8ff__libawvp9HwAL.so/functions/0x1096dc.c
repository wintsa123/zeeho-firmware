// 功能：功能未能确认；可见对 Vp9DecodeFrameTag、SbmReturnStream 的调用。
// rea decompile_all
// name: Vp9DecodeHeaders
// address: 0x1096dc
// body: available
// range: 0x1096dc-0x109c07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 13f2483d42376142bdb03cdbbab84a22f0490c35a3fab63434b71ababb7b9c7f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 Vp9DecodeHeaders(Vp9HwDecodeContext *pVp9HwContext,u8 *pDataPtr,u32 nDataLen)

{
  u32 uVar1;
  s32 sVar2;
  Vp9HwDecode *pVp9HwDec_00;
  u32 nDataLen_local;
  u8 *pDataPtr_local;
  Vp9HwDecodeContext *pVp9HwContext_local;
  u32 out_buffer_i;
  Vp9HwDecode *pVp9HwDec;
  s32 ret;
  
  pVp9HwDec_00 = pVp9HwContext->pVp9HwDec;
  pVp9HwDec_00->last_width = pVp9HwDec_00->nWidth;
  pVp9HwDec_00->last_height = pVp9HwDec_00->nHeight;
  pVp9HwDec_00->prev_is_key_frame = pVp9HwDec_00->key_frame;
  pVp9HwDec_00->prev_intra_only = pVp9HwDec_00->intra_only;
  pVp9HwDec_00->prev_show_frame = pVp9HwDec_00->show_frame;
  uVar1 = Vp9DecodeFrameTag(pVp9HwDec_00,pDataPtr,nDataLen);
  if (uVar1 == 2) {
    SbmReturnStream((pVp9HwDec_00->sbmInfo).pSbm,
                    (VideoStreamDataInfo *)(pVp9HwDec_00->sbmInfo).curStreamData);
    Vp9HwFlushPictures(pVp9HwDec_00,(Fbm *)pVp9HwDec_00->pFbm,(Fbm *)pVp9HwDec_00->pFbm_scaledown,
                       '\0');
    sVar2 = 5;
  }
  else {
    if (uVar1 == 0) {
      if (pVp9HwDec_00->show_existing_frame != 0) {
        sVar2 = pVp9HwDec_00->ref_frame_map[pVp9HwDec_00->show_existing_frame_index];
        FbmShareBuffer(pVp9HwDec_00->pFbm,pVp9HwDec_00->pCurFrm);
        DecreaseRefCount(pVp9HwDec_00,sVar2);
        return 3;
      }
    }
    else if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mhere1: decode Vp9DecodeFrameTag failed\n\x1b[0m\n",
             _FbmDestroy,"cedarc","Vp9DecodeHeaders",0x4ee);
    }
    Vp9Setmbmi(pVp9HwDec_00);
    if (((((pVp9HwDec_00->error_resilient == 0) &&
          (pVp9HwDec_00->nWidth == pVp9HwDec_00->last_width)) &&
         (pVp9HwDec_00->nHeight == pVp9HwDec_00->last_height)) &&
        ((pVp9HwDec_00->prev_intra_only == 0 && (pVp9HwDec_00->prev_show_frame != 0)))) &&
       (pVp9HwDec_00->prev_is_key_frame != 1)) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
    pVp9HwDec_00->use_prev_frame_mvs = uVar1;
    memcpy(&pVp9HwDec_00->entropy,pVp9HwDec_00->entropy_last + pVp9HwDec_00->frame_context_idx,0xc57
          );
    uVar1 = Vp9DecodeFrameHeader
                      (pDataPtr + pVp9HwDec_00->frame_tag_size,
                       nDataLen - pVp9HwDec_00->frame_tag_size,&pVp9HwDec_00->bc,pVp9HwDec_00);
    if (uVar1 == 0) {
      if ((pVp9HwDec_00->refresh_entropy_probs != 0) && (_GLOBAL_LOG_LEVEL < 3)) {
        printf("%s: %s <%s:%u>: here4:flag the stream as non error-resilient\n\n",___gmon_start__,
               "cedarc","Vp9DecodeHeaders",0x50d);
      }
    }
    else if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mhere3: decode Vp9DecodeFrameHeader failed\n\x1b[0m\n",
             _FbmDestroy,"cedarc","Vp9DecodeHeaders",0x509);
    }
    uVar1 = Vp9SetPartitionOffsets(nDataLen,pVp9HwDec_00);
    if (pVp9HwDec_00->loop_filter_level != 0) {
      Vp9LoopFilterFrameInit(pVp9HwDec_00,pVp9HwDec_00->loop_filter_level);
    }
    if ((uVar1 != 0) && (_GLOBAL_LOG_LEVEL < 7)) {
      printf("%s: %s <%s:%u>: \x1b[40;31mhere6: decode Vp9SetPartitionOffsets failed\n\x1b[0m\n",
             _FbmDestroy,"cedarc","Vp9DecodeHeaders",0x51b);
    }
    if (pVp9HwDec_00->dec_status == 1) {
      pVp9HwDec_00->dec_status = 3;
      sVar2 = 4;
    }
    else if ((pVp9HwDec_00->nWidth == 0) || (pVp9HwDec_00->nHeight == 0)) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mhere10: return DEC_STRM_PROCESSED\n\x1b[0m\n",_FbmDestroy
               ,"cedarc","Vp9DecodeHeaders",0x528);
      }
      sVar2 = 1;
    }
    else if (((pVp9HwDec_00->key_frame == 0) && (pVp9HwDec_00->picture_broken != 0)) &&
            ((pVp9HwDec_00->intra_freeze != 0 || (pVp9HwDec_00->force_intra_freeze != 0)))) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mvp9 dec frame error\n\x1b[0m\n",_FbmDestroy,"cedarc",
               "Vp9DecodeHeaders",0x532);
      }
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mhere11: return DEC_PIC_DECODED\n\x1b[0m\n",_FbmDestroy,
               "cedarc","Vp9DecodeHeaders",0x533);
      }
      sVar2 = 3;
    }
    else {
      sVar2 = 0;
    }
  }
  return sVar2;
}

