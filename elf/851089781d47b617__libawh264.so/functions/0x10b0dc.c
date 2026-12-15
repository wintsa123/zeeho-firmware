// 功能：功能未能确认；可见对 H264UnnReferencePic、FIFODequeue 的调用。
// rea decompile_all
// name: H264ReferenceRefresh
// address: 0x10b0dc
// body: available
// range: 0x10b0dc-0x10b2db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6f41e86407fb32687858981213d65f7086708e6caa6d909bb93bd353cf2eb2f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void H264ReferenceRefresh(H264Context *hCtx)

{
  long lVar1;
  H264Context *hCtx_local;
  H264MvBufInf *pH264MvBufNode;
  s32 i;
  
  for (i = 0; i < hCtx->nLongRefCount; i = i + 1) {
    if ((i < 0x20) && ((hCtx->frmBufInf).pLongRef[i] != (H264PicInfo *)0x0)) {
      H264UnnReferencePic(hCtx,(hCtx->frmBufInf).pLongRef[i],0);
      (hCtx->frmBufInf).pLongRef[i] = (H264PicInfo *)0x0;
    }
  }
  hCtx->nLongRefCount = 0;
  for (i = 0; i < hCtx->nShortRefCount; i = i + 1) {
    if (i < 0x20) {
      H264UnnReferencePic(hCtx,(hCtx->frmBufInf).pShortRef[i],0);
      (hCtx->frmBufInf).pShortRef[i] = (H264PicInfo *)0x0;
    }
  }
  hCtx->nShortRefCount = 0;
  if (hCtx->pVbv != (SbmInterface *)0x0) {
    while( true ) {
      lVar1 = FIFODequeue(&hCtx->pH264MvBufEmptyQueue);
      if (lVar1 == 0) break;
      usleep(1);
    }
    for (i = 0; i < hCtx->nH264MvBufNum; i = i + 1) {
      (hCtx->pH264MvBufInf[i].pH264MvBufManager)->nCalculateNum = 0xffffffff;
      FIFOEnqueue(&hCtx->pH264MvBufEmptyQueue,hCtx->pH264MvBufInf + i);
    }
  }
  return;
}

