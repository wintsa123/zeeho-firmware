// 功能：功能未能确认；可见对 AsfPsrCoreIoctrl 的调用。
// rea decompile_all
// name: __AsfPsrSeekTo
// address: 0x122260
// body: available
// range: 0x122260-0x1224d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "CdxParserStatus": Some values do not have unique names */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 __AsfPsrSeekTo(CdxParserT *psr,cdx_int64 timeUs,SeekModeType seekModeType)

{
  SeekModeType seekModeType_local;
  cdx_int64 timeUs_local;
  CdxParserT *psr_local;
  CdxParserT *__mptr;
  int ret;
  AsfParserImplS *impl;
  int i;
  
  ret = 0;
  timeUs_local = timeUs;
  psr_local = psr;
  __mptr = psr;
  impl = (AsfParserImplS *)psr;
  if (_GLOBAL_LOG_LEVEL < 5) {
    printf("%s: %s <%s:%u>: -------seekTo (%.3f)--------\n",_MD5_Update,"awplayer","__AsfPsrSeekTo",
           0x1de,(double)timeUs / 1000000.0);
  }
  pthread_mutex_lock((pthread_mutex_t *)&impl->mutex);
  for (i = 0; i < 5; i = i + 1) {
    impl->videoStore[i].len = 0;
    impl->videoStore[i].intact = 0;
  }
  for (i = 0; i < 7; i = i + 1) {
    impl->audioStore[i].len = 0;
    impl->audioStore[i].intact = 0;
  }
  impl->status = CDX_PLS_IDLE;
  if (timeUs_local < impl->ctx->durationMs * 1000) {
    ret = AsfPsrCoreIoctrl(impl->ctx,2,&timeUs_local);
    if (_GLOBAL_LOG_LEVEL < 5) {
      printf("%s: %s <%s:%u>: -------seekTo done--------\n",_MD5_Update,"awplayer","__AsfPsrSeekTo",
             0x1f8);
    }
    pthread_mutex_unlock((pthread_mutex_t *)&impl->mutex);
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: seekTo (%lld/%lld) ms\n",_usleep,"awplayer","__AsfPsrSeekTo",0x1f1,
             timeUs_local / 1000,impl->ctx->durationMs);
    }
    impl->mErrno = 7;
    pthread_mutex_unlock((pthread_mutex_t *)&impl->mutex);
    ret = 0;
  }
  return ret;
}

