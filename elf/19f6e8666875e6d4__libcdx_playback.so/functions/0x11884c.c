// 功能：功能未能确认；可见对 AvTimerCreate、pthread_mutex_init 的调用。
// rea decompile_all
// name: PlayerCreate
// address: 0x11884c
// body: available
// range: 0x11884c-0x118963 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b252200e4aae9ec1a3a1bdec0b0bd95781299984f14eb05e707d381787e095f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Player * PlayerCreate(void)

{
  Player *__s;
  AvTimer *pAVar1;
  PlayerContext *p;
  
  __s = malloc(0x318);
  if (__s == (Player *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mmemory alloc fail.\x1b[0m\n",_usleep,"awplayer",
             "PlayerCreate",0xa3);
    }
    __s = (Player *)0x0;
  }
  else {
    memset(__s,0,0x318);
    *(undefined4 *)(__s + 0x13) = 0x3f800000;
    *(undefined4 *)((long)__s + 0x9c) = 0x3f800000;
    *(undefined4 *)(__s + 0x13) = 0;
    *(undefined4 *)(__s + 0x13) = 0;
    *(undefined4 *)(__s + 0x15) = 0;
    pAVar1 = AvTimerCreate();
    __s[0xf] = pAVar1;
    *(undefined4 *)(__s + 0x24) = 0;
    pthread_mutex_init((pthread_mutex_t *)(__s + 0x2d),(pthread_mutexattr_t *)0x0);
    pthread_mutex_init((pthread_mutex_t *)(__s + 0x1d),(pthread_mutexattr_t *)0x0);
    pthread_mutex_init((pthread_mutex_t *)(__s + 0x4e),(pthread_mutexattr_t *)0x0);
    pthread_mutex_init((pthread_mutex_t *)(__s + 0x54),(pthread_mutexattr_t *)0x0);
    *(undefined4 *)(__s + 0x3b) = 1;
  }
  return __s;
}

