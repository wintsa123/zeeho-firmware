// 功能：功能未能确认；可见对 cdc_malloc 的调用。
// rea decompile_all
// name: GetSbmInterfaceFrame
// address: 0x11de50
// body: available
// range: 0x11de50-0x11e03f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8046d0dadc3b448de8775bbb1140dc5dd25d04699bb78315fa4fa0b8f350838
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

SbmInterface * GetSbmInterfaceFrame(int nType)

{
  SbmInterface *__s;
  int nType_local;
  SbmFrame *pSbmFrame;
  
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: ******* sbm-type: Frame*******\n",_realloc,"cedarc",
           "GetSbmInterfaceFrame",0x6bd);
  }
  __s = (SbmInterface *)cdc_malloc(0x2d0,"GetSbmInterfaceFrame",0x6bf);
  if (__s == (SbmInterface *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mmalloc for sbm frame struct failed\x1b[0m\n",
             _pthread_mutex_init,"cedarc","GetSbmInterfaceFrame",0x6c2);
    }
    __s = (SbmInterface *)0x0;
  }
  else {
    memset(__s,0,0x2d0);
    __s->init = SbmFrameInit;
    __s->destroy = SbmFrameDestroy;
    __s->reset = SbmFrameReset;
    __s->getBufferSize = SbmFrameGetBufferSize;
    __s->getStreamDataSize = SbmFrameGetStreamDataSize;
    __s->getStreamFrameNum = SbmFrameGetStreamFrameNum;
    __s->getBufferAddress = SbmFrameGetBufferAddress;
    __s->getBufferWritePointer = SbmFrameGetBufferWritePointer;
    __s->getBufferDataInfo = SbmFrameGetBufferDataInfo;
    __s->requestBuffer = SbmFrameRequestBuffer;
    __s->addStream = SbmFrameAddStream;
    __s->requestStream = SbmFrameRequestFramePic;
    __s->returnStream = SbmFrameReturnFramePic;
    __s->flushStream = SbmFrameFlushFramePic;
    __s->bUseNewVeMemoryProgram = 0;
    __s->setEos = SbmFrameSetEos;
    __s->updateProcInfo = SbmFrameUpdateDebugInfo;
    __s->nType = nType;
  }
  return __s;
}

