// 功能：功能未能确认；可见对 ebml_peek_id、ebml_read_binary_part 的调用。
// rea decompile_all
// name: matroska_parse_cluster
// address: 0x18aa68
// body: available
// range: 0x18aa68-0x18ad07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 matroska_parse_cluster(MatroskaDemuxContext *matroska)

{
  MatroskaDemuxContext *matroska_local;
  cdx_uint64 num;
  cdx_int32 size;
  cdx_uint32 id;
  cdx_int32 res;
  
  res = 0;
  while( true ) {
    if (res != 0) {
      return res;
    }
    id = ebml_peek_id(matroska,&matroska->level_up);
    if (id == 0) {
      matroska->parsing_cluster = 0;
      return -5;
    }
    if (matroska->level_up != 0) {
      matroska->parsing_cluster = 0;
      matroska->level_up = matroska->level_up + -1;
      return res;
    }
    if (id == 0xa3) {
      size = matroska->data_size;
      res = ebml_read_binary_part(matroska,&id,&matroska->data,&size,0x1000);
      if (res == 0) {
        matroska->data_parse = matroska->data + matroska->sector_align;
        matroska->size_parse = size;
        matroska->is_keyframe = -1;
        matroska->blk_duration = 0x8000000000000000;
        res = matroska_parse_block_header(matroska);
      }
    }
    else if (id == 0xe7) {
      res = ebml_read_uint(matroska,&id,&num);
      if (((-1 < res) &&
          (matroska->cluster_time = num,
          matroska->segment_duration * 1000000 <
          (long)(matroska->cluster_time * matroska->time_scale))) && (_GLOBAL_LOG_LEVEL < 6)) {
        printf("%s: %s <%s:%u>: care! the cluster time is not start from 0\n",_usleep,"awplayer",
               "matroska_parse_cluster",0xebe);
      }
    }
    else if (id == 0xa0) {
      res = ebml_read_master(matroska,&id);
      if (-1 < res) {
        res = matroska_parse_blockgroup(matroska);
      }
    }
    else {
      res = ebml_read_skip(matroska);
    }
    if (matroska->level_up != 0) break;
    if (matroska->data_rdy == 1) {
      return res;
    }
  }
  matroska->level_up = matroska->level_up + -1;
  matroska->parsing_cluster = 0;
  return res;
}

