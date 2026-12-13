// 功能：功能未能确认；可见对 moovGetMvhdTagSize、writeBe32Stream 的调用。
// rea decompile_all
// name: moovWriteMvhdTag
// address: 0x10b784
// body: available
// range: 0x10b784-0x10b9c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcd03b224cc4f1f47f1d93b64e3e5c68be30b6549fc413c3ab0092fbd122da74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_int32 moovWriteMvhdTag(CdxFsWriter *pb,MuxMOVContext *mov)

{
  cdx_uint32 val;
  MuxMOVContext *mov_local;
  CdxFsWriter *pb_local;
  cdx_uint32 mvhd_tag_size;
  cdx_int32 i;
  cdx_int32 max_track_id;
  
  max_track_id = 1;
  for (i = 0; i < 2; i = i + 1) {
    if ((mov->tracks[i] != (MOVTrack *)0x0) && (max_track_id < mov->tracks[i]->track_id)) {
      max_track_id = mov->tracks[i]->track_id;
    }
  }
  val = moovGetMvhdTagSize();
  writeBe32Stream(pb,val);
  writeTagStream(pb,"mvhd");
  writeByteStream(pb,0);
  writeBe24Stream(pb,0);
  writeBe32Stream(pb,(cdx_uint32)mov->create_time);
  writeBe32Stream(pb,(cdx_uint32)mov->create_time);
  writeBe32Stream(pb,mov->mov_timescale);
  writeBe32Stream(pb,(cdx_uint32)mov->tracks[0]->track_duration);
  writeBe32Stream(pb,0x10000);
  writeBe16Stream(pb,0x100);
  writeBe16Stream(pb,0);
  writeBe32Stream(pb,0);
  writeBe32Stream(pb,0);
  writeBe32Stream(pb,0x10000);
  writeBe32Stream(pb,0);
  writeBe32Stream(pb,0);
  writeBe32Stream(pb,0);
  writeBe32Stream(pb,0x10000);
  writeBe32Stream(pb,0);
  writeBe32Stream(pb,0);
  writeBe32Stream(pb,0);
  writeBe32Stream(pb,0x40000000);
  writeBe32Stream(pb,0);
  writeBe32Stream(pb,0);
  writeBe32Stream(pb,0);
  writeBe32Stream(pb,0);
  writeBe32Stream(pb,0);
  writeBe32Stream(pb,0);
  writeBe32Stream(pb,max_track_id + 1);
  return val;
}

