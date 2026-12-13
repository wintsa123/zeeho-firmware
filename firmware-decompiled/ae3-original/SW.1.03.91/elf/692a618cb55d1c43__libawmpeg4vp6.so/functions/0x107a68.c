// 功能：功能未能确认；可见对 Mp4Initbits、vp6_parse_check_header_for_img_resizing 的调用。
// rea decompile_all
// name: mp4_set_stream_vp6
// address: 0x107a68
// body: available
// range: 0x107a68-0x107cc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: afa681783e3ba5466788966f714838477fd1621be6d013a9c851ad5bd9de6c97
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 mp4_set_stream_vp6(Mp4DecCtx *ctx,VideoStreamDataInfo *stream)

{
  u8 *puVar1;
  u8 *puVar2;
  uint uVar3;
  u8 uVar4;
  u8 uVar5;
  s32 sVar6;
  u32 uVar7;
  Mp4Vp62Inf *pVP62_00;
  VideoStreamDataInfo *stream_local;
  Mp4DecCtx *ctx_local;
  u8 *vbv_end;
  u32 vbv_size;
  u8 *vbv_base;
  Mp4Vp62Inf *pVP62;
  Mp4Stream *ld;
  Mp4DecState *s;
  u32 len;
  u8 *pv;
  
  pVP62_00 = *(Mp4Vp62Inf **)((long)ctx->s + 0x38);
  uVar3 = ctx->nStreamBufferSize;
  puVar2 = ctx->pStreamBufferBase + ((ulong)uVar3 - 1);
  pv = (u8 *)(stream->pData + 1);
  if (puVar2 < pv) {
    pv = pv + -(ulong)uVar3;
  }
  puVar1 = pv + 1;
  uVar4 = *pv;
  pv = puVar1;
  if (puVar2 < puVar1) {
    pv = puVar1 + -(ulong)uVar3;
  }
  puVar1 = pv + 1;
  uVar5 = *pv;
  pv = puVar1;
  if (puVar2 < puVar1) {
    pv = puVar1 + -(ulong)uVar3;
  }
  puVar1 = pv + 1;
  len = CONCAT13(*pv,CONCAT12(uVar5,CONCAT11(uVar4,*stream->pData)));
  pv = puVar1;
  if (puVar2 < puVar1) {
    pv = puVar1 + -(ulong)uVar3;
  }
  if (len + 4 != stream->nLength) {
    pv = (u8 *)stream->pData;
    len = stream->nLength;
  }
  Mp4Initbits((long)ctx->s + 0x48,pv,len + 2,ctx->pStreamBufferBase,puVar2);
  sVar6 = vp6_parse_check_header_for_img_resizing(ctx);
  if (sVar6 < 0) {
    sVar6 = -1;
  }
  else {
    vp6_init_coeff_scale_factors(pVP62_00);
    if (pVP62_00->frameType == 0) {
      vp6_default_models_init(pVP62_00);
    }
    else {
      vp6_parse_macro_block_type_models_changes(pVP62_00);
      vp6_parse_vector_models_changes(pVP62_00);
    }
    vp6_parse_coeff_models_changes(pVP62_00);
    if (pVP62_00->useInterlacing == 1) {
      uVar7 = vp6_ac_get_bits(8);
      pVP62_00->ilProb = uVar7;
    }
    ctx->data_len = len;
    sVar6 = 0;
  }
  return sVar6;
}

