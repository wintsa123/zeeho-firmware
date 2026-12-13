// 功能：功能未能确认；可见对 av_mallocz、memcmp 的调用。
// rea decompile_all
// name: opus_header
// address: 0x19e884
// body: available
// range: 0x19e884-0x19ebaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "CodecID": Some values do not have unique names */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int opus_header(CdxOggParser *ogg,int idx)

{
  ogg_stream *poVar1;
  uint8_t *__s1;
  int iVar2;
  AVStream_conflict *pAVar3;
  void *pvVar4;
  uint8_t *puVar5;
  AVCodecContext_conflict *pAVar6;
  int idx_local;
  CdxOggParser *ogg_local;
  cdx_uint8 *ptr;
  cdx_uint8 *packet;
  AVStream_conflict *st;
  ogg_stream *os;
  oggopus_private *priv;
  
  poVar1 = ogg->streams + idx;
  pAVar3 = poVar1->stream;
  priv = poVar1->private;
  __s1 = poVar1->buf + poVar1->pstart;
  if (priv == (oggopus_private *)0x0) {
    pvVar4 = av_mallocz(0x10);
    poVar1->private = pvVar4;
    priv = poVar1->private;
    if (priv == (oggopus_private *)0x0) {
      return -1;
    }
  }
  if ((poVar1->flags & 2U) == 0) {
    if (priv->need_comments == 0) {
      iVar2 = 0;
    }
    else if ((poVar1->psize < 8) || (iVar2 = memcmp(__s1,"OpusTags",8), iVar2 != 0)) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mTo fix me! Temporary thought it has shut down comment feature\x1b[0m\n"
               ,_pthread_mutex_destroy,"awplayer","opus_header",0x56);
      }
      priv->need_comments = priv->need_comments + -1;
      iVar2 = 1;
    }
    else {
      cdx_vorbis_comment(ogg,&pAVar3->metadata,__s1 + 8,poVar1->psize - 8);
      priv->need_comments = priv->need_comments + -1;
      iVar2 = 1;
    }
  }
  else if ((poVar1->psize < 0x13) || ((__s1[8] & 0xf0) != 0)) {
    iVar2 = -2;
  }
  else {
    pAVar3->codec->channels = (uint)__s1[9];
    pAVar6 = pAVar3->codec;
    puVar5 = av_mallocz(poVar1->psize + 0x20);
    pAVar6->extradata = puVar5;
    if (pAVar3->codec->extradata == (uint8_t *)0x0) {
      pAVar3->codec->extradata_size = 0;
      iVar2 = -3;
    }
    else {
      memset(pAVar3->codec->extradata + poVar1->psize,0,0x20);
      pAVar3->codec->extradata_size = poVar1->psize;
      memcpy(pAVar3->codec->extradata,__s1,(ulong)poVar1->psize);
      pAVar3->codec->sample_rate = 48000;
      (pAVar3->time_base).den = pAVar3->codec->sample_rate;
      (pAVar3->time_base).num = 1;
      priv->need_comments = 1;
      pAVar3->codec->codec_type = AVMEDIA_TYPE_AUDIO;
      pAVar3->codec->codec_id = CDX_CODEC_ID_OPUS;
      ogg->hasAudio = '\x01';
      iVar2 = 1;
    }
  }
  return iVar2;
}

