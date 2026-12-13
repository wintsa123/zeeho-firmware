// 功能：功能未能确认；可见对 stsdGetVideoTagSize、writeBe32Stream 的调用。
// rea decompile_all
// name: stsdWriteVideoTag
// address: 0x10945c
// body: available
// range: 0x10945c-0x1095f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcd03b224cc4f1f47f1d93b64e3e5c68be30b6549fc413c3ab0092fbd122da74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_int32 stsdWriteVideoTag(CdxFsWriter *pb,MOVTrack *track)

{
  cdx_uint32 val;
  size_t sVar1;
  MOVTrack *track_local;
  CdxFsWriter *pb_local;
  cdx_int8 compressor_name [32];
  cdx_uint32 video_tag_size;
  
  val = stsdGetVideoTagSize(track);
  writeBe32Stream(pb,val);
  writeLe32Stream(pb,track->tag);
  writeBe32Stream(pb,0);
  writeBe16Stream(pb,0);
  writeBe16Stream(pb,1);
  writeBe16Stream(pb,0);
  writeBe16Stream(pb,0);
  writeBe32Stream(pb,0);
  writeBe32Stream(pb,0);
  writeBe32Stream(pb,0);
  writeBe16Stream(pb,(track->enc).width);
  writeBe16Stream(pb,(track->enc).height);
  writeBe32Stream(pb,0x480000);
  writeBe32Stream(pb,0x480000);
  writeBe32Stream(pb,0);
  writeBe16Stream(pb,1);
  memset(compressor_name,0,0x20);
  sVar1 = strlen(compressor_name);
  writeByteStream(pb,(cdx_int32)sVar1);
  writeBufferStream(pb,compressor_name,0x1f);
  writeBe16Stream(pb,0x18);
  writeBe16Stream(pb,0xffff);
  if (track->tag == 0x31637661) {
    videoWriteAvccTag(pb,track);
  }
  else if (track->tag == 0x7634706d) {
    videoWriteEsdsTag(pb,track);
  }
  return val;
}

