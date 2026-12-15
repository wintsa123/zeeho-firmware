// 功能：功能未能确认；可见对 DestroyFsWriter 的调用。
// rea decompile_all
// name: __TsMuxerClose
// address: 0x10f1c8
// body: available
// range: 0x10f1c8-0x10f36f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcd03b224cc4f1f47f1d93b64e3e5c68be30b6549fc413c3ab0092fbd122da74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int __TsMuxerClose(CdxMuxerT *mux)

{
  CdxMuxerOpsS *pCVar1;
  CdxMuxerOpsS *__ptr;
  CdxMuxerT *mux_local;
  AVStream *st;
  TsWriter *ts;
  TsMuxContext *impl;
  cdx_int32 i;
  
  pCVar1 = mux[1].ops;
  for (i = 0; i < 2; i = i + 1) {
    __ptr = (&mux[4].ops)[i];
    if (__ptr != (CdxMuxerOpsS *)0x0) {
      if (__ptr[1].writeExtraData != (_func_cdx_int32_CdxMuxerT_ptr_uchar_ptr_int_int *)0x0) {
        free(__ptr[1].writeExtraData);
        __ptr[1].writeExtraData = (_func_cdx_int32_CdxMuxerT_ptr_uchar_ptr_int_int *)0x0;
      }
      free(__ptr);
    }
  }
  if (*(long *)pCVar1->setMediaInfo != 0) {
    free(*(void **)pCVar1->setMediaInfo);
    *(undefined8 *)pCVar1->setMediaInfo = 0;
    free(pCVar1->setMediaInfo);
    pCVar1->setMediaInfo = (_func_cdx_int32_CdxMuxerT_ptr_CdxMuxerMediaInfoT_ptr *)0x0;
  }
  if (*(long *)(mux + 2) != 0) {
    DestroyFsWriter(*(CdxFsWriter **)(mux + 2));
    *(undefined8 *)(mux + 2) = 0;
  }
  if (*(long *)(mux + 1) != 0) {
    *(undefined8 *)(mux + 1) = 0;
  }
  if (*(long *)(mux + 10) != 0) {
    free(*(void **)(mux + 10));
    *(undefined8 *)(mux + 10) = 0;
  }
  if (mux[1].ops != (CdxMuxerOpsS *)0x0) {
    free(mux[1].ops);
    mux[1].ops = (CdxMuxerOpsS *)0x0;
  }
  if (mux[10].ops != (CdxMuxerOpsS *)0x0) {
    free(mux[10].ops);
    mux[10].ops = (CdxMuxerOpsS *)0x0;
  }
  if (mux != (CdxMuxerT *)0x0) {
    free(mux);
  }
  return 0;
}

