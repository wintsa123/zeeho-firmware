// 功能：功能未能确认；可见对 readStts 的调用。
// rea decompile_all
// name: calcCurrentTime
// address: 0x1317c4
// body: available
// range: 0x1317c4-0x131947 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_uint64 calcCurrentTime(CdxMovParser *p,MOVStreamContext *st,cdx_uint32 curr_sample_idx)

{
  uint uVar1;
  ulong uVar2;
  cdx_uint32 cVar3;
  cdx_uint32 cVar4;
  MOVContext *c_00;
  cdx_uint32 curr_sample_idx_local;
  MOVStreamContext *st_local;
  CdxMovParser *p_local;
  cdx_uint64 current_time;
  cdx_int32 stts_sample_duration;
  cdx_int32 stts_sample_count;
  cdx_int32 idx;
  MOVContext *c;
  
  (st->mov_idx_curr).stts_idx = 0;
  (st->mov_idx_curr).stts_samples_acc = 0;
  (st->mov_idx_curr).stts_duration_acc = 0;
  c_00 = p->privData;
  uVar1 = (st->mov_idx_curr).stts_samples_acc;
  while( true ) {
    if (curr_sample_idx < uVar1) {
      (st->mov_idx_curr).current_dts =
           (st->mov_idx_curr).stts_duration_acc -
           (ulong)(st->mov_idx_curr).stts_sample_duration *
           (ulong)((st->mov_idx_curr).stts_samples_acc - curr_sample_idx);
      uVar2 = 0;
      if ((long)st->time_scale != 0) {
        uVar2 = ((st->mov_idx_curr).current_dts * 1000) / (ulong)(long)st->time_scale;
      }
      return uVar2;
    }
    if (p->exitFlag != 0) break;
    cVar4 = (st->mov_idx_curr).stts_idx * 8;
    cVar3 = readStts(c_00,st,cVar4);
    cVar4 = readStts(c_00,st,cVar4 + 4);
    (st->mov_idx_curr).stts_samples_acc = (st->mov_idx_curr).stts_samples_acc + cVar3;
    (st->mov_idx_curr).stts_duration_acc =
         (st->mov_idx_curr).stts_duration_acc + (long)(int)cVar3 * (long)(int)cVar4;
    (st->mov_idx_curr).stts_sample_duration = cVar4;
    (st->mov_idx_curr).stts_idx = (st->mov_idx_curr).stts_idx + 1;
    uVar1 = (st->mov_idx_curr).stts_samples_acc;
  }
  return 0xffffffffffffffff;
}

