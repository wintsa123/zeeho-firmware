// 功能：加载 NewStsc。
// rea decompile_all
// name: loadNewStsc
// address: 0x1337fc
// body: available
// range: 0x1337fc-0x133a37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 loadNewStsc(MOVContext *c,MOVStreamContext *st)

{
  cdx_uint32 cVar1;
  cdx_uint32 cVar2;
  MOVStreamContext *st_local;
  MOVContext *c_local;
  cdx_int32 idx;
  
  if (((st->mov_idx_curr).stsc_idx < st->stsc_size) &&
     ((st->mov_idx_curr).stsc_end <= (st->mov_idx_curr).chunk_idx)) {
    cVar2 = (st->mov_idx_curr).stsc_idx * 0xc;
    cVar1 = readStsc(c,st,cVar2);
    (st->mov_idx_curr).stsc_first = cVar1 - 1;
    cVar1 = readStsc(c,st,cVar2 + 4);
    (st->mov_idx_curr).stsc_samples = cVar1;
    if ((st->stsd_type == 2) &&
       ((c->chunk_sample_idx_assgin_by_seek != 0 &&
        (c->chunk_sample_idx_assgin_by_seek = 0, _GLOBAL_LOG_LEVEL < 7)))) {
      printf("%s: %s <%s:%u>: \x1b[40;31m***** maybe error here\x1b[0m\n",_pthread_mutex_destroy,
             "awplayer","loadNewStsc",0x5c8);
    }
    (st->mov_idx_curr).stsc_idx = (st->mov_idx_curr).stsc_idx + 1;
    cVar2 = readStsc(c,st,cVar2 + 0xc);
    (st->mov_idx_curr).stsc_end = cVar2 - 1;
    if (st->stsc_size <= (st->mov_idx_curr).stsc_idx) {
      (st->mov_idx_curr).stsc_end = 0x7fffffff;
    }
    if ((st->mov_idx_curr).stsc_end == (st->mov_idx_curr).stsc_first) {
      cVar2 = (st->mov_idx_curr).stsc_idx * 0xc;
      cVar1 = readStsc(c,st,cVar2);
      (st->mov_idx_curr).stsc_first = cVar1 - 1;
      cVar1 = readStsc(c,st,cVar2 + 4);
      (st->mov_idx_curr).stsc_samples = cVar1;
      (st->mov_idx_curr).chunk_sample_idx = 0;
      (st->mov_idx_curr).stsc_idx = (st->mov_idx_curr).stsc_idx + 1;
      cVar2 = readStsc(c,st,cVar2 + 0xc);
      (st->mov_idx_curr).stsc_end = cVar2 - 1;
      if (st->stsc_size <= (st->mov_idx_curr).stsc_idx) {
        (st->mov_idx_curr).stsc_end = 0x7fffffff;
      }
    }
  }
  return 0;
}

