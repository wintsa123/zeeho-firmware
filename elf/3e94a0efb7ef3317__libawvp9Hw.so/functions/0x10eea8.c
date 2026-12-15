// 功能：功能未能确认；可见对 FifoPop、FifoPopRevert 的调用。
// rea decompile_all
// name: Vp9BufferQueueGetBuffer
// address: 0x10eea8
// body: available
// range: 0x10eea8-0x10f04b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 56f0d2d87119cd2f6c3adcc78bc77bd75d32860f0d2b023f02b4a957882000cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 Vp9BufferQueueGetBuffer(BufferQueue queue,u32 limit)

{
  u32 limit_local;
  BufferQueue queue_local;
  s32 i;
  FifoRet ret;
  BQueue *q;
  
  q = queue;
  ret = FifoPop(*(FifoInst *)((long)queue + 0x68),(FifoObject *)&i,FIFO_EXCEPTION_ENABLE);
  if (ret == FIFO_EMPTY) {
    if ((uint)q->n_buffers < limit) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mq->n_buffers=%d, limit=%d\n\x1b[0m\n",
               CONCAT44(uRam000000000013006c,_GLOBAL_LOG_LEVEL),"cedarc","Vp9BufferQueueGetBuffer",
               0xbf,(ulong)(uint)q->n_buffers,(ulong)limit);
      }
      return -1;
    }
    ret = FifoPop(q->empty_fifo,(FifoObject *)&i,FIFO_EXCEPTION_DISABLE);
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: ********here2: ret=%d, i=%d\n\n",_close,"cedarc",
             "Vp9BufferQueueGetBuffer",0xc5,ret,i);
    }
  }
  else if (q->n_references[i] != 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31m*******we need return and allocate new buffer\n\x1b[0m\n",
             CONCAT44(uRam000000000013006c,_GLOBAL_LOG_LEVEL),"cedarc","Vp9BufferQueueGetBuffer",
             0xcc);
    }
    FifoPopRevert(q->empty_fifo);
    return -1;
  }
  IncreaseRefCount(q,i);
  return i;
}

