// 功能：功能未能确认；可见对 SemTimedWait、memcpy 的调用。
// rea decompile_all
// name: CdcMessageQueueTryGetMessage
// address: 0x103190
// body: available
// range: 0x103190-0x1032b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 22e95132c55c15ba74e72d29d220e12f5cd349281d18adce6a35a924cb0d0bc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int CdcMessageQueueTryGetMessage(CdcMessageQueue *mq,CdcMessage *m,int64_t timeout)

{
  int iVar1;
  MessageNode *pMVar2;
  int64_t timeout_local;
  CdcMessage *m_local;
  CdcMessageQueue *mq_local;
  MessageNode *node;
  MessageQueueContext *mqCtx;
  
  iVar1 = SemTimedWait(&mq->sem,timeout);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)&mq->mutex);
    if (mq->nCount < 1) {
      if (GLOBAL_LOG_LEVEL < LOG_LEVEL_DEBUG) {
        printf("%s: %s <%s:%u>: %s, no message.\n",PTR_s_VERBOSE_00118298,"cedarc",
               "CdcMessageQueueTryGetMessage",0xd3,mq->pName);
      }
      pthread_mutex_unlock((pthread_mutex_t *)&mq->mutex);
      iVar1 = -1;
    }
    else {
      pMVar2 = mq->pHead;
      mq->pHead = pMVar2->next;
      memcpy(m,pMVar2->msg,mq->nMessageSize);
      pMVar2->valid = 0;
      mq->nCount = mq->nCount + -1;
      pthread_mutex_unlock((pthread_mutex_t *)&mq->mutex);
      iVar1 = 0;
    }
  }
  return iVar1;
}

