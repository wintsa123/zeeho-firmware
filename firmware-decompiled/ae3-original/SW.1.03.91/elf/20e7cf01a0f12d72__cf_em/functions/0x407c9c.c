// 功能：在互斥锁保护下等待条件变量通知。
// rea decompile_all
// name: FUN_00407c9c
// address: 0x407c9c
// body: available
// range: 0x407c9c-0x407ec7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1eb0561057cc503513f800eb6882aa820031207a5efe2e35fde4ce5e278ff1a7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00407c9c(void)

{
  __pid_t _Var1;
  char acStack_138 [256];
  timespec local_38;
  long local_28;
  long local_20;
  long local_18;
  char *local_10;
  char *local_8;
  
  _Var1 = getpid();
  FUN_004064dc(&DAT_00409cf8,0,"Restart scheduler thread started (pid: %d)",_Var1);
  do {
    if (DAT_004af3f8 == 0) {
      FUN_004064dc(&DAT_00409cf8,0,"Restart scheduler thread stopped");
      return 0;
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_004af390);
    local_8 = (char *)0x0;
    local_10 = DAT_004af388;
    local_20 = FUN_00406918();
    local_18 = 0;
    for (; local_10 != (char *)0x0; local_10 = *(char **)(local_10 + 0x110)) {
      if (*(long *)(local_10 + 0x100) <= local_20) {
        local_8 = local_10;
        break;
      }
      if ((local_18 == 0) || (*(long *)(local_10 + 0x100) < local_18)) {
        local_18 = *(long *)(local_10 + 0x100);
      }
    }
    if (local_8 == (char *)0x0) {
      if ((local_18 < 1) || (DAT_004af3f8 == 0)) {
        if (DAT_004af3f8 != 0) {
          pthread_cond_wait((pthread_cond_t *)&DAT_004af3c0,(pthread_mutex_t *)&DAT_004af390);
        }
      }
      else {
        local_38.tv_sec = local_18;
        local_38.tv_nsec = 0;
        pthread_cond_timedwait
                  ((pthread_cond_t *)&DAT_004af3c0,(pthread_mutex_t *)&DAT_004af390,&local_38);
      }
    }
    else {
      strncpy(acStack_138,local_8,0xff);
      FUN_00407b6c(acStack_138);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_004af390);
      FUN_004064dc(&DAT_00409cf8,acStack_138,"Executing delayed restart (configured RestartSec=%d)",
                   *(undefined4 *)(local_8 + 0x108));
      local_28 = FUN_00407890(acStack_138);
      if (local_28 == 0) {
        FUN_004064dc("ERROR",acStack_138,"Service not found, skip restart");
      }
      else {
        FUN_00407830(local_28);
      }
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_004af390);
    usleep(10000);
  } while( true );
}

