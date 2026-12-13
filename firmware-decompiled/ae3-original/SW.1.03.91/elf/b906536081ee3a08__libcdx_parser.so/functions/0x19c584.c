// 功能：功能未能确认；可见对 cdx_codec_get_id、bytestream_get_buffer 的调用。
// rea decompile_all
// name: ogm_header
// address: 0x19c584
// body: available
// range: 0x19c584-0x19ce2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "CodecID": Some values do not have unique names */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ogm_header(CdxOggParser *ogg,int idx)

{
  uint *puVar1;
  ulong uVar2;
  CodecID CVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  AVCodecContext_conflict *pAVar7;
  int idx_local;
  CdxOggParser *ogg_local;
  uint8_t acid [5];
  cdx_uint8 *p;
  cdx_uint32 myTmp_25;
  cdx_uint32 myTmp_23;
  cdx_uint32 myTmp_24;
  cdx_uint32 myTmp_22;
  cdx_uint32 myTmp_20;
  cdx_uint32 myTmp_21;
  cdx_uint32 myTmp_29;
  cdx_uint32 myTmp_27;
  cdx_uint32 myTmp_28;
  cdx_uint32 myTmp_26;
  uint64_t spu;
  cdx_uint32 myTmp_19;
  cdx_uint32 myTmp_17;
  cdx_uint32 myTmp_18;
  cdx_uint64 myTmp_13;
  cdx_uint32 myTmp_16;
  cdx_uint32 myTmp_14;
  cdx_uint32 myTmp_15;
  uint64_t time_unit;
  cdx_uint32 myTmp_12;
  cdx_uint32 myTmp_10;
  cdx_uint32 myTmp_11;
  cdx_uint64 myTmp_6;
  cdx_uint32 myTmp_9;
  cdx_uint32 myTmp_7;
  cdx_uint32 myTmp_8;
  uint32_t size;
  cdx_uint32 myTmp_5;
  cdx_uint32 myTmp_3;
  cdx_uint32 myTmp_4;
  int tag_os;
  cdx_uint32 myTmp_2;
  cdx_uint32 myTmp;
  cdx_uint32 myTmp_1;
  int cid_os;
  AVStream_conflict *st;
  ogg_stream *os;
  
  os = ogg->streams + idx;
  st = os->stream;
  p = os->buf + os->pstart;
  if ((*p & 1) == 0) {
    iVar5 = 0;
  }
  else {
    if (*p == 1) {
      if (p[1] == 0x76) {
        st->codec->codec_type = AVMEDIA_TYPE_VIDEO;
        puVar1 = (uint *)(p + 9);
        myTmp_1 = (cdx_uint32)(byte)*puVar1;
        myTmp = (cdx_uint32)(ushort)*puVar1;
        myTmp_2 = (cdx_uint32)p[0xb];
        p = p + 0xd;
        tag_os = *puVar1;
        pAVar7 = st->codec;
        CVar3 = cdx_codec_get_id((AVCodecTag_conflict1 *)ff_codec_bmp_tags,tag_os);
        pAVar7->codec_id = CVar3;
        st->codec->codec_tag = tag_os;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: codec_tag = 0x%x, codec_id = %d\n",_pthread_join,"awplayer",
                 "ogm_header",0x10f,tag_os,st->codec->codec_id);
        }
        ogg->hasVideo = '\x01';
      }
      else if (p[1] == 0x74) {
        st->codec->codec_id = CDX_CODEC_ID_TEXT;
        st->codec->codec_type = AVMEDIA_TYPE_SUBTITLE;
        p = p + 0xd;
        ogg->hasSubTitle = '\x01';
      }
      else {
        st->codec->codec_type = AVMEDIA_TYPE_AUDIO;
        p = p + 9;
        bytestream_get_buffer(&p,acid,4);
        acid[4] = 0;
        lVar4 = strtol((char *)acid,(char **)0x0,0x10);
        cid_os = (int)lVar4;
        pAVar7 = st->codec;
        CVar3 = cdx_codec_get_id((AVCodecTag_conflict1 *)ff_codec_wav_tags,cid_os);
        pAVar7->codec_id = CVar3;
        if (st->codec->codec_id != CDX_CODEC_ID_AAC) {
          st->need_parsing = AVSTREAM_PARSE_OS_FULL;
        }
        ogg->hasAudio = '\x01';
      }
      uVar2 = *(ulong *)(p + 4);
      lVar4 = *(long *)(p + 0xc);
      if (st->codec->codec_type == AVMEDIA_TYPE_VIDEO) {
        st->codec->width = *(int *)(p + 0x20);
        st->codec->height = *(int *)(p + 0x24);
        (st->codec->time_base).num = (int)uVar2;
        (st->codec->time_base).den = (int)lVar4 * 10000000;
        lVar6 = (long)(st->codec->time_base).den;
        lVar4 = 0;
        if (lVar6 != 0) {
          lVar4 = ((long)(st->codec->time_base).num * 1000000) / lVar6;
        }
        st->codec->nFrameDuration = lVar4;
        st->time_base = st->codec->time_base;
      }
      else {
        st->codec->channels = (uint)*(ushort *)(p + 0x20);
        st->codec->bit_rate = *(int *)(p + 0x24) << 3;
        if (uVar2 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = 0;
          if (uVar2 != 0) {
            iVar5 = (int)((ulong)(lVar4 * 10000000) / uVar2);
          }
        }
        st->codec->sample_rate = iVar5;
        (st->time_base).num = 1;
        (st->time_base).den = st->codec->sample_rate;
      }
    }
    else if ((*p == 3) && (8 < os->psize)) {
      cdx_vorbis_comment(ogg,&st->metadata,p + 7,os->psize - 8);
    }
    iVar5 = 1;
  }
  return iVar5;
}

