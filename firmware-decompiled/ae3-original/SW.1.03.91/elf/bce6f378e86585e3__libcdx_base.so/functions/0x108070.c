// 功能：使用互斥锁并通过条件变量通知等待者。
// rea decompile_all
// name: __CdxDeliverPostUS
// address: 0x108070
// body: available
// range: 0x108070-0x1081c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f7fdc21d851f256a2f5b6b86c906eab83218a34ca55a448961acd40de57ed854
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


cdx_int32 __CdxDeliverPostUS(CdxDeliverT *deliver,CdxMessageT *msg,cdx_uint64 timeout)

{
  undefined8 *puVar1;
  cdx_uint64 timeout_local;
  CdxMessageT *msg_local;
  CdxDeliverT *deliver_local;
  CdxEventS *event;
  CdxDeliverImplS *impl;
  CdxDeliverT *__mptr;
  
  if (timeout == 0) {
    CdxQueuePush((CdxQueueT *)deliver[1].ops,msg);
    pthread_mutex_lock((pthread_mutex_t *)(deliver + 5));
    pthread_cond_signal((pthread_cond_t *)(deliver + 0xb));
    pthread_mutex_unlock((pthread_mutex_t *)(deliver + 5));
  }
  else {
    if (gDeliverTimerHdr == (CdxDeliverTimerCtxS *)0x0) {
      DeliverTimerInit();
    }
    puVar1 = AwPalloc((AwPoolT *)0x0,0x38,"./CdxMessage.c",0x93);
    *puVar1 = msg;
    *(int *)(puVar1 + 6) = (int)(timeout / 100000);
    puVar1[1] = deliver;
    CdxListAdd((CdxListNodeS *)(puVar1 + 2),(CdxListS *)(deliver + 2));
    pthread_mutex_lock((pthread_mutex_t *)&gDeliverTimerHdr->timeoutListMutex);
    CdxListAddTail((CdxListNodeS *)(puVar1 + 4),&gDeliverTimerHdr->timeoutList);
    pthread_mutex_unlock((pthread_mutex_t *)&gDeliverTimerHdr->timeoutListMutex);
  }
  return 0;
}

