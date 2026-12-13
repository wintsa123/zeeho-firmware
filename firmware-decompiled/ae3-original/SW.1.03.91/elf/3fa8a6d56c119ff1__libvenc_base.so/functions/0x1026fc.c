// 功能：功能未能确认；可见对 __EncAdapterMemPalloc、__EncAdapterMemFlushCache 的调用。
// rea decompile_all
// name: BitStreamCreate
// address: 0x1026fc
// body: available
// range: 0x1026fc-0x1029fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af6077ec05820279c69b4fac91022282fd2f58a38fe30c390177bed828c2a942
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

BitStreamManager * BitStreamCreate(int nBufferSize,ScMemOpsS *memops,void *veOps,void *pVeopsSelf)

{
  BitStreamManager *__s;
  char *pcVar1;
  StreamInfo *pSVar2;
  void *pVeopsSelf_local;
  void *veOps_local;
  ScMemOpsS *memops_local;
  int nBufferSize_local;
  BitStreamManager *handle;
  char *buffer;
  ScMemOpsS *_memops;
  
  if (nBufferSize < 1) {
    __s = (BitStreamManager *)0x0;
  }
  else {
    pcVar1 = __EncAdapterMemPalloc(memops,nBufferSize,veOps,pVeopsSelf);
    if (pcVar1 == (char *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mpSbmBuf == NULL.\x1b[0m\n",_pthread_mutex_destroy,
               "cedarc","BitStreamCreate",0x2f);
      }
      __s = (BitStreamManager *)0x0;
    }
    else {
      __EncAdapterMemFlushCache(memops,pcVar1,nBufferSize);
      __s = (BitStreamManager *)cdc_malloc(0x98,"BitStreamCreate",0x35);
      if (__s == (BitStreamManager *)0x0) {
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31mpSbm == NULL.\x1b[0m\n",_pthread_mutex_destroy,"cedarc"
                 ,"BitStreamCreate",0x38);
        }
        __EncAdapterMemPfree(memops,pcVar1,veOps,pVeopsSelf);
        __s = (BitStreamManager *)0x0;
      }
      else {
        memset(__s,0,0x98);
        pSVar2 = (StreamInfo *)cdc_malloc(0xc000,"BitStreamCreate",0x40);
        (__s->nBSListQ).pStreamInfos = pSVar2;
        if ((__s->nBSListQ).pStreamInfos == (StreamInfo *)0x0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mcontext->nBSListQ.pStreamInfo == NULL.\x1b[0m\n",
                   _pthread_mutex_destroy,"cedarc","BitStreamCreate",0x44);
          }
          cdc_free(__s);
          __EncAdapterMemPfree(memops,pcVar1,veOps,pVeopsSelf);
          __s = (BitStreamManager *)0x0;
        }
        else {
          memset((__s->nBSListQ).pStreamInfos,0,0xc000);
          pthread_mutex_init((pthread_mutex_t *)&__s->mutex,(pthread_mutexattr_t *)0x0);
          __s->memops = memops;
          __s->veOps = veOps;
          __s->pVeopsSelf = pVeopsSelf;
          __s->pStreamBuffer = pcVar1;
          pcVar1 = __EncAdapterMemGetPhysicAddress(memops,__s->pStreamBuffer);
          __s->pStreamBufferPhyAddr = pcVar1;
          __s->pStreamBufferPhyAddrEnd = __s->pStreamBufferPhyAddr + (long)nBufferSize + -1;
          __s->nStreamBufferSize = nBufferSize;
          __s->nWriteOffset = 0;
          __s->nValidDataSize = 0;
          (__s->nBSListQ).nMaxFrameNum = 0x400;
          (__s->nBSListQ).nValidFrameNum = 0;
          (__s->nBSListQ).nUnReadFrameNum = 0;
          (__s->nBSListQ).nReadPos = 0;
          (__s->nBSListQ).nWritePos = 0;
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: BitStreamCreate OK\n",___gmon_start__,"cedarc","BitStreamCreate"
                   ,0x68);
          }
        }
      }
    }
  }
  return __s;
}

