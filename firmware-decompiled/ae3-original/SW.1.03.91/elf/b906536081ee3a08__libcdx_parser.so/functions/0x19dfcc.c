// 功能：功能未能确认；可见对 av_mallocz、memcpy 的调用。
// rea decompile_all
// name: vorbis_header
// address: 0x19dfcc
// body: available
// range: 0x19dfcc-0x19e4bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "CodecID": Some values do not have unique names */

int vorbis_header(CdxOggParser *ogg,int idx)

{
  ogg_stream *poVar1;
  uint8_t *puVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  AVStream_conflict *pAVar6;
  void *pvVar7;
  void *pvVar8;
  int idx_local;
  CdxOggParser *ogg_local;
  uint32_t bs1;
  uint32_t bs0;
  uint32_t blocksize_os;
  cdx_uint32 myTmp_8;
  cdx_uint32 myTmp_6;
  cdx_uint32 myTmp_7;
  cdx_uint32 myTmp_5;
  cdx_uint32 myTmp_3;
  cdx_uint32 myTmp_4;
  cdx_uint32 myTmp_2;
  cdx_uint32 myTmp;
  cdx_uint32 myTmp_1;
  cdx_uint8 *p_1;
  oggvorbis_private *p;
  int pkt_type;
  AVStream_conflict *st;
  ogg_stream *os;
  
  poVar1 = ogg->streams + idx;
  pAVar6 = poVar1->stream;
  bVar3 = poVar1->buf[poVar1->pstart];
  if ((bVar3 & 1) == 0) {
    iVar5 = 0;
  }
  else {
    if (poVar1->private == (void *)0x0) {
      pvVar7 = av_mallocz(0x28);
      poVar1->private = pvVar7;
      if (poVar1->private == (void *)0x0) {
        return 0;
      }
    }
    if ((poVar1->psize == 0) || (5 < bVar3)) {
      iVar5 = -1;
    }
    else {
      pvVar7 = poVar1->private;
      iVar5 = (int)(uint)bVar3 >> 1;
      *(uint32_t *)((long)pvVar7 + (long)iVar5 * 4) = poVar1->psize;
      pvVar8 = av_mallocz(poVar1->psize);
      *(void **)((long)pvVar7 + ((long)iVar5 + 2) * 8) = pvVar8;
      memcpy(*(void **)((long)pvVar7 + ((long)iVar5 + 2) * 8),poVar1->buf + poVar1->pstart,
             (ulong)poVar1->psize);
      if (poVar1->buf[poVar1->pstart] == 1) {
        puVar2 = poVar1->buf + (ulong)poVar1->pstart + 7;
        if (poVar1->psize != 0x1e) {
          return -1;
        }
        if ((puVar2[3] != 0 || puVar2[2] != 0) || *(short *)puVar2 != 0) {
          return -1;
        }
        pAVar6->codec->channels = (uint)puVar2[4];
        pAVar6->codec->sample_rate = *(int *)(puVar2 + 5);
        pAVar6->codec->bit_rate = *(int *)(puVar2 + 0xd);
        bVar3 = puVar2[0x15] & 0xf;
        bVar4 = puVar2[0x15] >> 4;
        if (bVar4 < bVar3) {
          return -1;
        }
        if ((bVar3 < 6) || (0xd < bVar4)) {
          return -1;
        }
        if (puVar2[0x16] != 1) {
          return -1;
        }
        pAVar6->codec->codec_type = AVMEDIA_TYPE_AUDIO;
        pAVar6->codec->codec_id = CDX_CODEC_ID_VORBIS;
        ogg->hasAudio = '\x01';
        (pAVar6->time_base).den = pAVar6->codec->sample_rate;
        (pAVar6->time_base).num = 1;
      }
      else if ((poVar1->buf[poVar1->pstart] == 3) && (8 < poVar1->psize)) {
        cdx_vorbis_comment(ogg,&pAVar6->metadata,poVar1->buf + (ulong)poVar1->pstart + 7,
                           poVar1->psize - 8);
      }
      iVar5 = 1;
    }
  }
  return iVar5;
}

