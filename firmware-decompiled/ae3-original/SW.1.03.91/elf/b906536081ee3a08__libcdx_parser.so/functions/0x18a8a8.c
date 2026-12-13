// 功能：功能未能确认；可见对 ebml_peek_id、ebml_read_binary_part 的调用。
// rea decompile_all
// name: matroska_parse_blockgroup
// address: 0x18a8a8
// body: available
// range: 0x18a8a8-0x18aa67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_int32 matroska_parse_blockgroup(MatroskaDemuxContext *matroska)

{
  MatroskaDemuxContext *matroska_local;
  cdx_int32 size;
  cdx_uint32 id;
  cdx_int32 res;
  
  res = 0;
  size = 0;
  matroska->is_keyframe = 1;
  matroska->blk_duration = 0x8000000000000000;
  do {
    if (res != 0) goto LAB_0018aa04;
    id = ebml_peek_id(matroska,&matroska->level_up);
    if (id == 0) {
      res = -5;
      goto LAB_0018aa04;
    }
    if (matroska->level_up != 0) {
      matroska->level_up = matroska->level_up + -1;
      goto LAB_0018aa04;
    }
    if (id == 0xa1) {
      size = matroska->data_size;
      res = ebml_read_binary_part(matroska,&id,&matroska->data,&size,0x1000);
    }
    else {
      if (id == 0xfb) {
        matroska->is_keyframe = 0;
      }
      else if (id == 0x9b) {
        res = ebml_read_uint(matroska,&id,&matroska->blk_duration);
        goto LAB_0018a9d0;
      }
      res = ebml_read_skip(matroska);
    }
LAB_0018a9d0:
  } while (matroska->level_up == 0);
  matroska->level_up = matroska->level_up + -1;
LAB_0018aa04:
  if ((res == 0) && (0 < size)) {
    matroska->data_parse = matroska->data + matroska->sector_align;
    matroska->size_parse = size;
    res = matroska_parse_block_header(matroska);
  }
  return res;
}

