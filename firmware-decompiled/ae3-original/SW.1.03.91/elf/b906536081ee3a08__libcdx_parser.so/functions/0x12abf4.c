// 功能：功能未能确认；可见对 MoovGetLe32 的调用。
// rea decompile_all
// name: _MovParseHdlr
// address: 0x12abf4
// body: available
// range: 0x12abf4-0x12addf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int _MovParseHdlr(MOVContext *c,MOV_atom_t a)

{
  cdx_uint32 cVar1;
  MOVStreamContext *pMVar2;
  MOV_atom_t a_local;
  MOVContext *c_local;
  cdx_uint32 type;
  uint8_t *buffer;
  uint offset;
  MOVStreamContext *st;
  
  pMVar2 = c->streams[c->nb_streams + -1];
  cVar1 = MoovGetLe32(c->moov_buffer + (a.offset + 8));
  if (cVar1 == 0x65646976) {
    (pMVar2->codec).codecType = CODEC_TYPE_VIDEO;
    c->has_video = c->has_video + 1;
    c->ptr_fpsr->hasVideo = c->ptr_fpsr->hasVideo + '\x01';
    c->basetime[0] = pMVar2->basetime;
  }
  else if (cVar1 == 0x6e756f73) {
    if (c->has_audio < 0x20) {
      (pMVar2->codec).codecType = CODEC_TYPE_AUDIO;
      c->has_audio = c->has_audio + 1;
      c->ptr_fpsr->hasAudio = c->ptr_fpsr->hasAudio + '\x01';
    }
  }
  else if (((cVar1 == 0x74786574) || (cVar1 == 0x70627573)) && (c->has_subtitle < 0x20)) {
    (pMVar2->codec).codecType = CODEC_TYPE_SUBTITLE;
    c->has_subtitle = c->has_subtitle + 1;
    c->ptr_fpsr->hasSubTitle = c->ptr_fpsr->hasSubTitle + '\x01';
  }
  return 0;
}

