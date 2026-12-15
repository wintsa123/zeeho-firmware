// 功能：功能未能确认；可见对 calloc、pthread_mutex_init 的调用。
// rea decompile_all
// name: CacheManagerCreate
// address: 0x1117e0
// body: available
// range: 0x1117e0-0x1119b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a768dcc461823b223969efc1b79a51bc1dc283444fc1e18d488ed52855f69573
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

HttpCacheManagerT *
CacheManagerCreate(int nCacheNum,int nCacheSize,cdx_int64 nTotal,int nNodeSize,cdx_int64 pos)

{
  pthread_mutex_t *__mutex;
  void *pvVar1;
  cdx_int64 pos_local;
  int nNodeSize_local;
  cdx_int64 nTotal_local;
  int nCacheSize_local;
  int nCacheNum_local;
  HttpCacheManagerT *p;
  
  if (0.0 < (double)nCacheNum * 0.1) {
    __mutex = calloc(1,0x88);
    if (__mutex == (pthread_mutex_t *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mcalloc fail, size=%d.\x1b[0m\n",_pthread_mutex_destroy,
               "httpUtils","CacheManagerCreate",0xf9,0x88);
      }
      __mutex = (pthread_mutex_t *)&((pthread_mutex_t *)0x0)->__data;
    }
    else {
      pvVar1 = calloc((long)nCacheNum,0x88);
      *(void **)((long)__mutex + 0x30) = pvVar1;
      if (*(long *)((long)__mutex + 0x30) == 0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mcalloc fail, nCacheNum=%d\x1b[0m\n",
                 _pthread_mutex_destroy,"httpUtils","CacheManagerCreate",0x100,
                 (ulong)(uint)nCacheNum);
        }
        free(__mutex);
        __mutex = (pthread_mutex_t *)&((pthread_mutex_t *)0x0)->__data;
      }
      else {
        pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
        *(int *)((long)__mutex + 0x3c) = nCacheSize;
        *(int *)((long)__mutex + 0x38) = nCacheNum;
        *(undefined4 *)((long)__mutex + 0x40) = 0;
        *(undefined4 *)((long)__mutex + 0x44) = 0;
        *(int *)((long)__mutex + 0x54) = nCacheSize;
        *(cdx_int64 *)((long)__mutex + 0x48) = nTotal;
        __mutex[2].__data.__lock = nNodeSize;
        *(cdx_int64 *)((long)__mutex + 0x58) = pos;
      }
    }
  }
  else {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: preserve ratio too small.\n",_usleep,"httpUtils","CacheManagerCreate",
             0xf2);
    }
    __mutex = (pthread_mutex_t *)&((pthread_mutex_t *)0x0)->__data;
  }
  return (HttpCacheManagerT *)&__mutex->__data;
}

