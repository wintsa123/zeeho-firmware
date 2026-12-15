// 功能：功能未能确认；可见对 cdc_malloc、cdc_calloc 的调用。
// rea decompile_all
// name: FrameBufferManagerCreate
// address: 0x1015b0
// body: available
// range: 0x1015b0-0x101793 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af6077ec05820279c69b4fac91022282fd2f58a38fe30c390177bed828c2a942
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

FrameBufferManager *
FrameBufferManagerCreate(int num,ScMemOpsS *memops,void *veOps,void *pVeopsSelf)

{
  FrameBufferManager *__s;
  VencInputBufferInfo *pVVar1;
  void *pVeopsSelf_local;
  void *veOps_local;
  ScMemOpsS *memops_local;
  int num_local;
  FrameBufferManager *context;
  int i;
  
  __s = (FrameBufferManager *)cdc_malloc(0xd0,"FrameBufferManagerCreate",0x4f);
  if (__s == (FrameBufferManager *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mmalloc FrameBufferManager fail!\x1b[0m\n",
             _pthread_mutex_destroy,"cedarc","FrameBufferManagerCreate",0x52);
    }
    __s = (FrameBufferManager *)0x0;
  }
  else {
    memset(__s,0,0xd0);
    (__s->inputbuffer_list).max_size = num;
    pVVar1 = (VencInputBufferInfo *)cdc_calloc(0x178,num,"FrameBufferManagerCreate",0x5a);
    (__s->inputbuffer_list).buffer_quene = pVVar1;
    if ((__s->inputbuffer_list).buffer_quene == (VencInputBufferInfo *)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31minputbuffer alloc quene buffer failed\x1b[0m\n",
               _pthread_mutex_destroy,"cedarc","FrameBufferManagerCreate",0x5f);
      }
      cdc_free(__s);
      __s = (FrameBufferManager *)0x0;
    }
    else {
      memset((__s->inputbuffer_list).buffer_quene,0,(long)num * 0x178);
      for (i = 0; i < num; i = i + 1) {
        enqueue(&(__s->inputbuffer_list).empty_quene,(__s->inputbuffer_list).buffer_quene + i);
      }
      __s->memops = memops;
      __s->veops = veOps;
      __s->pVeOpsSelf = pVeopsSelf;
      pthread_mutex_init((pthread_mutex_t *)&(__s->inputbuffer_list).mutex,
                         (pthread_mutexattr_t *)0x0);
    }
  }
  return __s;
}

