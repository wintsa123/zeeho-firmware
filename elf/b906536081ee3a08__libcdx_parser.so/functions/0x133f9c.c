// 功能：读取 StreamSample。
// rea decompile_all
// name: readStreamSample
// address: 0x133f9c
// body: available
// range: 0x133f9c-0x134177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_int32 readStreamSample(CdxMovParser *p,MOVStreamContext *st,cdx_uint64 *vas_chunk_ost,
                          cdx_int32 va_sel)

{
  cdx_int32 cVar1;
  cdx_int32 va_sel_local;
  cdx_uint64 *vas_chunk_ost_local;
  MOVStreamContext *st_local;
  CdxMovParser *p_local;
  cdx_uint64 curr_sample_size;
  cdx_int32 ret;
  cdx_uint64 curr_sample_offset;
  MOV_CHUNK *chunk_info;
  MOVContext *c;
  
  c = p->privData;
  chunk_info = &c->chunk_info;
  loadNewStsc(c,st);
  curr_sample_offset = vas_chunk_ost[va_sel] + (ulong)(st->mov_idx_curr).chunk_sample_size;
  calcSampleSize(c,st,vas_chunk_ost,&curr_sample_size,chunk_info);
  cVar1 = calcStts(p,c,st);
  if (-1 < cVar1) {
    chunk_info->type = st->stsd_type;
    chunk_info->offset = curr_sample_offset;
    chunk_info->length = (cdx_uint32)curr_sample_size;
    if (((st->sample_size == 0) || (st->stsd_type == 1)) || (st->stsd_type == 3)) {
      (st->mov_idx_curr).sample_idx = (st->mov_idx_curr).sample_idx + 1;
      (st->mov_idx_curr).chunk_sample_idx = (st->mov_idx_curr).chunk_sample_idx + 1;
    }
    else {
      (st->mov_idx_curr).sample_idx =
           (st->mov_idx_curr).sample_idx + (st->mov_idx_curr).stsc_samples;
      (st->mov_idx_curr).chunk_sample_idx = 0x7fffffff;
    }
    if ((st->mov_idx_curr).stsc_samples <= (st->mov_idx_curr).chunk_sample_idx) {
      (st->mov_idx_curr).chunk_sample_idx = 0;
      (st->mov_idx_curr).stco_idx = (st->mov_idx_curr).stco_idx + 1;
      (st->mov_idx_curr).chunk_idx = (st->mov_idx_curr).chunk_idx + 1;
      (st->mov_idx_curr).chunk_sample_size = 0;
      if (st->stco_size <= (st->mov_idx_curr).stco_idx) {
        st->read_va_end = 1;
      }
    }
    cVar1 = 0;
  }
  return cVar1;
}

