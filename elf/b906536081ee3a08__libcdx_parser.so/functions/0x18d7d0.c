// 功能：功能未能确认；可见对 CdxStreamTell、ebml_peek_id 的调用。
// rea decompile_all
// name: matroska_parse_seek_cluster
// address: 0x18d7d0
// body: available
// range: 0x18d7d0-0x18d97f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 matroska_parse_seek_cluster
                    (MatroskaDemuxContext *matroska,cdx_int64 *timeUs,cdx_int64 cluster_len)

{
  cdx_int64 cluster_len_local;
  cdx_int64 *timeUs_local;
  MatroskaDemuxContext *matroska_local;
  cdx_uint64 num;
  cdx_uint32 id;
  cdx_int64 tell;
  cdx_int64 r_end_tell;
  cdx_int32 res;
  
  res = 0;
  tell = 0;
  r_end_tell = 0;
  tell = CdxStreamTell(matroska->fp);
  while( true ) {
    if (cluster_len <= r_end_tell - tell) {
      return res;
    }
    id = ebml_peek_id(matroska,&matroska->level_up);
    if (id == 0) break;
    if (id == 0xe7) {
      res = ebml_read_uint(matroska,&id,&num);
      if (((-1 < res) &&
          (matroska->cluster_time = num,
          matroska->segment_duration * 1000000 <
          (long)(matroska->cluster_time * matroska->time_scale))) && (_GLOBAL_LOG_LEVEL < 6)) {
        printf("%s: %s <%s:%u>: care! the cluster time is not start from 0\n",_usleep,"awplayer",
               "matroska_parse_seek_cluster",0x1345);
      }
    }
    else {
      res = ebml_read_skip(matroska);
    }
    r_end_tell = CdxStreamTell(matroska->fp);
    *timeUs = (long)(matroska->cluster_time * matroska->time_scale) / 1000000;
  }
  return -5;
}

