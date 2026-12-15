// 功能：功能未能确认；可见对 locatingStsc、readStsz 的调用。
// rea decompile_all
// name: seekVideoSample
// address: 0x132038
// body: available
// range: 0x132038-0x13228b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_int32 seekVideoSample(CdxMovParser *p,MOVContext *c,MOVStreamContext *st,cdx_uint32 sample_num)

{
  uint uVar1;
  cdx_uint32 cVar2;
  int iVar3;
  uint uVar4;
  cdx_int32 cVar5;
  cdx_uint32 cVar6;
  cdx_uint32 sample_num_local;
  MOVStreamContext *st_local;
  MOVContext *c_local;
  CdxMovParser *p_local;
  StscParameter stsc_parameter;
  cdx_int32 chunk_first_sample_ost;
  cdx_int32 sample_in_chunk_ost;
  cdx_int32 ret;
  cdx_int32 i;
  
  (st->mov_idx_curr).stsc_idx = 0;
  memset(&stsc_parameter,0,0x1c);
  stsc_parameter.sample_num = sample_num;
  cVar5 = locatingStsc(&stsc_parameter,p,st);
  if (-1 < cVar5) {
    (st->mov_idx_curr).stsc_samples = stsc_parameter.stsc_samples;
    (st->mov_idx_curr).stsc_end = stsc_parameter.stsc_next - 1;
    uVar1 = stsc_parameter.sample_num -
            (stsc_parameter.stsc_samples_acc - stsc_parameter.samples_in_chunks);
    if (stsc_parameter.stsc_samples == 1) {
      (st->mov_idx_curr).stco_idx = (stsc_parameter.stsc_first + uVar1) - 1;
    }
    else {
      uVar4 = 0;
      if (stsc_parameter.stsc_samples != 0) {
        uVar4 = uVar1 / stsc_parameter.stsc_samples;
      }
      (st->mov_idx_curr).stco_idx = (stsc_parameter.stsc_first + uVar4) - 1;
    }
    (st->mov_idx_curr).chunk_idx = (st->mov_idx_curr).stco_idx;
    cVar2 = uVar1 - (((st->mov_idx_curr).stco_idx - stsc_parameter.stsc_first) + 1) *
                    stsc_parameter.stsc_samples;
    (st->mov_idx_curr).chunk_sample_idx = cVar2;
    if (st->sample_size == 0) {
      (st->mov_idx_curr).stsz_idx = stsc_parameter.sample_num;
      (st->mov_idx_curr).sample_idx = (st->mov_idx_curr).stsz_idx;
      (st->mov_idx_curr).chunk_sample_size = 0;
      iVar3 = stsc_parameter.sample_num - cVar2;
      for (i = 0; i < (int)cVar2; i = i + 1) {
        cVar6 = readStsz(c,st,i * 4 + iVar3 * 4);
        (st->mov_idx_curr).chunk_sample_size = cVar6 + (st->mov_idx_curr).chunk_sample_size;
      }
      (st->mov_idx_curr).stts_idx = 0;
      (st->mov_idx_curr).stts_samples_acc = 0;
      (st->mov_idx_curr).stts_duration_acc = 0;
      cVar5 = locatingStts(p,st);
      if (-1 < cVar5) {
        (st->mov_idx_curr).current_dts =
             (st->mov_idx_curr).stts_duration_acc -
             (ulong)(st->mov_idx_curr).stts_sample_duration *
             (ulong)((st->mov_idx_curr).stts_samples_acc - (st->mov_idx_curr).sample_idx);
        cVar5 = 0;
      }
    }
    else {
      cVar5 = -1;
    }
  }
  return cVar5;
}

