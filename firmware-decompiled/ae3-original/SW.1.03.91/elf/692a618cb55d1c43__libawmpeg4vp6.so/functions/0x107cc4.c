// 功能：功能未能确认；可见对 Mp4Vp6SetVopInfo、CdcVeWaitInterrupt 的调用。
// rea decompile_all
// name: mp4_decode_stream_vp6
// address: 0x107cc4
// body: available
// range: 0x107cc4-0x107e1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: afa681783e3ba5466788966f714838477fd1621be6d013a9c851ad5bd9de6c97
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 mp4_decode_stream_vp6(Mp4DecCtx *ctx)

{
  uint uVar1;
  int iVar2;
  Mp4DecState *s_00;
  Mp4DecCtx *ctx_local;
  int ret;
  u32 vbv_size;
  Mp4Stream *ld;
  Mp4DecState *s;
  u32 hw_off;
  
  s_00 = ctx->s;
  uVar1 = ctx->nStreamBufferSize;
  Mp4Vp6SetVopInfo(ctx);
  s_00->notCodedFrmCnt = 0;
  iVar2 = CdcVeWaitInterrupt((ctx->vconfig).veOpsS,(ctx->vconfig).pVeOpsSelf);
  if (iVar2 == 0) {
    Mp4ClearStatusReg(&ctx->vconfig);
  }
  else {
    Mp4ResetVeCore(ctx);
    Mp4Vp6SetBuffer(s_00);
    Mp4Vp6SetPicSize(s_00);
  }
  hw_off = Mp4GetBitoffset();
  if ((hw_off & 7) != 0) {
    hw_off = hw_off + 7 & 0xfffffff8;
  }
  hw_off = hw_off >> 3;
  if (hw_off < (uint)((int)(s_00->Mp4BitsStream).startptr - (int)(s_00->Mp4BitsStream).buf_start_ptr
                     )) {
    hw_off = hw_off + uVar1;
  }
  for (; uVar1 <= hw_off; hw_off = hw_off - uVar1) {
  }
  (s_00->Mp4BitsStream).rdptr = (s_00->Mp4BitsStream).buf_start_ptr + hw_off;
  s_00->frameCtr = s_00->frameCtr + 1;
  return 0;
}

