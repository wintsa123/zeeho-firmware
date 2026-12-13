// 功能：功能未能确认。
// rea decompile_all
// name: ParseAudioCodingMode
// address: 0x1a51b8
// body: available
// range: 0x1a51b8-0x1a5473 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ParseAudioCodingMode
               (DvdIfoT *dvdIfo,PgcIfo *curPgcIfo,cdx_uint8 codingMode,cdx_uint8 indexI,
               cdx_uint8 indexJ)

{
  cdx_uint8 indexJ_local;
  cdx_uint8 indexI_local;
  cdx_uint8 codingMode_local;
  PgcIfo *curPgcIfo_local;
  DvdIfoT *dvdIfo_local;
  
  if (codingMode == '\x03') {
    (dvdIfo->audioIfo).audioCodeMode[(int)(uint)indexJ] = '\x02';
    (dvdIfo->audioIfo).audioPackId[(int)(uint)indexJ] =
         (curPgcIfo->astCtl[(int)(uint)indexI][0] & 3) + 0x1d0;
    return;
  }
  if (codingMode < 4) {
    if (codingMode == '\0') {
      (dvdIfo->audioIfo).audioCodeMode[(int)(uint)indexJ] = '\x05';
      (dvdIfo->audioIfo).audioPackId[(int)(uint)indexJ] = 0x1bd;
      (dvdIfo->audioIfo).audioStreamId[(int)(uint)indexJ] =
           (curPgcIfo->astCtl[(int)(uint)indexI][0] & 3) + 0x80;
      return;
    }
    if (codingMode == '\x02') {
      (dvdIfo->audioIfo).audioCodeMode[(int)(uint)indexJ] = '\x01';
      (dvdIfo->audioIfo).audioPackId[(int)(uint)indexJ] =
           (curPgcIfo->astCtl[(int)(uint)indexI][0] & 3) + 0x1c0;
      return;
    }
  }
  else {
    if (codingMode == '\x04') {
      (dvdIfo->audioIfo).audioCodeMode[(int)(uint)indexJ] = '\n';
      (dvdIfo->audioIfo).audioPackId[(int)(uint)indexJ] = 0x1bd;
      (dvdIfo->audioIfo).audioStreamId[(int)(uint)indexJ] =
           (curPgcIfo->astCtl[(int)(uint)indexI][0] & 3) + 0xa0;
      return;
    }
    if (codingMode == '\x06') {
      (dvdIfo->audioIfo).audioCodeMode[(int)(uint)indexJ] = '\x06';
      (dvdIfo->audioIfo).audioPackId[(int)(uint)indexJ] = 0x1bd;
      (dvdIfo->audioIfo).audioStreamId[(int)(uint)indexJ] =
           (curPgcIfo->astCtl[(int)(uint)indexI][0] & 3) + 0x88;
      return;
    }
  }
  (dvdIfo->audioIfo).audioCodeMode[(int)(uint)indexJ] = '\0';
  return;
}

