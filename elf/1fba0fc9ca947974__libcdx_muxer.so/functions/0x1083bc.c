// 功能：功能未能确认；可见对 freeMov、DestroyFsWriter 的调用。
// rea decompile_all
// name: __Mp4MuxerClose
// address: 0x1083bc
// body: available
// range: 0x1083bc-0x1084d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcd03b224cc4f1f47f1d93b64e3e5c68be30b6549fc413c3ab0092fbd122da74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __Mp4MuxerClose(CdxMuxerT *mux)

{
  int iVar1;
  CdxMuxerT *mux_local;
  MuxMOVContext *mov;
  Mp4MuxContext *impl;
  
  if (mux == (CdxMuxerT *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: Mp4MuxContext* is NULL\n\n",_pthread_mutex_destroy,"awplayer",
             "__Mp4MuxerClose",0x1e5);
    }
    iVar1 = -1;
  }
  else {
    if (*(long *)(mux + 2) != 0) {
      free(*(void **)(mux + 2));
      *(undefined8 *)(mux + 2) = 0;
    }
    if (mux[1].ops != (CdxMuxerOpsS *)0x0) {
      freeMov((Mp4MuxContext *)mux);
      mux[1].ops = (CdxMuxerOpsS *)0x0;
    }
    if (mux[2].ops != (CdxMuxerOpsS *)0x0) {
      DestroyFsWriter((CdxFsWriter *)mux[2].ops);
      mux[2].ops = (CdxMuxerOpsS *)0x0;
    }
    if (*(long *)(mux + 1) != 0) {
      *(undefined8 *)(mux + 1) = 0;
    }
    if (mux != (CdxMuxerT *)0x0) {
      free(mux);
    }
    iVar1 = 0;
  }
  return iVar1;
}

