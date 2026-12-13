// 功能：功能未能确认；可见对 cdc_calloc、FifoInit 的调用。
// rea decompile_all
// name: Vp9BufferQueueInitialize
// address: 0x10ecd4
// body: available
// range: 0x10ecd4-0x10ee0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 56f0d2d87119cd2f6c3adcc78bc77bd75d32860f0d2b023f02b4a957882000cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

BufferQueue Vp9BufferQueueInitialize(s32 n_buffers)

{
  FifoRet FVar1;
  int *param5;
  s32 n_buffers_local;
  FifoRet ret;
  BQueue *q;
  s32 i;
  
  param5 = (int *)cdc_calloc(1,0x70,"Vp9BufferQueueInitialize",0x74);
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: calloc BQueue, q = %p, size = %d\n",_getpagesize,"cedarc",
           "Vp9BufferQueueInitialize",0x75,param5,0x70);
  }
  if (param5 == (int *)0x0) {
    param5 = (int *)0x0;
  }
  else {
    FVar1 = FifoInit(n_buffers,(FifoInst *)(param5 + 0x1a));
    if (FVar1 == FIFO_OK) {
      for (i = 0; i < n_buffers; i = i + 1) {
        FVar1 = FifoPush(*(FifoInst *)(param5 + 0x1a),(FifoObject)(long)i,FIFO_EXCEPTION_ENABLE);
        if (FVar1 != FIFO_OK) {
          Vp9BufferQueueRelease(param5);
          return (BufferQueue)0x0;
        }
        *param5 = *param5 + 1;
      }
      Vp9BufferQueueResetReferences(param5);
    }
    else {
      Vp9BufferQueueRelease(param5);
      param5 = (int *)0x0;
    }
  }
  return param5;
}

