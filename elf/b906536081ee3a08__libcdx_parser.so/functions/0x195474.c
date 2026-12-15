// 功能：功能未能确认；可见对 av_mallocz、avcodec_alloc_context 的调用。
// rea decompile_all
// name: av_new_stream
// address: 0x195474
// body: available
// range: 0x195474-0x19556b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


AVStream_conflict * av_new_stream(CdxOggParser *ogg,int id)

{
  AVStream_conflict *s;
  AVCodecContext_conflict *pAVar1;
  int id_local;
  CdxOggParser *ogg_local;
  AVRational av_rational;
  AVStream_conflict *st;
  
  s = av_mallocz(0x88);
  if (s == (AVStream_conflict *)0x0) {
    s = (AVStream_conflict *)0x0;
  }
  else {
    pAVar1 = avcodec_alloc_context();
    s->codec = pAVar1;
    s->codec->bit_rate = 0;
    s->id = id;
    s->duration = -1;
    s->start_time = -1;
    s->cur_dts = 0;
    s->first_dts = -1;
    av_set_pts_info(s,0x21,1,90000);
    s->reference_dts = -1;
    s->last_IP_pts = -1;
    (s->sample_aspect_ratio).num = 0;
    (s->sample_aspect_ratio).den = 1;
    ogg->streams[id].stream = s;
  }
  return s;
}

