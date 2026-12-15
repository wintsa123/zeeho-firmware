// 功能：功能未能确认；可见对 AwMessageQueuePostMessage、SemTimedWait 的调用。
// rea decompile_all
// name: EncDataCompDestory
// address: 0x10514c
// body: available
// range: 0x10514c-0x105303 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 996315a0593c5ff80a547ecaf31de8cf0c85d102e7fb704616352cd52e56a2ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void EncDataCompDestory(EncDataComp *v)

{
  EncDataComp *v_local;
  void *status_1;
  void *status;
  AwMessage msg;
  EncDataCompContext *p;
  
  if (v != (EncDataComp *)0x0) {
    if (*(int *)(v + 4) != 0) {
      memset(&msg,0,0x30);
      msg.messageId = 0x106;
      msg.params[0] = (uintptr_t)(v + 0x2c);
      msg.params[3] = 0;
      msg.params[2] = 0;
      msg.params[1] = 0;
      AwMessageQueuePostMessage(v[2],&msg);
      SemTimedWait(v + 0x2c,0xffffffffffffffff);
      pthread_join((pthread_t)v[3],&status);
    }
    if (*(int *)(v + 7) != 0) {
      memset(&msg,0,0x30);
      msg.messageId = 0x106;
      msg.params[0] = (uintptr_t)(v + 0x42);
      msg.params[3] = 0;
      msg.params[2] = 0;
      msg.params[1] = 0;
      AwMessageQueuePostMessage(v[5],&msg);
      SemTimedWait(v + 0x42,0xffffffffffffffff);
      pthread_join((pthread_t)v[6],&status_1);
    }
    sem_destroy((sem_t *)(v + 0x1c));
    sem_destroy((sem_t *)(v + 0x20));
    sem_destroy((sem_t *)(v + 0x28));
    sem_destroy((sem_t *)(v + 0x24));
    sem_destroy((sem_t *)(v + 0x2c));
    sem_destroy((sem_t *)(v + 0x32));
    sem_destroy((sem_t *)(v + 0x36));
    sem_destroy((sem_t *)(v + 0x3e));
    sem_destroy((sem_t *)(v + 0x3a));
    sem_destroy((sem_t *)(v + 0x42));
    AwMessageQueueDestroy(v[2]);
    AwMessageQueueDestroy(v[5]);
    free(v);
  }
  return;
}

