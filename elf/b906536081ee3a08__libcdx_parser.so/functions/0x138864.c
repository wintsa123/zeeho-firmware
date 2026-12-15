// 功能：功能未能确认；可见对 CdxStreamRead、memcpy 的调用。
// rea decompile_all
// name: GetVideoPkt
// address: 0x138864
// body: available
// range: 0x138864-0x138cf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int GetVideoPkt(CdxRemuxParserImplS *impl)

{
  uint uVar1;
  cdx_int32 cVar2;
  int iVar3;
  CdxPacketT *__s;
  void *pvVar4;
  cdx_uint8 *pcVar5;
  CdxRemuxParserImplS *impl_local;
  CdxRtspPktHeaderT ptkHead;
  int ret;
  CdxPacketT *pkt;
  
  while( true ) {
    __s = malloc(0x50);
    if (__s == (CdxPacketT *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mmalloc failed.\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","GetVideoPkt",0x1c8);
      }
      return -1;
    }
    memset(__s,0,0x50);
    ptkHead.length = 0;
    while (ptkHead.length == 0) {
      uVar1 = CdxStreamRead(impl->stream,&ptkHead,0x10);
      if (uVar1 != 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mread failure..., req(%d), ret(%d)\x1b[0m\n",
                 _pthread_mutex_destroy,"awplayer","GetVideoPkt",0x1d7,0x10,(ulong)uVar1);
        }
        if (__s != (CdxPacketT *)0x0) {
          free(__s);
        }
        return -1;
      }
    }
    __s->type = ptkHead.type;
    __s->length = ptkHead.length;
    __s->pts = ptkHead.pts;
    __s->streamIndex = 0;
    if ((__s->type == 1) || (__s->type == 0)) {
      if (__s->type == 1) {
        __s->flags = __s->flags | 6;
      }
      if (__s->type == 0) {
        if ((impl->preVideopts != ptkHead.pts) || (impl->preVideopts == 0)) {
          __s->flags = __s->flags | 2;
        }
        __s->pts = ptkHead.pts;
        impl->preVideopts = ptkHead.pts;
      }
    }
    pvVar4 = malloc((long)__s->length);
    __s->buf = pvVar4;
    if (__s->buf == (void *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mmalloc failed.\x1b[0m\n",_pthread_mutex_destroy,
               "awplayer","GetVideoPkt",0x1fc);
      }
      return -1;
    }
    __s->buflen = __s->length;
    cVar2 = CdxStreamRead(impl->stream,__s->buf,__s->length);
    if (cVar2 != 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mread failed.\x1b[0m\n",_pthread_mutex_destroy,"awplayer",
               "GetVideoPkt",0x203);
      }
      return -1;
    }
    if (0x31 < impl->pktNum) break;
    uVar1 = impl->pktNum;
    impl->pktNum = uVar1 + 1;
    impl->pkts[uVar1] = __s;
    if (__s->type == 0) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: pkt length=%d\n",_pthread_join,"awplayer","GetVideoPkt",0x20f,
               __s->length);
      }
      impl->vdataLen = __s->length;
      pcVar5 = malloc((long)impl->vdataLen);
      impl->vdata = pcVar5;
      if (impl->vdata == (cdx_uint8 *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mmalloc failed.\x1b[0m\n",_pthread_mutex_destroy,
                 "awplayer","GetVideoPkt",0x214);
        }
        iVar3 = -1;
      }
      else {
        memcpy(impl->vdata,__s->buf,(long)impl->vdataLen);
        iVar3 = 0;
      }
      return iVar3;
    }
  }
  if (_GLOBAL_LOG_LEVEL < 7) {
    printf("%s: %s <%s:%u>: \x1b[40;31mpacket num >= MAX_PKT_NUM\x1b[0m\n",_pthread_mutex_destroy,
           "awplayer","GetVideoPkt",0x208);
  }
  return -1;
}

