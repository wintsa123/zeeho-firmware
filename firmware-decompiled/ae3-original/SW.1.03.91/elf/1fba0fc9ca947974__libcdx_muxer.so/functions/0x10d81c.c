// 功能：功能未能确认；可见对 Mp4WritePacket、setPlayTimeLength 的调用。
// rea decompile_all
// name: Mp4WriteTrailer
// address: 0x10d81c
// body: available
// range: 0x10d81c-0x10d93f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcd03b224cc4f1f47f1d93b64e3e5c68be30b6549fc413c3ab0092fbd122da74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 Mp4WriteTrailer(Mp4MuxContext *s)

{
  cdx_int32 cVar1;
  MuxMOVContext *mov_00;
  CdxFsWriter *pb_00;
  Mp4MuxContext *s_local;
  CdxMuxerPacketT pkt;
  cdx_int64 filesize;
  CdxFsWriter *pb;
  MuxMOVContext *mov;
  
  mov_00 = s->priv_data;
  pb_00 = (s->fs_writer_info).mp_fs_writer;
  pkt.buf = (void *)0x0;
  pkt.buflen = 0;
  pkt.streamIndex = -1;
  pkt.pts = mov_00->tracks[0]->last_pts + 0x21;
  Mp4WritePacket(s,&pkt);
  if (mov_00->play_time_length != 0) {
    setPlayTimeLength(mov_00);
  }
  fileWriteMoovTag(pb_00,mov_00);
  (*pb_00->fsSeek)(pb_00,mov_00->mdat_pos,0);
  cVar1 = writeBe32Stream(pb_00,(int)mov_00->mdat_size + 8);
  if (cVar1 < 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mMp4WriteTrailer failed\n\x1b[0m\n",_pthread_cond_wait,
             "awplayer","Mp4WriteTrailer",0x807);
    }
    cVar1 = -1;
  }
  else {
    (*pb_00->fsFlush)(pb_00);
    cVar1 = 0;
  }
  return cVar1;
}

