// 功能：功能未能确认；可见对 InitFsCacheThreadContext、InitFsSimpleCache 的调用。
// rea decompile_all
// name: CreateFsWriter
// address: 0x106054
// body: available
// range: 0x106054-0x1061ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcd03b224cc4f1f47f1d93b64e3e5c68be30b6549fc413c3ab0092fbd122da74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

CdxFsWriter *
CreateFsWriter(FSWRITEMODE mode,CdxWriterT *p_writer,cdx_uint8 *p_cache,cdx_uint32 n_cache_size,
              cdx_uint32 v_codec)

{
  CdxFsWriter *pCVar1;
  cdx_uint32 v_codec_local;
  cdx_uint8 *p_cache_local;
  CdxWriterT *p_writer_local;
  cdx_uint32 n_cache_size_local;
  FSWRITEMODE mode_local;
  
  if (mode == FSWRITEMODE_CACHETHREAD) {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: fianlally FSWRITEMODE_CACHETHREAD == mode\n\n",_remove,"awplayer",
             "CreateFsWriter",0x2a);
    }
    pCVar1 = InitFsCacheThreadContext(p_writer,p_cache,n_cache_size,v_codec);
  }
  else if (mode == FSWRITEMODE_SIMPLECACHE) {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: fianlally FSWRITEMODE_SIMPLECACHE == mode\n\n",_remove,"awplayer",
             "CreateFsWriter",0x2f);
    }
    pCVar1 = InitFsSimpleCache(p_writer,n_cache_size);
  }
  else if (mode == FSWRITEMODE_DIRECT) {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: fianlally FSWRITEMODE_DIRECT == mode\n\n",_remove,"awplayer",
             "CreateFsWriter",0x34);
    }
    pCVar1 = InitFsDirectWrite(p_writer);
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31m(f:%s, l:%d) not support mode[%d]\x1b[0m\n",
             _pthread_cond_wait,"awplayer","CreateFsWriter",0x39,"CreateFsWriter",0x39,(ulong)mode);
    }
    pCVar1 = (CdxFsWriter *)0x0;
  }
  return pCVar1;
}

