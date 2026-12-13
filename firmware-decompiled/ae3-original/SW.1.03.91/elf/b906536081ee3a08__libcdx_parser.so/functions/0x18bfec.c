// 功能：功能未能确认；可见对 matroska_parse_block_info、matroska_parse_cluster 的调用。
// rea decompile_all
// name: matroska_read_packet
// address: 0x18bfec
// body: available
// range: 0x18bfec-0x18c1cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

cdx_int32 matroska_read_packet(CdxMkvParser *p)

{
  CdxMkvParser *p_local;
  cdx_uint32 id;
  MatroskaDemuxContext *matroska;
  cdx_int32 res;
  
  matroska = p->priv_data;
  res = 0;
  do {
    while( true ) {
      if (matroska->data_rdy != 0) {
        matroska_parse_block_info(matroska);
        return 0;
      }
      if (matroska->parsing_cluster == 0) break;
      res = matroska_parse_cluster(matroska);
      if (res < 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31m parse cluster error: %d\x1b[0m\n",
                 _pthread_mutex_destroy,"awplayer","matroska_read_packet",0x10c2,(ulong)(uint)res);
        }
        return -5;
      }
    }
    do {
      if (res != 0) break;
      id = ebml_peek_id(matroska,&matroska->level_up);
      if (id == 0) {
        return -5;
      }
      if (matroska->level_up != 0) {
        matroska->level_up = matroska->level_up + -1;
        break;
      }
      if (id == 0x1f43b675) {
        res = ebml_read_master(matroska,&id);
        if (-1 < res) {
          matroska->parsing_cluster = 1;
          matroska->cluster_time = 0x7fffffffffffffff;
          res = matroska_parse_cluster(matroska);
        }
      }
      else {
        res = ebml_read_skip(matroska);
      }
      if (matroska->level_up != 0) {
        matroska->level_up = matroska->level_up + -1;
        break;
      }
      if (res < 0) {
        matroska->done = 1;
        return res;
      }
    } while (matroska->data_rdy != 1);
  } while( true );
}

