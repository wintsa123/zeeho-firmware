// 功能：功能未能确认；可见对 locatingStts 的调用。
// rea decompile_all
// name: calcStts
// address: 0x133d6c
// body: available
// range: 0x133d6c-0x133f9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_int32 calcStts(CdxMovParser *p,MOVContext *c,MOVStreamContext *st)

{
  cdx_int32 cVar1;
  MOVStreamContext *st_local;
  MOVContext *c_local;
  CdxMovParser *p_local;
  cdx_int32 ret;
  
  cVar1 = locatingStts(p,st);
  if (-1 < cVar1) {
    if ((st->mov_idx_curr).stts_duration_acc <
        (ulong)(st->mov_idx_curr).stts_sample_duration *
        (ulong)((st->mov_idx_curr).stts_samples_acc - (st->mov_idx_curr).sample_idx)) {
      (st->mov_idx_curr).current_dts = 0;
    }
    else {
      (st->mov_idx_curr).current_dts =
           (st->mov_idx_curr).stts_duration_acc -
           (ulong)(st->mov_idx_curr).stts_sample_duration *
           (ulong)((st->mov_idx_curr).stts_samples_acc - (st->mov_idx_curr).sample_idx);
    }
    if ((((st->stsd_type == 1) && (c->is_fragment == 0)) && (st->eCodecFormat != 0x116)) &&
       ((st->ctts_data != (MOVCtts *)0x0 && (st->ctts_index < st->ctts_size)))) {
      (st->mov_idx_curr).current_dts =
           (st->mov_idx_curr).current_dts +
           (long)(st->dts_shift + st->ctts_data[st->ctts_index].duration);
      st->ctts_sample = st->ctts_sample + 1;
      if ((st->ctts_index < st->ctts_size) &&
         (st->ctts_data[st->ctts_index].count == st->ctts_sample)) {
        st->ctts_index = st->ctts_index + 1;
        st->ctts_sample = 0;
      }
    }
    if (st->stsd_type == 3) {
      (st->mov_idx_curr).current_duration = (ulong)(st->mov_idx_curr).stts_sample_duration;
    }
    else {
      (st->mov_idx_curr).current_duration =
           (ulong)(st->mov_idx_curr).stts_sample_duration *
           (ulong)((st->mov_idx_curr).stts_samples_acc - (st->mov_idx_curr).sample_idx);
    }
    cVar1 = 0;
  }
  return cVar1;
}

