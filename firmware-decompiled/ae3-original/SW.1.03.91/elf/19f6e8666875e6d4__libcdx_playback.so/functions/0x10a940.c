// 功能：处理 Stop。
// rea decompile_all
// name: handleStop
// address: 0x10a940
// body: available
// range: 0x10a940-0x10aacf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b252200e4aae9ec1a3a1bdec0b0bd95781299984f14eb05e707d381787e095f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handleStop(AwMessage *msg,void *arg)

{
  void *arg_local;
  AwMessage *msg_local;
  AudioDecComp *p;
  
  if (*(int *)((long)arg + 0x158) == 0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31minvalid stop operation, already in stopped status.\x1b[0m\n"
             ,_usleep,"awplayer","handleStop",0x476);
    }
    if (*(int *)((long)arg + 0x310) == 1) {
      *(undefined4 *)((long)arg + 0x310) = 0;
    }
    if (msg->result != (int *)0x0) {
      *msg->result = -1;
    }
    sem_post((sem_t *)msg->replySem);
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)((long)arg + 0x2e0));
    *(undefined4 *)((long)arg + 0x318) = 0;
    if (*(long *)((long)arg + 0x1e8) != 0) {
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: destroy libadecoder...\n",_InitializeVideoDecoder,"awplayer",
               "handleStop",0x488);
      }
      (**(code **)((long)arg + 0x278))(*(undefined8 *)((long)arg + 0x1e8));
      *(undefined8 *)((long)arg + 0x1e8) = 0;
    }
    pthread_mutex_unlock((pthread_mutex_t *)((long)arg + 0x2e0));
    memset((void *)((long)arg + 0x180),0,0x60);
    *(undefined4 *)((long)arg + 0x310) = 0;
    *(undefined4 *)((long)arg + 0x158) = 0;
    if (msg->result != (int *)0x0) {
      *msg->result = 0;
    }
    sem_post((sem_t *)msg->replySem);
  }
  return;
}

