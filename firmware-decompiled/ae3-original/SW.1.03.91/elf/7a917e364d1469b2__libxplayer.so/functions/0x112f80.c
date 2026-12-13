// 功能：功能未能确认；可见对 GetConfigParamterInt、pthread_mutex_init 的调用。
// rea decompile_all
// name: DemuxCompCreate
// address: 0x112f80
// body: available
// range: 0x112f80-0x113647 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5133acc6a158797a42e8ed861a66c74ea1f2471a559da461bb9748f9e5be5e66
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DemuxComp * DemuxCompCreate(void)

{
  int iVar1;
  DemuxComp *__s;
  DemuxComp pvVar2;
  StreamCache *pSVar3;
  DemuxCompContext *d;
  
  __s = malloc(0x1340);
  if (__s == (DemuxComp *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mmalloc memory fail.\x1b[0m\n",_PlayerRequestStreamBuffer,
             "demuxComponent","DemuxCompCreate",0x1dc);
    }
    __s = (DemuxComp *)0x0;
  }
  else {
    memset(__s,0,0x1340);
    iVar1 = GetConfigParamterInt("start_play_cache_size",0x200);
    *(int *)((long)__s + 0x130c) = iVar1 << 10;
    iVar1 = GetConfigParamterInt("cache_buffer_size",0x5000);
    *(int *)(__s + 0x262) = iVar1 << 10;
    iVar1 = GetConfigParamterInt("cache_buffer_size_live",0x5000);
    *(int *)((long)__s + 0x1314) = iVar1 << 10;
    *(undefined4 *)(__s + 0x263) = 0;
    iVar1 = GetConfigParamterInt("max_start_play_chache_size",0x25800);
    *(int *)((long)__s + 0x131c) = iVar1 << 10;
    iVar1 = GetConfigParamterInt("max_cache_buffer_size",0x32000);
    *(int *)(__s + 0x264) = iVar1 << 10;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: StartPlayCacheSize(%d)\n",_memset,"demuxComponent","DemuxCompCreate",
             0x1e8,*(int *)((long)__s + 0x130c));
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: CacheBufferSize(%d)\n",_memset,"demuxComponent","DemuxCompCreate",
             0x1e9,*(int *)(__s + 0x262));
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: StartPlayCacheTime(%d)\n",_memset,"demuxComponent","DemuxCompCreate",
             0x1ea,*(int *)(__s + 0x263));
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: MaxStartPlayChacheSize(%d)\n",_memset,"demuxComponent",
             "DemuxCompCreate",0x1eb,*(int *)((long)__s + 0x131c));
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: MaxCacheBufferSize(%d)\n",_memset,"demuxComponent","DemuxCompCreate",
             0x1ec,*(int *)(__s + 0x264));
    }
    __s[0x4e] = (DemuxComp)0xf4240;
    *(undefined4 *)((long)__s + 0x132c) = 0;
    pthread_mutex_init((pthread_mutex_t *)(__s + 0x1a),(pthread_mutexattr_t *)0x0);
    sem_init((sem_t *)(__s + 0x20),0,0);
    sem_init((sem_t *)(__s + 0x24),0,0);
    sem_init((sem_t *)(__s + 0x28),0,0);
    sem_init((sem_t *)(__s + 0x2c),0,0);
    sem_init((sem_t *)(__s + 0x30),0,0);
    sem_init((sem_t *)(__s + 0x34),0,0);
    sem_init((sem_t *)(__s + 0x38),0,0);
    sem_init((sem_t *)(__s + 0x44),0,0);
    sem_init((sem_t *)(__s + 0x3c),0,0);
    pthread_mutex_init((pthread_mutex_t *)(__s + 0x255),(pthread_mutexattr_t *)0x0);
    pthread_cond_init((pthread_cond_t *)(__s + 0x25b),(pthread_condattr_t *)0x0);
    pvVar2 = (DemuxComp)AwMessageQueueCreate__(0x40,"demuxComp",0x50);
    __s[0x14] = pvVar2;
    if (__s[0x14] == (DemuxComp)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mAwMessageQueueCreate() return fail.\x1b[0m\n",
               _PlayerRequestStreamBuffer,"demuxComponent","DemuxCompCreate",0x201);
      }
      pthread_mutex_destroy((pthread_mutex_t *)(__s + 0x1a));
      sem_destroy((sem_t *)(__s + 0x20));
      sem_destroy((sem_t *)(__s + 0x24));
      sem_destroy((sem_t *)(__s + 0x28));
      sem_destroy((sem_t *)(__s + 0x2c));
      sem_destroy((sem_t *)(__s + 0x30));
      sem_destroy((sem_t *)(__s + 0x34));
      sem_destroy((sem_t *)(__s + 0x38));
      sem_destroy((sem_t *)(__s + 0x44));
      sem_destroy((sem_t *)(__s + 0x3c));
      free(__s);
      __s = (DemuxComp *)0x0;
    }
    else {
      pvVar2 = (DemuxComp)AwMessageQueueCreate__(0x40,"DemuxComp",0x50);
      __s[0x43] = pvVar2;
      if (__s[0x43] == (DemuxComp)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mAwMessageQueueCreate() return fail.\x1b[0m\n",
                 _PlayerRequestStreamBuffer,"demuxComponent","DemuxCompCreate",0x213);
        }
        AwMessageQueueDestroy(__s[0x14]);
        pthread_mutex_destroy((pthread_mutex_t *)(__s + 0x1a));
        sem_destroy((sem_t *)(__s + 0x20));
        sem_destroy((sem_t *)(__s + 0x24));
        sem_destroy((sem_t *)(__s + 0x28));
        sem_destroy((sem_t *)(__s + 0x2c));
        sem_destroy((sem_t *)(__s + 0x30));
        sem_destroy((sem_t *)(__s + 0x34));
        sem_destroy((sem_t *)(__s + 0x38));
        sem_destroy((sem_t *)(__s + 0x44));
        sem_destroy((sem_t *)(__s + 0x3c));
        free(__s);
        __s = (DemuxComp *)0x0;
      }
      else {
        iVar1 = pthread_create((pthread_t *)(__s + 0x13),(pthread_attr_t *)0x0,DemuxThread,__s);
        if (iVar1 == 0) {
          pSVar3 = StreamCacheCreate();
          __s[0x49] = pSVar3;
          __s[0x267] = (DemuxComp)0x0;
        }
        else {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mcan not create thread for demux component.\x1b[0m\n",
                   _PlayerRequestStreamBuffer,"demuxComponent","DemuxCompCreate",0x225);
          }
          AwMessageQueueDestroy(__s[0x14]);
          AwMessageQueueDestroy(__s[0x43]);
          pthread_mutex_destroy((pthread_mutex_t *)(__s + 0x1a));
          sem_destroy((sem_t *)(__s + 0x20));
          sem_destroy((sem_t *)(__s + 0x24));
          sem_destroy((sem_t *)(__s + 0x28));
          sem_destroy((sem_t *)(__s + 0x2c));
          sem_destroy((sem_t *)(__s + 0x30));
          sem_destroy((sem_t *)(__s + 0x34));
          sem_destroy((sem_t *)(__s + 0x38));
          sem_destroy((sem_t *)(__s + 0x44));
          sem_destroy((sem_t *)(__s + 0x3c));
          free(__s);
          __s = (DemuxComp *)0x0;
        }
      }
    }
  }
  return __s;
}

