// 功能：功能未能确认；可见对 CdxSemUpUnique、CdxSemDown 的调用。
// rea decompile_all
// name: FsCacheThreadFlush
// address: 0x102b04
// body: available
// range: 0x102b04-0x102cd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcd03b224cc4f1f47f1d93b64e3e5c68be30b6549fc413c3ab0092fbd122da74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 FsCacheThreadFlush(CdxFsWriter *thiz)

{
  cdx_int32 cVar1;
  void *pvVar2;
  CdxFsWriter *thiz_local;
  cdx_uint8 *p_wr_ptr;
  cdx_uint8 *p_rd_ptr;
  FsCacheThreadContext *p_ctx;
  
  pvVar2 = thiz->m_priv;
  if (*(long *)((long)pvVar2 + 0x30) == *(long *)((long)pvVar2 + 0x28)) {
    cVar1 = 0;
  }
  else if (*(int *)((long)pvVar2 + 0x1ac) == 1) {
    cVar1 = -1;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)((long)pvVar2 + 0xa8));
    *(undefined4 *)((long)pvVar2 + 0xa0) = 1;
    CdxSemUpUnique((CdxSemT *)((long)pvVar2 + 0x38));
    pthread_mutex_unlock((pthread_mutex_t *)((long)pvVar2 + 0xa8));
    CdxSemDown((CdxSemT *)((long)pvVar2 + 0xd8));
    if (*(long *)((long)pvVar2 + 0x30) == *(long *)((long)pvVar2 + 0x28)) {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: <F:%s, L:%d>mp_cache=%p, m_read_ptr=%p, m_write_ptr=%p, m_cache_size=%d\n"
               ,_remove,"awplayer","FsCacheThreadFlush",0xd2,"FsCacheThreadFlush",0xd2,
               *(void **)((long)pvVar2 + 8),*(void **)((long)pvVar2 + 0x30),
               *(void **)((long)pvVar2 + 0x28),*(int *)((long)pvVar2 + 0x10));
      }
      cVar1 = 0;
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m(f:%s, l:%d) fatal error! Flush fail[%p][%p]?\x1b[0m\n",
               _pthread_cond_wait,"awplayer","FsCacheThreadFlush",0xcd,"FsCacheThreadFlush",0xcd,
               *(long *)((long)pvVar2 + 0x30),*(long *)((long)pvVar2 + 0x28));
      }
      cVar1 = -1;
    }
  }
  return cVar1;
}

