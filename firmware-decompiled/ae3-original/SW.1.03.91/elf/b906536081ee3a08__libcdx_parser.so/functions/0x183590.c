// 功能：功能未能确认；可见对 ebml_read_num、CdxStreamTell 的调用。
// rea decompile_all
// name: ebml_read_element_id
// address: 0x183590
// body: available
// range: 0x183590-0x183703 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_int32 ebml_read_element_id(MatroskaDemuxContext *matroska,cdx_uint32 *id,cdx_int32 *level_up)

{
  ulong uVar1;
  cdx_int32 *level_up_local;
  cdx_uint32 *id_local;
  MatroskaDemuxContext *matroska_local;
  cdx_uint64 total;
  MatroskaLevel *currentLevel;
  cdx_uint64 pos;
  CdxStreamT *pb;
  cdx_int32 read;
  
  if (matroska->peek_id == 0) {
    read = ebml_read_num(matroska,4,&total);
    if (-1 < read) {
      matroska->peek_id = (uint)total | 1 << (ulong)(read * 7 & 0x1f);
      *id = matroska->peek_id;
      if (level_up != (cdx_int32 *)0x0) {
        pb = matroska->fp;
        uVar1 = CdxStreamTell(pb);
        *level_up = 0;
        while ((0 < matroska->num_levels &&
               (matroska->levels[matroska->num_levels + -1].start +
                matroska->levels[matroska->num_levels + -1].length <= uVar1))) {
          matroska->num_levels = matroska->num_levels + -1;
          *level_up = *level_up + 1;
        }
      }
    }
  }
  else {
    if (level_up != (cdx_int32 *)0x0) {
      *level_up = 0;
    }
    *id = matroska->peek_id;
    read = 0;
  }
  return read;
}

