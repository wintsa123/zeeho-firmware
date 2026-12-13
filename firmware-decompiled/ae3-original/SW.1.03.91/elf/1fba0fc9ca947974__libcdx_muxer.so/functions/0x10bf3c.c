// 功能：设置 PlayTimeLength。
// rea decompile_all
// name: setPlayTimeLength
// address: 0x10bf3c
// body: available
// range: 0x10bf3c-0x10bfd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcd03b224cc4f1f47f1d93b64e3e5c68be30b6549fc413c3ab0092fbd122da74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_int32 setPlayTimeLength(MuxMOVContext *mov)

{
  cdx_uint32 cVar1;
  MOVTrack *pMVar2;
  MuxMOVContext *mov_local;
  MOVTrack *trk;
  int i;
  
  for (i = 0; i < 2; i = i + 1) {
    pMVar2 = mov->tracks[i];
    if (pMVar2 != (MOVTrack *)0x0) {
      pMVar2->track_duration = mov->play_time_length;
      cVar1 = 0;
      if ((ulong)pMVar2->stts_total_num != 0) {
        cVar1 = (cdx_uint32)(pMVar2->track_duration / (long)(ulong)pMVar2->stts_total_num);
      }
      pMVar2->average_duration = cVar1;
    }
  }
  return 0;
}

