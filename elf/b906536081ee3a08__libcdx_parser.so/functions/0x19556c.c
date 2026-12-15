// 功能：功能未能确认；可见对 realloc、av_new_stream 的调用。
// rea decompile_all
// name: ogg_new_stream
// address: 0x19556c
// body: available
// range: 0x19556c-0x1957cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ogg_new_stream(CdxOggParser *ogg,uint32_t serial)

{
  int id;
  ogg_stream *poVar1;
  uint8_t *puVar2;
  AVStream_conflict *s;
  uint32_t serial_local;
  CdxOggParser *ogg_local;
  AVStream_conflict *st;
  ogg_stream *os;
  int idx;
  
  id = ogg->nstreams;
  ogg->nstreams = id + 1;
  poVar1 = realloc(ogg->streams,(long)ogg->nstreams * 0x1b8);
  ogg->streams = poVar1;
  if (ogg->streams == (ogg_stream *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mrealloc fail\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
             "ogg_new_stream",0xcc);
    }
    id = -1;
  }
  else {
    poVar1 = ogg->streams + id;
    memset(poVar1,0,0x1b8);
    poVar1->firstPacket = 1;
    poVar1->serial = serial;
    poVar1->bufsize = 0xff1b;
    puVar2 = malloc((ulong)poVar1->bufsize);
    poVar1->buf = puVar2;
    if (poVar1->buf == (uint8_t *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mmalloc fail\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
               "ogg_new_stream",0xd8);
      }
      id = -1;
    }
    else {
      poVar1->header = -1;
      poVar1->start_granule = 0xffffffffffffffff;
      s = av_new_stream(ogg,id);
      if (s == (AVStream_conflict *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mav_new_stream fail\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","ogg_new_stream",0xe2);
        }
        id = -1;
      }
      else {
        av_set_pts_info(s,0x40,1,1000000);
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: serial=0x%x, idx=%d\n",_pthread_join,"awplayer","ogg_new_stream",
                 0xe6,serial,id);
        }
      }
    }
  }
  return id;
}

