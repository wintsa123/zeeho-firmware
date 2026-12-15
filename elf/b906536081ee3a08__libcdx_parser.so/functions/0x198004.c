// 功能：功能未能确认；可见对 ogg_packet、ogg_get_duration 的调用。
// rea decompile_all
// name: ogg_read_header
// address: 0x198004
// body: available
// range: 0x198004-0x1982a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ogg_read_header(CdxOggParser *ogg)

{
  int iVar1;
  cdx_uint64 cVar2;
  ogg_stream *poVar3;
  CdxOggParser *ogg_local;
  ogg_stream *os;
  int64_t durationUs;
  int ret;
  int j;
  
  ogg->curidx = -1;
  do {
    iVar1 = ogg_packet(ogg,(int *)0x0,(int *)0x0,(int *)0x0,(int64_t *)0x0);
    if (iVar1 < 0) {
      return iVar1;
    }
  } while (ogg->headers == 0);
  if (_GLOBAL_LOG_LEVEL < 5) {
    printf("%s: %s <%s:%u>: found headers\n",_MD5_Update,"awplayer","ogg_read_header",0x3ed);
  }
  for (j = 0; j < ogg->nstreams; j = j + 1) {
    poVar3 = ogg->streams;
    if (poVar3[j].header < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mHeader parsing failed for stream %d\x1b[0m\n",
               _pthread_mutex_destroy,"awplayer","ogg_read_header",0x3f3,(ulong)(uint)j);
      }
      ogg->streams[j].codec = (ogg_codec *)0x0;
    }
    else if (((poVar3[j].codec != (ogg_codec *)0x0) &&
             (poVar3[j].nb_header < (poVar3[j].codec)->nb_header)) && (_GLOBAL_LOG_LEVEL < 6)) {
      printf("%s: %s <%s:%u>: Headers mismatch for stream %d: expected %d received %d.\n",_usleep,
             "awplayer","ogg_read_header",0x3f7,j,(poVar3[j].codec)->nb_header,poVar3[j].nb_header);
    }
  }
  cVar2 = ogg_get_duration(ogg);
  if ((long)cVar2 < 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mogg_get_duration fail, durationUs = %lld\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","ogg_read_header",0x404,cVar2);
    }
    iVar1 = (int)cVar2;
  }
  else {
    if ((cVar2 == 0) && (_GLOBAL_LOG_LEVEL < 7)) {
      printf("%s: %s <%s:%u>: \x1b[40;31mogg_get_duration durationUs == 0\x1b[0m\n",
             _pthread_mutex_destroy,"awplayer","ogg_read_header",0x409);
    }
    ogg->durationUs = cVar2;
    iVar1 = 0;
  }
  return iVar1;
}

