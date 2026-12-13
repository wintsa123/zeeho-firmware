// 功能：功能未能确认；可见对 H264CheckBsDmaBusy 的调用。
// rea decompile_all
// name: H264ConfigureBitstreamRegister
// address: 0x1050ac
// body: available
// range: 0x1050ac-0x1052b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void H264ConfigureBitstreamRegister(H264DecCtx *h264DecCtx,H264Context *hCtx,u32 nBitLens)

{
  void *pvVar1;
  u32 nBitLens_local;
  H264Context *hCtx_local;
  H264DecCtx *h264DecCtx_local;
  H264Dec *h264Dec;
  
  pvVar1 = h264DecCtx->pH264Dec;
  H264CheckBsDmaBusy(h264DecCtx);
  if (((hCtx->vbvInfo).pReadPtr < (hCtx->vbvInfo).pVbvBuf) &&
     ((hCtx->vbvInfo).pReadPtr = (hCtx->vbvInfo).pVbvBuf, _GLOBAL_LOG_LEVEL < 7)) {
    printf("%s: %s <%s:%u>: \x1b[40;31m*****error1:hCtx->vbvInfo.pReadPtr=%p,hCtx->vbvInfo.pVbvBuf=%p\n\x1b[0m\n"
           ,_GetBufferSize,"cedarc","H264ConfigureBitstreamRegister",0xca,(hCtx->vbvInfo).pReadPtr,
           (hCtx->vbvInfo).pVbvBuf);
  }
  if (((hCtx->vbvInfo).pVbvBufEnd < (hCtx->vbvInfo).pReadPtr) &&
     ((hCtx->vbvInfo).pReadPtr = (hCtx->vbvInfo).pVbvBufEnd, _GLOBAL_LOG_LEVEL < 7)) {
    printf("%s: %s <%s:%u>: \x1b[40;31m*****error2:hCtx->vbvInfo.pReadPtr=%p,hCtx->vbvInfo.pVbvBufEnd=%p\n\x1b[0m\n"
           ,_GetBufferSize,"cedarc","H264ConfigureBitstreamRegister",0xd0,(hCtx->vbvInfo).pReadPtr,
           (hCtx->vbvInfo).pVbvBufEnd);
  }
  *(int *)(*(long *)((long)pvVar1 + 0x18) + 0x34) =
       ((int)(hCtx->vbvInfo).pReadPtr - (int)(hCtx->vbvInfo).pVbvBuf) * 8;
  *(u32 *)(*(long *)((long)pvVar1 + 0x18) + 0x38) = nBitLens;
  *(u32 *)(*(long *)((long)pvVar1 + 0x18) + 0x3c) = (hCtx->vbvInfo).nVbvBufEndPhyAddr;
  *(u32 *)(*(long *)((long)pvVar1 + 0x18) + 0x30) =
       (hCtx->vbvInfo).bVbvDataCtrlFlag << 0x1c | (hCtx->vbvInfo).nVbvBufPhyAddr;
  return;
}

