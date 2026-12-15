// 功能：功能未能确认；可见对 DemuxCompUseDefaultCacheParams、abort 的调用。
// rea decompile_all
// name: DemuxCompSetCachePolicy
// address: 0x114a7c
// body: available
// range: 0x114a7c-0x114c4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5133acc6a158797a42e8ed861a66c74ea1f2471a559da461bb9748f9e5be5e66
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x114c40 to 0x104b30 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int DemuxCompSetCachePolicy
              (DemuxComp *d,ECACHEPOLICY eCachePolicy,int nStartPlaySize,int nStartPlayTimeMs,
              int nMaxBufferSize)

{
  int iVar1;
  int nMaxBufferSize_local;
  int nStartPlayTimeMs_local;
  int nStartPlaySize_local;
  ECACHEPOLICY eCachePolicy_local;
  DemuxComp *d_local;
  DemuxCompContext *demux;
  
  if (((*(int *)d == 0) || (*(int *)d == 1)) || (*(int *)d == 2)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mnot prepared yet, can not set cache parameter.\x1b[0m\n",
             _PlayerRequestStreamBuffer,"demuxComponent","DemuxCompSetCachePolicy",0x4b0);
    }
    iVar1 = -1;
  }
  else if (*(int *)(d + 1) == 0) {
    if (0 < nStartPlaySize) {
      *(int *)((long)d + 0x130c) = nStartPlaySize;
    }
    if (0 < nStartPlayTimeMs) {
      *(int *)(d + 0x263) = nStartPlayTimeMs;
    }
    if ((0 < nMaxBufferSize) && (nMaxBufferSize <= *(int *)(d + 0x264))) {
      *(int *)(d + 0x262) = nMaxBufferSize;
      *(int *)((long)d + 0x1314) = nMaxBufferSize;
    }
    if (eCachePolicy == CACHE_POLICY_ADAPTIVE) {
      DemuxCompUseDefaultCacheParams((DemuxCompContext *)d);
      *(undefined4 *)(d + 0x4f) = 0;
    }
    else {
      if (eCachePolicy != CACHE_POLICY_SMOOTH) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mno such policy\x1b[0m\n",_PlayerRequestStreamBuffer,
                 "demuxComponent","DemuxCompSetCachePolicy",0x4d5);
        }
                    /* WARNING: Subroutine does not return */
        abort();
      }
      *(undefined4 *)(d + 0x4f) = 2;
      StreamCacheSetSize(d[0x49],*(int *)(d + 0x262),*(int *)(d + 0x262));
    }
    iVar1 = 0;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}

