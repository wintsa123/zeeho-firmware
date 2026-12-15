// 功能：功能未能确认；可见对 opus_duration 的调用。
// rea decompile_all
// name: opus_packet
// address: 0x19eca8
// body: available
// range: 0x19eca8-0x19f08b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int opus_packet(CdxOggParser *ogg,int idx)

{
  ogg_stream *poVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  uint32_t uVar7;
  AVStream_conflict *pAVar8;
  void *pvVar9;
  long lVar10;
  uint8_t *puVar11;
  uint8_t *puVar12;
  int idx_local;
  CdxOggParser *ogg_local;
  cdx_int64 skip;
  int ret;
  int d_1;
  int d;
  uint8_t *packet;
  oggopus_private *priv;
  AVStream_conflict *st;
  ogg_stream *os;
  uint8_t *next_pkt;
  uint8_t *last_pkt;
  int duration;
  int seg;
  
  poVar1 = ogg->streams + idx;
  pAVar8 = poVar1->stream;
  pvVar9 = poVar1->private;
  puVar11 = poVar1->buf;
  uVar3 = poVar1->pstart;
  if (poVar1->psize == 0) {
    uVar7 = 0xfffffffe;
  }
  else {
    if (((poVar1->lastpts == 0) || (poVar1->lastpts == -1)) && ((poVar1->flags & 4U) == 0)) {
      puVar12 = poVar1->buf;
      uVar4 = poVar1->pstart;
      seg = poVar1->segp;
      duration = opus_duration(puVar12 + uVar4,poVar1->psize);
      if (duration < 0) {
        return 0;
      }
      next_pkt = puVar12 + uVar4 + poVar1->psize;
      last_pkt = next_pkt;
      for (; seg < poVar1->nsegs; seg = seg + 1) {
        next_pkt = next_pkt + poVar1->segments[seg];
        if ((poVar1->segments[seg] != 0xff) && (next_pkt != last_pkt)) {
          iVar6 = opus_duration(last_pkt,(int)next_pkt - (int)last_pkt);
          if (0 < iVar6) {
            duration = duration + iVar6;
          }
          last_pkt = next_pkt;
        }
      }
      poVar1->lastdts = poVar1->granule - (long)duration;
      lVar10 = (long)poVar1->stream->codec->sample_rate;
      lVar5 = 0;
      if (lVar10 != 0) {
        lVar5 = (poVar1->lastdts * 1000000) / lVar10;
      }
      poVar1->lastpts = lVar5;
    }
    uVar7 = opus_duration(puVar11 + uVar3,poVar1->psize);
    if (-1 < (int)uVar7) {
      poVar1->pduration = uVar7;
      if (poVar1->lastdts != -1) {
        if (pAVar8->start_time == -1) {
          pAVar8->start_time = poVar1->lastdts;
        }
        poVar1->lastdts = poVar1->lastdts - (ulong)*(uint *)((long)pvVar9 + 4);
        *(int64_t *)((long)pvVar9 + 8) = poVar1->lastdts;
      }
      *(ulong *)((long)pvVar9 + 8) = *(long *)((long)pvVar9 + 8) + (ulong)poVar1->pduration;
      if ((poVar1->flags & 4U) != 0) {
        uVar2 = (*(long *)((long)pvVar9 + 8) - poVar1->granule) + (ulong)*(uint *)((long)pvVar9 + 4)
        ;
        if ((long)(ulong)poVar1->pduration < (long)uVar2) {
          uVar2 = (ulong)poVar1->pduration;
        }
        if (0 < (long)uVar2) {
          if ((long)uVar2 < (long)(ulong)poVar1->pduration) {
            uVar7 = poVar1->pduration - (int)uVar2;
          }
          else {
            uVar7 = 1;
          }
          poVar1->pduration = uVar7;
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: Last packet was truncated to %d due to end trimming\n",
                   _pthread_join,"awplayer","opus_packet",0xb1,poVar1->pduration);
          }
        }
      }
      uVar7 = 0;
    }
  }
  return uVar7;
}

