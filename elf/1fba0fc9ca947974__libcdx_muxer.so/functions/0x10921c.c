// 功能：功能未能确认；可见对 videoGetEsdsTagSize、calDescrLength 的调用。
// rea decompile_all
// name: videoWriteEsdsTag
// address: 0x10921c
// body: available
// range: 0x10921c-0x1093d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcd03b224cc4f1f47f1d93b64e3e5c68be30b6549fc413c3ab0092fbd122da74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_int32 videoWriteEsdsTag(CdxFsWriter *pb,MOVTrack *track)

{
  cdx_uint32 val;
  cdx_uint32 cVar1;
  cdx_uint32 cVar2;
  cdx_uint32 cVar3;
  MOVTrack *track_local;
  CdxFsWriter *pb_local;
  cdx_int32 dec_spec_info_len;
  cdx_uint32 esds_tag_size;
  
  val = videoGetEsdsTagSize(track);
  if (track->vos_len == 0) {
    cVar1 = 0;
  }
  else {
    cVar1 = calDescrLength(track->vos_len);
  }
  writeBe32Stream(pb,val);
  writeTagStream(pb,"esds");
  writeBe32Stream(pb,0);
  cVar2 = calDescrLength(cVar1 + 0xd);
  cVar3 = calDescrLength(1);
  writeDescrStream(pb,3,cVar2 + cVar3 + 3);
  writeBe16Stream(pb,track->track_id);
  writeByteStream(pb,0);
  writeDescrStream(pb,4,cVar1 + 0xd);
  writeByteStream(pb,(track->enc).codec_id);
  if ((track->enc).codec_type == CODEC_TYPE_AUDIO) {
    writeByteStream(pb,0x15);
  }
  else {
    writeByteStream(pb,0x11);
  }
  writeByteStream(pb,0);
  writeBe16Stream(pb,0);
  writeBe32Stream(pb,0);
  writeBe32Stream(pb,0);
  if (track->vos_len != 0) {
    writeDescrStream(pb,5,track->vos_len);
    writeBufferStream(pb,track->vos_data,track->vos_len);
  }
  writeDescrStream(pb,6,1);
  writeByteStream(pb,2);
  return val;
}

