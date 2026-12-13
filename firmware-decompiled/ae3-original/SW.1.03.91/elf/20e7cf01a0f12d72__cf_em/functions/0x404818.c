// 功能：功能未能确认；可见对 strchr、strncpy 的调用。
// rea decompile_all
// name: FUN_00404818
// address: 0x404818
// body: available
// range: 0x404818-0x404db7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1eb0561057cc503513f800eb6882aa820031207a5efe2e35fde4ce5e278ff1a7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00404818(int param_1,char *param_2)

{
  int param9;
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  long lVar6;
  size_t sVar7;
  char *param6;
  char acStack_1290 [256];
  char acStack_1190 [8];
  char acStack_1188 [4088];
  char acStack_190 [256];
  char local_90 [68];
  int local_4c;
  long local_48;
  int local_3c;
  long local_38;
  int local_2c;
  long local_28;
  char *local_20;
  int local_14;
  char *local_10;
  char *local_8;
  
  if (param_2 == (char *)0x0) {
    return 0;
  }
  if (param_1 < 0) {
    return param_1;
  }
  local_90[0] = '\0';
  local_90[1] = '\0';
  local_90[2] = '\0';
  local_90[3] = '\0';
  local_90[4] = '\0';
  local_90[5] = '\0';
  local_90[6] = '\0';
  local_90[7] = '\0';
  local_90[8] = '\0';
  local_90[9] = '\0';
  local_90[10] = '\0';
  local_90[0xb] = '\0';
  local_90[0xc] = '\0';
  local_90[0xd] = '\0';
  local_90[0xe] = '\0';
  local_90[0xf] = '\0';
  local_90[0x10] = '\0';
  local_90[0x11] = '\0';
  local_90[0x12] = '\0';
  local_90[0x13] = '\0';
  local_90[0x14] = '\0';
  local_90[0x15] = '\0';
  local_90[0x16] = '\0';
  local_90[0x17] = '\0';
  local_90[0x18] = '\0';
  local_90[0x19] = '\0';
  local_90[0x1a] = '\0';
  local_90[0x1b] = '\0';
  local_90[0x1c] = '\0';
  local_90[0x1d] = '\0';
  local_90[0x1e] = '\0';
  local_90[0x1f] = '\0';
  local_90[0x20] = '\0';
  local_90[0x21] = '\0';
  local_90[0x22] = '\0';
  local_90[0x23] = '\0';
  local_90[0x24] = '\0';
  local_90[0x25] = '\0';
  local_90[0x26] = '\0';
  local_90[0x27] = '\0';
  local_90[0x28] = '\0';
  local_90[0x29] = '\0';
  local_90[0x2a] = '\0';
  local_90[0x2b] = '\0';
  local_90[0x2c] = '\0';
  local_90[0x2d] = '\0';
  local_90[0x2e] = '\0';
  local_90[0x2f] = '\0';
  local_90[0x30] = '\0';
  local_90[0x31] = '\0';
  local_90[0x32] = '\0';
  local_90[0x33] = '\0';
  local_90[0x34] = '\0';
  local_90[0x35] = '\0';
  local_90[0x36] = '\0';
  local_90[0x37] = '\0';
  local_90[0x38] = '\0';
  local_90[0x39] = '\0';
  local_90[0x3a] = '\0';
  local_90[0x3b] = '\0';
  local_90[0x3c] = '\0';
  local_90[0x3d] = '\0';
  local_90[0x3e] = '\0';
  local_90[0x3f] = '\0';
  memset(acStack_190,0,0x100);
  local_10 = strchr(param_2,0x3a);
  if (local_10 == (char *)0x0) {
    strncpy(local_90,param_2,0x3f);
  }
  else {
    strncpy(local_90,param_2,(long)local_10 - (long)param_2);
    strncpy(acStack_190,local_10 + 1,0xff);
  }
  local_14 = FUN_00404738(local_90);
  memset(acStack_1190,0,0x1000);
  if (local_14 == 2) {
    local_28 = FUN_00407890(acStack_190);
    if (local_28 == 0) {
      snprintf(acStack_1190,0x1000,"Error: Service %s not found",acStack_190);
    }
    else {
      local_2c = FUN_00407830(local_28);
      if (local_2c == 0) {
        pcVar4 = "Success: Restarted service %s";
      }
      else {
        pcVar4 = "Error: Failed to restart service %s";
      }
      snprintf(acStack_1190,0x1000,pcVar4,acStack_190);
    }
    goto LAB_00404d64;
  }
  if (local_14 < 3) {
    if (local_14 == 0) {
      local_48 = FUN_00407890(acStack_190);
      if (local_48 == 0) {
        snprintf(acStack_1190,0x1000,"Error: Service %s not found",acStack_190);
      }
      else {
        local_4c = FUN_00407230(local_48);
        if (local_4c == 0) {
          pcVar4 = "Success: Started service %s";
        }
        else {
          pcVar4 = "Error: Failed to start service %s";
        }
        snprintf(acStack_1190,0x1000,pcVar4,acStack_190);
      }
      goto LAB_00404d64;
    }
    if (local_14 == 1) {
      local_38 = FUN_00407890(acStack_190);
      if (local_38 == 0) {
        snprintf(acStack_1190,0x1000,"Error: Service %s not found",acStack_190);
      }
      else {
        local_3c = FUN_00407688(local_38);
        if (local_3c == 0) {
          pcVar4 = "Success: Stopped service %s";
        }
        else {
          pcVar4 = "Error: Failed to stop service %s";
        }
        snprintf(acStack_1190,0x1000,pcVar4,acStack_190);
      }
      goto LAB_00404d64;
    }
  }
  else {
    if (local_14 == 3) {
      local_20 = (char *)FUN_00407890(acStack_190);
      if (local_20 == (char *)0x0) {
        snprintf(acStack_1190,0x1000,"Error: Service %s not found",acStack_190);
      }
      else {
        pthread_mutex_lock((pthread_mutex_t *)&DAT_004af358);
        pcVar4 = local_20;
        pcVar5 = (char *)FUN_0040792c(*(undefined4 *)(local_20 + 0x90c));
        iVar3 = *(int *)(local_20 + 0x908);
        if (*(int *)(local_20 + 0x904) == 0) {
          param6 = "disabled";
        }
        else {
          param6 = "enabled";
        }
        iVar1 = *(int *)(local_20 + 0x8934);
        iVar2 = *(int *)(local_20 + 0x8930);
        param9 = *(int *)(local_20 + 0x4910);
        lVar6 = FUN_00406918();
        snprintf(acStack_1190,0x1000,
                 "Service %s: \n  State: %s\n  PID: %d\n  Restart: %s\n  RestartSec: %d sec\n  WatchdogSec: %d sec\n  Dependencies: %d\n  Last active heartbeat: %ld sec ago"
                 ,pcVar4,pcVar5,iVar3,param6,iVar1,iVar2,param9,lVar6 - *(long *)(local_20 + 0x8918)
                );
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_004af358);
      }
      goto LAB_00404d64;
    }
    if (local_14 == 4) {
      pthread_mutex_lock((pthread_mutex_t *)&DAT_004af358);
      local_8 = DAT_0041c340;
      sVar7 = strlen(acStack_1190);
      builtin_strncpy(acStack_1190 + sVar7,"Services",8);
      builtin_strncpy(acStack_1188 + sVar7," list:\n",8);
      for (; pcVar4 = local_8, local_8 != (char *)0x0; local_8 = *(char **)(local_8 + 0x8938)) {
        pcVar5 = (char *)FUN_0040792c(*(undefined4 *)(local_8 + 0x90c));
        iVar3 = *(int *)(local_8 + 0x908);
        iVar1 = *(int *)(local_8 + 0x8930);
        iVar2 = *(int *)(local_8 + 0x8934);
        lVar6 = FUN_00406918();
        snprintf(acStack_1290,0x100,
                 "  %-20s %-10s PID: %d  WatchdogSec: %d  RestartSec: %d  Active heartbeat: %ld sec ago\n"
                 ,pcVar4,pcVar5,iVar3,iVar1,iVar2,lVar6 - *(long *)(local_8 + 0x8918));
        strcat(acStack_1190,acStack_1290);
      }
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_004af358);
      goto LAB_00404d64;
    }
  }
  snprintf(acStack_1190,0x1000,"Error: Unknown command %s",local_90);
LAB_00404d64:
  sVar7 = strlen(acStack_1190);
  send(param_1,acStack_1190,sVar7,0);
  iVar3 = close(param_1);
  return iVar3;
}

