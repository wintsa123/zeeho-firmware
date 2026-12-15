// 功能：功能未能确认；可见对 readStsz 的调用。
// rea decompile_all
// name: calcSampleSize
// address: 0x133a38
// body: available
// range: 0x133a38-0x133d6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_int32 calcSampleSize(MOVContext *c,MOVStreamContext *st,cdx_uint64 *vas_chunk_ost,
                        cdx_uint64 *curr_sample_size,MOV_CHUNK *chunk_info)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  cdx_int32 cVar4;
  cdx_uint32 cVar5;
  ulong uVar6;
  MOV_CHUNK *chunk_info_local;
  cdx_uint64 *curr_sample_size_local;
  cdx_uint64 *vas_chunk_ost_local;
  MOVStreamContext *st_local;
  MOVContext *c_local;
  
  if (((st->sample_size == 0) || (st->stsd_type == 1)) || (st->stsd_type == 3)) {
    cVar5 = readStsz(c,st,(st->mov_idx_curr).stsz_idx << 2);
    *curr_sample_size = (ulong)cVar5;
    (st->mov_idx_curr).chunk_sample_size =
         (st->mov_idx_curr).chunk_sample_size + (int)*curr_sample_size;
    (st->mov_idx_curr).stsz_idx = (st->mov_idx_curr).stsz_idx + 1;
  }
  else if (st->sample_size < 2) {
    if (st->samples_per_frame != 0) {
      uVar2 = (st->mov_idx_curr).stsc_samples * st->bytes_per_frame;
      uVar1 = st->samples_per_frame;
      uVar3 = 0;
      if (uVar1 != 0) {
        uVar3 = uVar2 / uVar1;
      }
      if (uVar2 == uVar3 * uVar1) {
        uVar1 = 0;
        if (st->samples_per_frame != 0) {
          uVar1 = ((st->mov_idx_curr).stsc_samples * st->bytes_per_frame) / st->samples_per_frame;
        }
        *curr_sample_size = (ulong)uVar1;
        (st->mov_idx_curr).chunk_sample_size =
             (st->mov_idx_curr).chunk_sample_size + (int)*curr_sample_size;
        return 0;
      }
    }
    if (st->sample_size == 1) {
      if (st->audio_sample_size == 0) {
        *curr_sample_size = (ulong)((st->mov_idx_curr).stsc_samples * st->sample_size);
      }
      else {
        *curr_sample_size = (ulong)((st->mov_idx_curr).stsc_samples * st->audio_sample_size);
      }
      (st->mov_idx_curr).chunk_sample_size =
           (st->mov_idx_curr).chunk_sample_size + (int)*curr_sample_size;
    }
    else if (c->nb_streams < 3) {
      *curr_sample_size = *vas_chunk_ost - vas_chunk_ost[1];
      (st->mov_idx_curr).chunk_sample_size =
           (st->mov_idx_curr).chunk_sample_size + (int)*curr_sample_size;
    }
    else {
      *curr_sample_size = 0;
    }
  }
  else {
    if ((st->eCodecFormat == 10) && (st->audio_sample_size != 0)) {
      if (st->sample_size != 0) {
        st->audio_sample_size = st->sample_size;
      }
      *curr_sample_size = (ulong)((st->mov_idx_curr).stsc_samples * st->audio_sample_size);
    }
    else {
      *curr_sample_size = (ulong)((st->mov_idx_curr).stsc_samples * st->sample_size);
    }
    (st->mov_idx_curr).chunk_sample_size =
         (st->mov_idx_curr).chunk_sample_size + (int)*curr_sample_size;
    if ((1 < (st->mov_idx_curr).stsc_samples) && (st->eCodecFormat == 4)) {
      chunk_info->cycle_to = (st->mov_idx_curr).stsc_samples;
      uVar6 = (ulong)(st->mov_idx_curr).stsc_samples;
      cVar4 = 0;
      if (uVar6 != 0) {
        cVar4 = (cdx_int32)(*curr_sample_size / uVar6);
      }
      chunk_info->audio_segsz = cVar4;
      chunk_info->no_completed_read = 1;
    }
  }
  return 0;
}

