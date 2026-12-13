// 功能：功能未能确认；可见对 cdc_free、VideoEngineReopen 的调用。
// rea decompile_all
// name: ReopenVideoEngine
// address: 0x110354
// body: available
// range: 0x110354-0x11065f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8046d0dadc3b448de8775bbb1140dc5dd25d04699bb78315fa4fa0b8f350838
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ReopenVideoEngine(VideoDecoder *pDecoder,VConfig *pVConfig,VideoStreamInfo *pStreamInfo)

{
  int iVar1;
  uint uVar2;
  VideoDecoder pvVar3;
  VideoStreamInfo *pStreamInfo_local;
  VConfig *pVConfig_local;
  VideoDecoder *pDecoder_local;
  VideoDecoderContext *p;
  int ret;
  int i;
  
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: ReopenVideoEngine\n",_CdcMallocCheckFlag,"cedarc","ReopenVideoEngine",
           0x7be);
  }
  if (pDecoder[0x20] == (VideoDecoder)0x0) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: video decoder is not initialized yet, ReopenVideoEngine() fail.\n",
             _VideoEngineGetFbmNum,"cedarc","ReopenVideoEngine",0x7c3);
    }
    iVar1 = -1;
  }
  else {
    if (pDecoder[0x1c] != (VideoDecoder)0x0) {
      cdc_free(pDecoder[0x1c]);
      pDecoder[0x1c] = (VideoDecoder)0x0;
    }
    uVar2 = VideoEngineReopen(pDecoder[0x20],pVConfig,pStreamInfo);
    if ((int)uVar2 < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mVideoEngineReopen result is %d\n\x1b[0m\n",
               _pthread_mutex_init,"cedarc","ReopenVideoEngine",0x7d1,(ulong)uVar2);
      }
      iVar1 = -1;
    }
    else {
      pDecoder[0x23] = (VideoDecoder)0x0;
      pDecoder[0x22] = pDecoder[0x23];
      *(undefined4 *)(pDecoder + 0x21) = 0;
      memcpy(pDecoder,pVConfig,0xc0);
      memcpy(pDecoder + 0x18,pStreamInfo,0x40);
      pStreamInfo->bReOpenEngine = 1;
      pDecoder[0x12] = *(VideoDecoder *)((long)pDecoder[0x20] + 0x1b0);
      pDecoder[0x11] = *(VideoDecoder *)((long)pDecoder[0x20] + 0x1a8);
      if (pStreamInfo->pCodecSpecificData == (char *)0x0) {
        pDecoder[0x1c] = (VideoDecoder)0x0;
        *(undefined4 *)((long)pDecoder + 0xdc) = 0;
      }
      else {
        pvVar3 = (VideoDecoder)
                 cdc_malloc(pStreamInfo->nCodecSpecificDataLen,"ReopenVideoEngine",0x7e0);
        pDecoder[0x1c] = pvVar3;
        if (pDecoder[0x1c] == (VideoDecoder)0x0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mmalloc video codec specific data fail!\x1b[0m\n",
                   _pthread_mutex_init,"cedarc","ReopenVideoEngine",0x7e3);
          }
          return -1;
        }
        memcpy(pDecoder[0x1c],pStreamInfo->pCodecSpecificData,
               (long)pStreamInfo->nCodecSpecificDataLen);
        *(int *)((long)pDecoder + 0xdc) = pStreamInfo->nCodecSpecificDataLen;
      }
      for (i = 0; i < *(int *)(pDecoder + 0x24); i = i + 1) {
        VideoEngineSetSbm(pDecoder[0x20],pDecoder[(long)i + 0x25],i);
      }
      iVar1 = 0;
    }
  }
  return iVar1;
}

