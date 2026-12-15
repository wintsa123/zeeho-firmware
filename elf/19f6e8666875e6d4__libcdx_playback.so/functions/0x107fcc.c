// 功能：功能未能确认；可见对 dlopen、dlerror 的调用。
// rea decompile_all
// name: AudioDecCompCreate
// address: 0x107fcc
// body: available
// range: 0x107fcc-0x1085a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b252200e4aae9ec1a3a1bdec0b0bd95781299984f14eb05e707d381787e095f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AudioDecComp * AudioDecCompCreate(void)

{
  undefined8 uVar1;
  int iVar2;
  AudioDecComp *__s;
  void *pvVar3;
  undefined8 uVar4;
  long lVar5;
  AwMessageQueue *pAVar6;
  BaseMsgHandler handler;
  void *func;
  AudioDecComp *p;
  void *dst;
  int idx;
  int err;
  
  idx = 0;
  dst = (void *)0x0;
  __s = malloc(800);
  if (__s == (AudioDecComp *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mmemory alloc fail.\x1b[0m\n",_usleep,"awplayer",
             "AudioDecCompCreate",0xc9);
    }
    __s = (AudioDecComp *)0x0;
  }
  else {
    memset(__s,0,800);
    pvVar3 = (void *)dlopen("libadecoder.so",2);
    (__s->AlibItf).mLibHandle = pvVar3;
    uVar1 = _usleep;
    if ((__s->AlibItf).mLibHandle == (void *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        uVar4 = dlerror();
        printf("%s: %s <%s:%u>: \x1b[40;31mlibadecoder.so dlopen fail for %s\x1b[0m\n",uVar1,
               "awplayer","AudioDecCompCreate",0xd1,uVar4);
      }
      free(__s);
      __s = (AudioDecComp *)0x0;
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: libadecoder.so dlopen success, to load internal symbols...\n",
               _pthread_join,"awplayer","AudioDecCompCreate",0xd5);
      }
      err = 0;
      for (; idx < 0x15; idx = idx + 1) {
        dst = (void *)((long)&__s->frameBufferSem + ALIB_FUNCS[idx].offset + 0xb0);
        lVar5 = dlsym((__s->AlibItf).mLibHandle,ALIB_FUNCS[idx].name);
        if (lVar5 == 0) {
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: func(%s) connot link!\n",_InitializeVideoDecoder,"awplayer",
                   "AudioDecCompCreate",0xe0,ALIB_FUNCS[idx].name);
          }
          err = -1;
          break;
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: func(%s) link success...\n",_pthread_join,"awplayer",
                 "AudioDecCompCreate",0xe4,ALIB_FUNCS[idx].name);
        }
        *(long *)dst = lVar5;
      }
      if (dst != &(__s->AlibItf).CheckAudioDecoder) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mCheckAudioDecoder(%p) compare to last offset begin from &p->AlibItf(%p) is different!\x1b[0m\n"
                 ,_usleep,"awplayer","AudioDecCompCreate",0xec,&(__s->AlibItf).CheckAudioDecoder,dst
                );
        }
        err = -1;
      }
      if (err == 0) {
        pAVar6 = (AwMessageQueue *)AwMessageQueueCreate__(4,"AudioDecodeMq",0x28);
        __s->mq = pAVar6;
        if (__s->mq == (AwMessageQueue *)0x0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31maudio decoder component create message queue fail.\x1b[0m\n"
                   ,_usleep,"awplayer","AudioDecCompCreate",0xfc);
          }
          free(__s);
          __s = (AudioDecComp *)0x0;
        }
        else {
          handler.start = (msgHandlerT)PTR_handleStart_0013e7e8;
          handler.stop = (msgHandlerT)PTR_handleStop_0013e7f0;
          handler.pause = (msgHandlerT)PTR_handlePause_0013e7f8;
          handler.reset = (msgHandlerT)PTR_handleReset_0013e800;
          handler.setEos = (msgHandlerT)PTR_handleSetEos_0013e808;
          handler.quit = (msgHandlerT)PTR_handleQuit_0013e810;
          handler.field_6.continueWork = (msgHandlerT)PTR_doDecode_0013e818;
          iVar2 = BaseCompInit(&__s->base,"audio decoder",__s->mq,&handler);
          if (iVar2 == 0) {
            sem_init((sem_t *)&__s->streamDataSem,0,0);
            sem_init((sem_t *)&__s->frameBufferSem,0,0);
            pthread_mutex_init((pthread_mutex_t *)&__s->streamManagerMutex,
                               (pthread_mutexattr_t *)0x0);
            pthread_mutex_init((pthread_mutex_t *)&__s->decoderDestroyMutex,
                               (pthread_mutexattr_t *)0x0);
            __s->eStatus = PLAYER_STATUS_STOPPED;
            iVar2 = pthread_create(&__s->sDecodeThread,(pthread_attr_t *)0x0,AudioDecodeThread,__s);
            if (iVar2 != 0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31maudio decode component create thread fail.\x1b[0m\n"
                       ,_usleep,"awplayer","AudioDecCompCreate",0x11c);
              }
              BaseCompDestroy(&__s->base);
              sem_destroy((sem_t *)&__s->streamDataSem);
              sem_destroy((sem_t *)&__s->frameBufferSem);
              pthread_mutex_destroy((pthread_mutex_t *)&__s->streamManagerMutex);
              pthread_mutex_destroy((pthread_mutex_t *)&__s->decoderDestroyMutex);
              AwMessageQueueDestroy(__s->mq);
              free(__s);
              __s = (AudioDecComp *)0x0;
            }
          }
          else {
            AwMessageQueueDestroy(__s->mq);
            free(__s);
            __s = (AudioDecComp *)0x0;
          }
        }
      }
      else {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mdlclose libadecoder.so for some reason...\x1b[0m\n",
                 _usleep,"awplayer","AudioDecCompCreate",0xf2);
        }
        dlclose((__s->AlibItf).mLibHandle);
        (__s->AlibItf).mLibHandle = (void *)0x0;
        free(__s);
        __s = (AudioDecComp *)0x0;
      }
    }
  }
  return __s;
}

