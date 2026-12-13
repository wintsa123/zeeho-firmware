// 功能：功能未能确认；可见对 fork、__errno_location 的调用。
// rea decompile_all
// name: FUN_00407230
// address: 0x407230
// body: available
// range: 0x407230-0x407687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1eb0561057cc503513f800eb6882aa820031207a5efe2e35fde4ce5e278ff1a7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4073fc to 0x404000 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4074d8 to 0x404000 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x407554 to 0x404000 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00407230(void *param_1)

{
  int iVar1;
  undefined8 uVar2;
  int *piVar3;
  char *pcVar4;
  long lVar5;
  char *local_220 [64];
  char *local_20;
  __pid_t local_14;
  char *local_10;
  int local_4;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_004af358);
  if (*(int *)((long)param_1 + 0x90c) == 1) {
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_004af358);
    FUN_004064dc(&DAT_00409cf8,param_1,"Service already active");
    uVar2 = 0;
  }
  else {
    *(undefined4 *)((long)param_1 + 0x90c) = 3;
    *(undefined8 *)((long)param_1 + 0x8918) = 0;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_004af358);
    iVar1 = FUN_0040693c(param_1);
    if (iVar1 == 0) {
      *(undefined4 *)((long)param_1 + 0x90c) = 2;
      uVar2 = 0xffffffff;
    }
    else {
      FUN_00406b60(param_1);
      iVar1 = FUN_00409154((long)param_1 + 0x100);
      if (iVar1 == 0) {
        local_14 = fork();
        if (local_14 < 0) {
          piVar3 = __errno_location();
          pcVar4 = strerror(*piVar3);
          FUN_004064dc("ERROR",param_1,"Fork failed: %s",pcVar4);
          *(undefined4 *)((long)param_1 + 0x90c) = 2;
          uVar2 = 0xffffffff;
        }
        else {
          if (local_14 == 0) {
            if (*(char *)((long)param_1 + 0x500) != '\0') {
              chdir((char *)((long)param_1 + 0x500));
            }
            FUN_004063e4((long)param_1 + 0x700);
            local_4 = 0;
            local_20 = strdup((char *)((long)param_1 + 0x100));
            if (local_20 == (char *)0x0) {
              piVar3 = __errno_location();
              pcVar4 = strerror(*piVar3);
              FUN_004064dc("ERROR",param_1,"strdup(exec_start) failed: %s",pcVar4);
                    /* WARNING: Subroutine does not return */
              exit(1);
            }
            local_10 = strtok(local_20," \t");
            while ((local_10 != (char *)0x0 && (local_4 < 0x3f))) {
              lVar5 = (long)local_4;
              local_4 = local_4 + 1;
              local_220[lVar5] = local_10;
              local_10 = strtok((char *)0x0," \t");
            }
            if (local_10 != (char *)0x0) {
              FUN_004064dc(&DAT_00409cd0,param_1,
                           "exec_start has more than %zu arguments; trailing \'%s\' and beyond are truncated"
                           ,0x3f,local_10);
            }
            local_220[local_4] = (char *)0x0;
            if (local_4 == 0) {
              FUN_004064dc("ERROR",param_1,"Empty exec_start command");
              free(local_20);
                    /* WARNING: Subroutine does not return */
              exit(1);
            }
            pcVar4 = strchr(local_220[0],0x2f);
            if (pcVar4 == (char *)0x0) {
              execvp(local_220[0],local_220);
            }
            else {
              execv(local_220[0],local_220);
            }
            piVar3 = __errno_location();
            pcVar4 = strerror(*piVar3);
            FUN_004064dc("ERROR",param_1,"Exec %s failed: %s",local_220[0],pcVar4);
            free(local_20);
                    /* WARNING: Subroutine does not return */
            exit(1);
          }
          pthread_mutex_lock((pthread_mutex_t *)&DAT_004af358);
          *(__pid_t *)((long)param_1 + 0x908) = local_14;
          *(undefined4 *)((long)param_1 + 0x90c) = 1;
          uVar2 = FUN_00406918();
          *(undefined8 *)((long)param_1 + 0x8918) = uVar2;
          *(undefined4 *)((long)param_1 + 0x8928) = 1;
          if (0 < *(int *)((long)param_1 + 0x8930)) {
            pthread_create((pthread_t *)((long)param_1 + 0x8920),(pthread_attr_t *)0x0,FUN_00406e88,
                           param_1);
            pthread_detach(*(pthread_t *)((long)param_1 + 0x8920));
          }
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_004af358);
          if (*(int *)((long)param_1 + 0x892c) == 0) {
            pcVar4 = "disabled";
          }
          else {
            pcVar4 = "enabled";
          }
          FUN_004064dc(&DAT_00409cf8,param_1,
                       "Service started, pid: %d (restart=%d,WatchdogSec=%d, RestartSec=%d, notify: %s)"
                       ,local_14,*(undefined4 *)((long)param_1 + 0x904),
                       *(undefined4 *)((long)param_1 + 0x8930),
                       *(undefined4 *)((long)param_1 + 0x8934),pcVar4);
          uVar2 = 0;
        }
      }
      else {
        uVar2 = 0xffffffff;
      }
    }
  }
  return uVar2;
}

