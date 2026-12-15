// 功能：功能未能确认；可见对 aw_list_count、aw_list_last 的调用。
// rea decompile_all
// name: MovSeekSampleFragment
// address: 0x134bc0
// body: available
// range: 0x134bc0-0x134e63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_int32 MovSeekSampleFragment(CdxMovParser *p,MOVContext *c,cdx_int64 timeUs)

{
  uint uVar1;
  cdx_int32 cVar2;
  void *pvVar3;
  cdx_uint64 cVar4;
  cdx_int64 timeUs_local;
  MOVContext *c_local;
  CdxMovParser *p_local;
  void *item;
  void *item_1;
  cdx_int32 result;
  
  while (uVar1 = aw_list_count(c->Vsamples), uVar1 != 0) {
    pvVar3 = aw_list_last(c->Vsamples);
    aw_list_rem_last(c->Vsamples);
    if (pvVar3 != (void *)0x0) {
      free(pvVar3);
    }
  }
  while (uVar1 = aw_list_count(c->Asamples), uVar1 != 0) {
    pvVar3 = aw_list_last(c->Asamples);
    aw_list_rem_last(c->Asamples);
    if (pvVar3 != (void *)0x0) {
      free(pvVar3);
    }
  }
  if ((p->bDashSegment == 0) && (p->bSmsSegment == 0)) {
    if ((c->has_video != 0) &&
       (cVar2 = movTimeToSampleSidx(p,(int)(timeUs / 1000),(uint)c->video_stream_idx,0), cVar2 < 0))
    {
      return -1;
    }
    if ((c->has_audio != 0) &&
       (cVar2 = movTimeToSampleSidx(p,(int)(timeUs / 1000),(uint)c->audio_stream_idx,1), cVar2 < 0))
    {
      return -1;
    }
    cVar4 = CdxStreamTell(c->fp);
    c->moof_end_offset = cVar4;
  }
  else {
    MovReadSampleFragment(p);
    if ((c->has_video != 0) &&
       (cVar2 = movTimeToSampleSidx(p,(int)(timeUs / 1000),(uint)c->video_stream_idx,0), cVar2 < 0))
    {
      return -1;
    }
    if ((c->has_audio != 0) &&
       (cVar2 = movTimeToSampleSidx(p,(int)(timeUs / 1000),(uint)c->audio_stream_idx,1), cVar2 < 0))
    {
      return -1;
    }
  }
  return 0;
}

