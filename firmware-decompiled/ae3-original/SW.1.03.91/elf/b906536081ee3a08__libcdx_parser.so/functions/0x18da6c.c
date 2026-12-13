// 功能：功能未能确认；可见对 ebml_peek_id、ebml_read_cluster 的调用。
// rea decompile_all
// name: matroska_parse_cluster_time
// address: 0x18da6c
// body: available
// range: 0x18da6c-0x18dbff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_int32 matroska_parse_cluster_time(MatroskaDemuxContext *matroska,cdx_int64 timeUs)

{
  cdx_int64 timeUs_local;
  MatroskaDemuxContext *matroska_local;
  cdx_int64 cluster_len;
  cdx_int64 cur_seek_time;
  cdx_uint32 id;
  cdx_int64 diff_time;
  cdx_int32 flag_1;
  cdx_int32 flag_0;
  cdx_int32 res;
  
  res = 0;
  flag_0 = 0;
  flag_1 = 0;
  cur_seek_time = 0;
  cluster_len = 0;
  while( true ) {
    if (((res != 0) || ((diff_time = cur_seek_time - timeUs, diff_time < 0 && (-4000 < diff_time))))
       || ((0 < diff_time && (diff_time < 4000)))) {
      return 0;
    }
    if (diff_time < -4000) {
      flag_0 = flag_0 + 1;
    }
    else if (4000 < diff_time) {
      flag_1 = flag_1 + 1;
    }
    if ((flag_0 != 0) && (flag_1 != 0)) break;
    id = ebml_peek_id(matroska,&matroska->level_up);
    if (id == 0) {
      return -5;
    }
    if (id == 0x1f43b675) {
      res = ebml_read_cluster(matroska,&id,&cluster_len);
      if (-1 < res) {
        matroska->cluster_time = 0x7fffffffffffffff;
        res = matroska_parse_seek_cluster(matroska,&cur_seek_time,cluster_len);
      }
    }
    else {
      res = ebml_read_skip(matroska);
    }
    if (res < 0) {
      return res;
    }
  }
  return 0;
}

