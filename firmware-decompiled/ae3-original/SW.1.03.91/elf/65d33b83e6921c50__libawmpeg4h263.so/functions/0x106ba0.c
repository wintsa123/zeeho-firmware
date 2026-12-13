// 功能：功能未能确认；可见对 Mp4H263SetVopInfo、Mp4SetSlice 的调用。
// rea decompile_all
// name: mp4_decode_stream_rxg2
// address: 0x106ba0
// body: available
// range: 0x106ba0-0x106ea7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 04ec3a701865a5c3b9404110b2e4cb9b85ce7d843639af79195b6f14e24db3e8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 mp4_decode_stream_rxg2(Mp4DecCtx *ctx,VideoStreamDataInfo *stream)

{
  u8 *puVar1;
  uint uVar2;
  void *pvVar3;
  VideoStreamDataInfo *stream_local;
  Mp4DecCtx *ctx_local;
  u32 slice_len;
  u8 *vbv_end;
  u32 vbv_size;
  u8 *vbv_base;
  Mp4Stream *ld;
  Mp4DecState *s;
  u32 i;
  u8 *pv;
  
  pvVar3 = ctx->s;
  uVar2 = ctx->nStreamBufferSize;
  puVar1 = ctx->pStreamBufferBase + ((ulong)uVar2 - 1);
  Mp4H263SetVopInfo(ctx);
  *(undefined4 *)(*(long *)((long)pvVar3 + 0x40) + 0x2e0) = 0;
  *(undefined4 *)(*(long *)((long)pvVar3 + 0x40) + 0x354) = 0;
  *(undefined4 *)(*(long *)((long)pvVar3 + 0x40) + 0x358) = 0;
  *(undefined4 *)(*(long *)((long)pvVar3 + 0x40) + 0x35c) = 0;
  i = 0;
  while (*(int *)(*(long *)((long)pvVar3 + 0x40) + 0x354) <
         *(int *)(*(long *)((long)pvVar3 + 0x40) + 0x98)) {
    if (*(int *)(*(long *)((long)pvVar3 + 0x40) + 0x364) == 1) {
      *(int *)(*(long *)((long)pvVar3 + 0x38) + 0x28) =
           (int)*(short *)(*(long *)((long)pvVar3 + 0x40) + 0x94);
    }
    if (i != 0) {
      if (*(int *)(*(long *)(*(long *)((long)pvVar3 + 0x30) + 0x58) + (ulong)i * 4) == 0) break;
      pv = (u8 *)(stream->pData +
                 (long)*(int *)(*(long *)(*(long *)((long)pvVar3 + 0x30) + 0x58) + (ulong)i * 4) + 2
                 );
      if (puVar1 < pv) {
        pv = pv + -(ulong)uVar2;
      }
      pv = pv + 1;
      if (puVar1 < pv) {
        pv = pv + -(ulong)uVar2;
      }
      pv = pv + 1;
      if (puVar1 < pv) {
        pv = pv + -(ulong)uVar2;
      }
      pv = pv + 1;
      if (puVar1 < pv) {
        pv = pv + -(ulong)uVar2;
      }
      pv = pv + 1;
      if (puVar1 < pv) {
        pv = pv + -(ulong)uVar2;
      }
      Mp4SetSlice((long)pvVar3 + 0x48,pv);
    }
    Mp4H263GetGobHdr(ctx,i);
    i = i + 1;
  }
  *(int *)((long)pvVar3 + 0x24) = *(int *)((long)pvVar3 + 0x24) + 1;
  if (*(char *)(*(long *)((long)pvVar3 + 0x40) + 2) == '\x02') {
    ctx->bframe_num = ctx->bframe_num + 1;
  }
  else {
    ctx->bframe_num = 0;
  }
  usleep(2);
  return 0;
}

