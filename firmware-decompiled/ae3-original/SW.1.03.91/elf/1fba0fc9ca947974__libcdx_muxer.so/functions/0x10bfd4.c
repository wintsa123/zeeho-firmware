// 功能：功能未能确认；可见对 fileWriteFtypTag、findCodecTag 的调用。
// rea decompile_all
// name: Mp4WriteHeader
// address: 0x10bfd4
// body: available
// range: 0x10bfd4-0x10c0fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcd03b224cc4f1f47f1d93b64e3e5c68be30b6549fc413c3ab0092fbd122da74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 Mp4WriteHeader(Mp4MuxContext *s)

{
  cdx_int32 cVar1;
  CdxFsWriter *pb_00;
  MuxMOVContext *mov_00;
  MOVTrack *track_00;
  Mp4MuxContext *s_local;
  MOVTrack *track;
  cdx_int32 ret;
  MuxMOVContext *mov;
  CdxFsWriter *pb;
  cdx_int32 i;
  
  pb_00 = (s->fs_writer_info).mp_fs_writer;
  mov_00 = s->priv_data;
  cVar1 = fileWriteFtypTag(pb_00,s);
  if (cVar1 < 0) {
    s->is_sdcard_disappear = '\x01';
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31msdcard may be disappeared!\x1b[0m\n",_pthread_cond_wait,
             "awplayer","Mp4WriteHeader",0x66e);
    }
    cVar1 = -1;
  }
  else {
    for (i = 0; i < 2; i = i + 1) {
      if (mov_00->tracks[i] != (MOVTrack *)0x0) {
        track_00 = mov_00->tracks[i];
        cVar1 = findCodecTag(track_00);
        track_00->tag = cVar1;
      }
    }
    fileWriteMdatTag(pb_00,mov_00);
    mov_00->free_pos = 0x1c;
    cVar1 = 0;
  }
  return cVar1;
}

