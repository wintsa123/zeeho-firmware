// 功能：查找 next_pts。
// rea decompile_all
// name: find_next_pts
// address: 0x1982a8
// body: available
// range: 0x1982a8-0x198563 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_int64 find_next_pts(CdxOggParser *ogg,uint8_t *data,int data_size,int *tmp)

{
  bool bVar1;
  int *tmp_local;
  int data_size_local;
  uint8_t *data_local;
  CdxOggParser *ogg_local;
  cdx_uint32 myTmp_9;
  cdx_uint32 myTmp_7;
  cdx_uint32 myTmp_8;
  cdx_uint64 myTmp_3;
  cdx_uint32 myTmp_6;
  cdx_uint32 myTmp_4;
  cdx_uint32 myTmp_5;
  cdx_uint32 myTmp_2;
  cdx_uint32 myTmp;
  cdx_uint32 myTmp_1;
  ogg_stream *os;
  uint8_t *data_1;
  uint8_t *dataEnd;
  cdx_int64 val;
  int frameFound;
  uint8_t *pkt;
  
  bVar1 = false;
  val = -1;
  *tmp = 0;
  pkt = data;
  do {
    if (data + (long)data_size + -0x11 < pkt) {
LAB_00198534:
      if (bVar1) {
        *tmp = (int)pkt - (int)data;
      }
      return val;
    }
    if ((((*pkt == 0x4f) && (pkt[1] == 0x67)) && (pkt[2] == 0x67)) && (pkt[3] == 0x53)) {
      if (*(uint32_t *)(pkt + 0xe) == ogg->streams[ogg->seekStreamIndex].serial) {
        val = *(cdx_int64 *)(pkt + 6);
        bVar1 = true;
        goto LAB_00198534;
      }
    }
    pkt = pkt + 1;
  } while( true );
}

