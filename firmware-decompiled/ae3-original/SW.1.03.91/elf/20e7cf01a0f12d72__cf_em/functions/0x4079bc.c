// 功能：使用互斥锁并通过条件变量通知等待者。
// rea decompile_all
// name: FUN_004079bc
// address: 0x4079bc
// body: available
// range: 0x4079bc-0x407b6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1eb0561057cc503513f800eb6882aa820031207a5efe2e35fde4ce5e278ff1a7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004079bc(char *param_1,int param_2)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  char *__dest;
  
  if ((param_1 == (char *)0x0) || (param_2 < 0)) {
    uVar1 = 0xffffffff;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_004af390);
    lVar2 = FUN_00407c24(param_1);
    if (lVar2 == 0) {
      __dest = malloc(0x118);
      if (__dest == (char *)0x0) {
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_004af390);
        uVar1 = 0xffffffff;
      }
      else {
        memset(__dest,0,0x118);
        strncpy(__dest,param_1,0xff);
        *(int *)(__dest + 0x108) = param_2;
        lVar2 = FUN_00406918();
        *(long *)(__dest + 0x100) = lVar2 + param_2;
        *(char **)(__dest + 0x110) = DAT_004af388;
        DAT_004af388 = __dest;
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_004af390);
        FUN_004064dc(&DAT_00409cf8,param_1,"Added restart task: will restart after %d sec (at %ld)",
                     param_2,*(undefined8 *)(__dest + 0x100));
        pthread_cond_signal((pthread_cond_t *)&DAT_004af3c0);
        uVar1 = 0;
      }
    }
    else {
      lVar3 = FUN_00406918();
      *(long *)(lVar2 + 0x100) = lVar3 + param_2;
      *(int *)(lVar2 + 0x108) = param_2;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_004af390);
      FUN_004064dc(&DAT_00409cf8,param_1,
                   "Updated restart task: will restart after %d sec (new time: %ld)",param_2,
                   *(undefined8 *)(lVar2 + 0x100));
      pthread_cond_signal((pthread_cond_t *)&DAT_004af3c0);
      uVar1 = 0;
    }
  }
  return uVar1;
}

