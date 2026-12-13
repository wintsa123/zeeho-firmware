// 功能：功能未能确认；可见对 CdxStreamTell 的调用。
// rea decompile_all
// name: ogg_reset
// address: 0x1971bc
// body: available
// range: 0x1971bc-0x19732f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ogg_reset(CdxOggParser *ogg)

{
  int iVar1;
  cdx_int64 cVar2;
  ogg_stream *poVar3;
  CdxOggParser *ogg_local;
  ogg_stream *os;
  int64_t start_pos;
  int i;
  
  cVar2 = CdxStreamTell(ogg->file);
  if (cVar2 < 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mCdxStreamTell fail\x1b[0m\n",_pthread_mutex_destroy,
             "awplayer","ogg_reset",0x2d1);
    }
    iVar1 = -1;
  }
  else {
    for (i = 0; i < ogg->nstreams; i = i + 1) {
      poVar3 = ogg->streams;
      poVar3[i].bufpos = 0;
      poVar3[i].psize = 0;
      poVar3[i].pstart = 0;
      poVar3[i].granule = -1;
      poVar3[i].lastpts = ogg->seekTimeUs;
      poVar3[i].lastdts = -1;
      poVar3[i].sync_pos = -1;
      poVar3[i].page_pos = 0;
      poVar3[i].segp = 0;
      poVar3[i].nsegs = 0;
      poVar3[i].incomplete = 0;
      poVar3[i].got_data = 0;
      if (cVar2 <= ogg->data_offset) {
        poVar3[i].lastpts = 0;
      }
    }
    ogg->seekTimeUs = -1;
    ogg->page_pos = -1;
    ogg->curidx = -1;
    iVar1 = 0;
  }
  return iVar1;
}

