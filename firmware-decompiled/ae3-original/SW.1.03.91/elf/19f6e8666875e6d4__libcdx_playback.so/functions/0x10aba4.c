// 功能：处理 Reset。
// rea decompile_all
// name: handleReset
// address: 0x10aba4
// body: available
// range: 0x10aba4-0x10acd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b252200e4aae9ec1a3a1bdec0b0bd95781299984f14eb05e707d381787e095f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void handleReset(AwMessage *msg,void *arg)

{
  void *arg_local;
  AwMessage *msg_local;
  AudioDecComp *p;
  int i;
  
  pthread_mutex_lock((pthread_mutex_t *)((long)arg + 0x2b0));
  for (i = 0; i < *(int *)((long)arg + 0x298); i = i + 1) {
    if (*(long *)(*(long *)((long)arg + 0x2a8) + (long)i * 8) != 0) {
      StreamManagerReset(*(StreamManager **)(*(long *)((long)arg + 0x2a8) + (long)i * 8));
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)((long)arg + 0x2b0));
  *(undefined4 *)((long)arg + 0x318) = 0;
  *(undefined4 *)((long)arg + 0x178) = 0;
  *(undefined4 *)((long)arg + 0x310) = 0;
  if (*(long *)((long)arg + 0x1e8) != 0) {
    (**(code **)((long)arg + 0x268))(*(undefined8 *)((long)arg + 0x1e8),(msg->field_4).seekTime);
  }
  if (msg->result != (int *)0x0) {
    *msg->result = 0;
  }
  sem_post((sem_t *)msg->replySem);
  if (*(int *)((long)arg + 0x158) == 1) {
    BaseCompContinue((BaseCompCtx *)((long)arg + 8));
  }
  return;
}

