// 功能：功能未能确认；可见对 system、kill 的调用。
// rea decompile_all
// name: FUN_00407688
// address: 0x407688
// body: available
// range: 0x407688-0x40782f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1eb0561057cc503513f800eb6882aa820031207a5efe2e35fde4ce5e278ff1a7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00407688(long param_1)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  int iStack_4;
  
  if (param_1 == 0) {
    FUN_004064dc("ERROR",0,"Invalid service");
    uVar3 = 0xffffffff;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_004af358);
    FUN_00407b6c(param_1);
    if (*(int *)(param_1 + 0x90c) == 1) {
      *(undefined4 *)(param_1 + 0x90c) = 4;
      *(undefined4 *)(param_1 + 0x8928) = 0;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_004af358);
      if (*(char *)(param_1 + 0x300) != '\0') {
        system((char *)(param_1 + 0x300));
      }
      FUN_004064dc(&DAT_00409cf8,0,"Kill SIGTERM %s,Pid %d",param_1,*(undefined4 *)(param_1 + 0x908)
                  );
      if ((*(int *)(param_1 + 0x908) < 1) ||
         (iVar2 = kill(*(__pid_t *)(param_1 + 0x908),9), iVar2 != 0)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        waitpid(*(__pid_t *)(param_1 + 0x908),&iStack_4,0);
      }
      pthread_mutex_lock((pthread_mutex_t *)&DAT_004af358);
      *(undefined4 *)(param_1 + 0x908) = 0;
      *(undefined4 *)(param_1 + 0x90c) = 0;
      *(undefined8 *)(param_1 + 0x8918) = 0;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_004af358);
      FUN_004064dc(&DAT_00409cf8,param_1,"Service stopped");
      uVar3 = 0;
    }
    else {
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_004af358);
      FUN_004064dc(&DAT_00409cf8,param_1,"Service not active");
      uVar3 = 0;
    }
  }
  return uVar3;
}

