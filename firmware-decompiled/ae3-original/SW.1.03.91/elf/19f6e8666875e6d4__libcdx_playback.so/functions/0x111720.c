// 功能：功能未能确认；可见对 calloc、AwMessageQueueCreate__ 的调用。
// rea decompile_all
// name: SubtitleDecCompCreate
// address: 0x111720
// body: available
// range: 0x111720-0x11199b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b252200e4aae9ec1a3a1bdec0b0bd95781299984f14eb05e707d381787e095f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SubtitleDecComp * SubtitleDecCompCreate(void)

{
  int iVar1;
  SubtitleDecComp *__arg;
  AwMessageQueue *pAVar2;
  BaseMsgHandler handler;
  int err;
  SubtitleDecComp *p;
  
  __arg = calloc(1,0x1e0);
  if (__arg == (SubtitleDecComp *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mmemory alloc fail.\x1b[0m\n",_usleep,"awplayer",
             "SubtitleDecCompCreate",0x54);
    }
    __arg = (SubtitleDecComp *)0x0;
  }
  else {
    pAVar2 = (AwMessageQueue *)AwMessageQueueCreate__(4,"SubtitleDecodeMq",0x28);
    __arg->mq = pAVar2;
    if (__arg->mq == (AwMessageQueue *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31msubtitle decoder component create message queue fail.\x1b[0m\n"
               ,_usleep,"awplayer","SubtitleDecCompCreate",0x5b);
      }
      free(__arg);
      __arg = (SubtitleDecComp *)0x0;
    }
    else {
      handler.start = (msgHandlerT)PTR_handleStart_0013e8a8;
      handler.stop = (msgHandlerT)PTR_handleStop_0013e8b0;
      handler.pause = (msgHandlerT)PTR_handlePause_0013e8b8;
      handler.reset = (msgHandlerT)PTR_handleReset_0013e8c0;
      handler.setEos = (msgHandlerT)PTR_handleSetEos_0013e8c8;
      handler.quit = (msgHandlerT)PTR_handleQuit_0013e8d0;
      handler.field_6.continueWork = (msgHandlerT)PTR_doDecode_0013e8d8;
      iVar1 = BaseCompInit(&__arg->base,"subtitle decoder",__arg->mq,&handler);
      if (iVar1 == 0) {
        sem_init((sem_t *)&__arg->streamDataSem,0,0);
        sem_init((sem_t *)&__arg->frameBufferSem,0,0);
        pthread_mutex_init((pthread_mutex_t *)&__arg->streamManagerMutex,(pthread_mutexattr_t *)0x0)
        ;
        __arg->eStatus = PLAYER_STATUS_STOPPED;
        iVar1 = pthread_create(&__arg->sDecodeThread,(pthread_attr_t *)0x0,SubtitleDecodeThread,
                               __arg);
        if (iVar1 != 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31msubtitle decode component create thread fail.\x1b[0m\n"
                   ,_usleep,"awplayer","SubtitleDecCompCreate",0x7a);
          }
          BaseCompDestroy(&__arg->base);
          sem_destroy((sem_t *)&__arg->streamDataSem);
          sem_destroy((sem_t *)&__arg->frameBufferSem);
          pthread_mutex_destroy((pthread_mutex_t *)&__arg->streamManagerMutex);
          AwMessageQueueDestroy(__arg->mq);
          free(__arg);
          __arg = (SubtitleDecComp *)0x0;
        }
      }
      else {
        AwMessageQueueDestroy(__arg->mq);
        free(__arg);
        __arg = (SubtitleDecComp *)0x0;
      }
    }
  }
  return __arg;
}

