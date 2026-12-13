// 功能：功能未能确认；可见对 CdcMessageQueueTryGetMessage、CopySbmFrameData 的调用。
// rea decompile_all
// name: ProcessThread
// address: 0x11db7c
// body: available
// range: 0x11db7c-0x11de4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8046d0dadc3b448de8775bbb1140dc5dd25d04699bb78315fa4fa0b8f350838
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * ProcessThread(void *pThreadData)

{
  long *plVar1;
  int iVar2;
  FiFoQueueInst *p;
  void *pThreadData_local;
  CdcMessage msg;
  sem_t *replySem;
  SbmFrameBufferNode *pSbmFrameBufferNode;
  DetectFramePicInfo *pDetectInfo;
  SbmFrame *pSbm;
  
  plVar1 = (long *)((long)pThreadData + 0x198);
  memset(&msg,0,0x28);
  while( true ) {
    do {
      iVar2 = CdcMessageQueueTryGetMessage(*(undefined8 *)((long)pThreadData + 0x100),&msg,0x14);
    } while (iVar2 != 0);
    if (msg.messageId == 2) break;
    if (msg.messageId == 1) {
      if (*(int *)((long)pThreadData + 400) == -1) {
        (**(code **)((long)pThreadData + 0x2b8))(pThreadData);
      }
      else {
        (**(code **)((long)pThreadData + 0x2c0))(pThreadData);
      }
      if (*(int *)((long)pThreadData + 0x7c) == 1) {
        CopySbmFrameData(pThreadData);
      }
      iVar2 = CdcMessageQueueGetCount(*(undefined8 *)((long)pThreadData + 0x100));
      if (iVar2 < 1) {
        msg.messageId = 1;
        CdcMessageQueuePostMessage(*(undefined8 *)((long)pThreadData + 0x100),&msg);
      }
    }
    else if (msg.messageId == 3) {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: *** post reset sem\n",_realloc,"cedarc","ProcessThread",0x675);
      }
      if (*plVar1 != 0) {
        flushStream(pThreadData,(VideoStreamDataInfo_conflict *)*plVar1,0);
        *plVar1 = 0;
      }
      lock(pThreadData);
      *(undefined4 *)((long)pThreadData + 0x1b8) = 0;
      *(undefined4 *)((long)pThreadData + 0x1a8) = 0;
      *(undefined4 *)((long)pThreadData + 0x1ac) = 0;
      *(undefined8 *)((long)pThreadData + 0x1a0) = 0;
      if (*(long *)((long)pThreadData + 0x1b0) != 0) {
        *(undefined8 *)((long)pThreadData + 0x1b0) = 0;
      }
      *(undefined8 *)((long)pThreadData + 0xd0) = *(undefined8 *)((long)pThreadData + 0xb8);
      *(undefined4 *)((long)pThreadData + 0xd8) = 0;
      *(undefined4 *)((long)pThreadData + 0xf4) = 0;
      *(undefined4 *)((long)pThreadData + 0xf8) = 0;
      *(undefined4 *)((long)pThreadData + 0xfc) = 0;
      *(undefined4 *)((long)pThreadData + 0xec) = 0;
      *(undefined4 *)((long)pThreadData + 0xf0) = 0;
      *(undefined4 *)((long)pThreadData + 300) = 0;
      *(undefined4 *)((long)pThreadData + 0x124) = 0;
      *(undefined4 *)((long)pThreadData + 0x128) = 0;
      *(undefined4 *)((long)pThreadData + 0x120) = 0;
      *(undefined4 *)((long)pThreadData + 0x11c) = 0;
      unlock(pThreadData);
      if (*(int *)((long)pThreadData + 0x7c) == 1) {
        pthread_mutex_lock((pthread_mutex_t *)((long)pThreadData + 0x288));
        while( true ) {
          p = FIFODequeue((FiFoQueueInst **)((long)pThreadData + 0x268));
          if (p == (FiFoQueueInst *)0x0) break;
          FIFOEnqueue((FiFoQueueInst **)((long)pThreadData + 0x270),p);
          usleep(1);
        }
        pthread_mutex_unlock((pthread_mutex_t *)((long)pThreadData + 0x288));
      }
      sem_post((sem_t *)msg.params[0]);
    }
  }
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>:  exit sbm thread \n",_realloc,"cedarc","ProcessThread",0x6b6);
  }
  return (void *)0x0;
}

