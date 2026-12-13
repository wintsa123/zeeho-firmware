// 功能：功能未能确认；可见对 printf、free 的调用。
// rea decompile_all
// name: DeinitFsSimpleCache
// address: 0x105a9c
// body: available
// range: 0x105a9c-0x105bd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcd03b224cc4f1f47f1d93b64e3e5c68be30b6549fc413c3ab0092fbd122da74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 DeinitFsSimpleCache(CdxFsWriter *p_fs_writer)

{
  cdx_int32 cVar1;
  void *__ptr;
  CdxFsWriter *p_fs_writer_local;
  FsSimpleCacheContext *p_context;
  
  if (p_fs_writer == (CdxFsWriter *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31m(f:%s, l:%d) p_fs_writer is NULL!!\x1b[0m\n",
             _pthread_cond_wait,"awplayer","DeinitFsSimpleCache",0xc6,"DeinitFsSimpleCache",0xc6);
    }
    cVar1 = -1;
  }
  else {
    (*p_fs_writer->fsFlush)(p_fs_writer);
    __ptr = p_fs_writer->m_priv;
    if (__ptr == (void *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m(f:%s, l:%d) p_context is NULL!!\x1b[0m\n",
               _pthread_cond_wait,"awplayer","DeinitFsSimpleCache",0xcd,"DeinitFsSimpleCache",0xcd);
      }
      cVar1 = -1;
    }
    else {
      if (*(long *)((long)__ptr + 8) != 0) {
        free(*(void **)((long)__ptr + 8));
        *(undefined8 *)((long)__ptr + 8) = 0;
      }
      free(__ptr);
      p_fs_writer->m_priv = (void *)0x0;
      free(p_fs_writer);
      cVar1 = 0;
    }
  }
  return cVar1;
}

