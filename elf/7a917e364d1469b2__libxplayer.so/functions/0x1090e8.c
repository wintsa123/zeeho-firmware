// 功能：发送 SpeedCmdThread。
// rea decompile_all
// name: sendSpeedCmdThread
// address: 0x1090e8
// body: available
// range: 0x1090e8-0x1093ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5133acc6a158797a42e8ed861a66c74ea1f2471a559da461bb9748f9e5be5e66
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * sendSpeedCmdThread(void *arg)

{
  bool bVar1;
  void *arg_local;
  AwMessage msg;
  PlayerContext *mPriData;
  int needPauseNext;
  
  *(undefined4 *)((long)arg + 0x4ac) = 1;
  bVar1 = false;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: sendSpeedCmdThread start\n",_memset,"awplayer","sendSpeedCmdThread",
           0x6b5);
  }
  while( true ) {
    while( true ) {
      if (*(int *)((long)arg + 0x4ac) == 0) {
        return (void *)0x0;
      }
      if (*(int *)((long)arg + 0x4a4) == 1) break;
      usleep(1000);
    }
    sleep(1);
    if (*(int *)((long)arg + 0x4ac) != 1) break;
    if ((((*(int *)((long)arg + 0x8c) == 0x10) || (*(int *)((long)arg + 0x8c) == 0x20)) ||
        (*(int *)((long)arg + 0x8c) == 0x40)) ||
       ((*(int *)((long)arg + 0x8c) == 0x80 || (*(int *)((long)arg + 0x8c) == 0)))) {
      *(undefined4 *)((long)arg + 0x4a4) = 0;
    }
    else if ((bVar1) || (*(int *)((long)arg + 0x498) == 0)) {
      bVar1 = false;
      memset(&msg,0,0x50);
      msg.messageId = 0x107;
      msg.params[0] = (long)arg + 0x170;
      msg.params[1] = (long)arg + 0x2e0;
      AwMessageQueuePostMessage(*(undefined8 *)arg,&msg);
    }
    else {
      *(int *)((long)arg + 0x4a8) = *(int *)((long)arg + 0x4a8) + *(int *)((long)arg + 0x498) * 1000
      ;
      bVar1 = *(int *)((long)arg + 0x4a8) < 0;
      if (bVar1) {
        *(undefined4 *)((long)arg + 0x4a8) = 0;
      }
      if ((-1 < *(int *)((long)arg + 0x4a8)) && (*(int *)((long)arg + 0x4a4) == 1)) {
        memset(&msg,0,0x50);
        msg.messageId = 0x10a;
        msg.params[0] = (long)arg + 0x1d0;
        msg.params[1] = (long)arg + 0x2e8;
        msg.params[2] = (uintptr_t)*(int *)((long)arg + 0x4a8);
        msg.params[3] = 0;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: speed mode seek, mFastTime: %d, mSpeed: %d\n",_memset,"awplayer",
                 "sendSpeedCmdThread",0x6eb,*(int *)((long)arg + 0x4a8),*(int *)((long)arg + 0x498))
          ;
        }
        AwMessageQueuePostMessage(*(undefined8 *)arg,&msg);
      }
      if ((((*(int *)((long)arg + 0x8c) == 0x10) || (*(int *)((long)arg + 0x8c) == 0x20)) ||
          (*(int *)((long)arg + 0x8c) == 0x40)) ||
         ((*(int *)((long)arg + 0x8c) == 0x80 || (*(int *)((long)arg + 0x8c) == 0)))) {
        *(undefined4 *)((long)arg + 0x4a4) = 0;
      }
    }
  }
  return (void *)0x0;
}

