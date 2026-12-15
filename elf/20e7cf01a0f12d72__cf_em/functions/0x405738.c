// 功能：功能未能确认；可见对 fopen、__errno_location 的调用。
// rea decompile_all
// name: FUN_00405738
// address: 0x405738
// body: available
// range: 0x405738-0x405d63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1eb0561057cc503513f800eb6882aa820031207a5efe2e35fde4ce5e278ff1a7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00405738(char *param_1,long param_2)

{
  FILE *param0;
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  char *pcVar4;
  undefined8 uVar5;
  char acStack_540 [256];
  char acStack_440 [1024];
  char *local_40;
  int local_34;
  char *local_30;
  char *local_28;
  char *local_20;
  FILE *local_18;
  char *local_10;
  char *local_8;
  
  local_18 = fopen(param_1,"r");
  param0 = stderr;
  if (local_18 == (FILE *)0x0) {
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    fprintf(param0,"Failed to open service file: %s, err: %s\n",param_1,pcVar4);
    uVar5 = 0xffffffff;
  }
  else {
    memset(acStack_540,0,0x100);
    *(undefined4 *)(param_2 + 0x8930) = 0;
    *(undefined4 *)(param_2 + 0x8934) = 1;
    *(undefined4 *)(param_2 + 0x892c) = 0;
    while (pcVar4 = fgets(acStack_440,0x400,local_18), pcVar4 != (char *)0x0) {
      local_20 = (char *)FUN_00405558(acStack_440);
      if (((local_20 != (char *)0x0) && (*local_20 != '#')) && (*local_20 != '\0')) {
        if (*local_20 == '[') {
          sscanf(local_20,"[%255s]",acStack_540);
          local_40 = strchr(acStack_540,0x5d);
          if (local_40 != (char *)0x0) {
            *local_40 = '\0';
          }
        }
        else {
          local_28 = strtok(local_20,"=");
          local_30 = strtok((char *)0x0,"=");
          if ((local_28 != (char *)0x0) && (local_30 != (char *)0x0)) {
            local_28 = (char *)FUN_00405558(local_28);
            local_30 = (char *)FUN_00405558(local_30);
            FUN_004064dc(&DAT_004099e8,0,"[%s] %s = %s",acStack_540,local_28,local_30);
            iVar1 = strcmp(acStack_540,"Unit");
            if (iVar1 == 0) {
              iVar1 = strcmp(local_28,"Requires");
              if (iVar1 == 0) {
                local_8 = strtok(local_30," ");
                while ((local_8 != (char *)0x0 && (*(int *)(param_2 + 0x4910) < 0x40))) {
                  iVar1 = *(int *)(param_2 + 0x4910);
                  *(int *)(param_2 + 0x4910) = iVar1 + 1;
                  pcVar4 = (char *)FUN_00405558(local_8);
                  strncpy((char *)(param_2 + (long)iVar1 * 0x100 + 0x910),pcVar4,0xff);
                  local_8 = strtok((char *)0x0," ");
                }
              }
              else {
                iVar1 = strcmp(local_28,"After");
                if (iVar1 == 0) {
                  local_10 = strtok(local_30," ");
                  while ((local_10 != (char *)0x0 && (*(int *)(param_2 + 0x8914) < 0x40))) {
                    iVar1 = *(int *)(param_2 + 0x8914);
                    *(int *)(param_2 + 0x8914) = iVar1 + 1;
                    pcVar4 = (char *)FUN_00405558(local_10);
                    strncpy((char *)(param_2 + (long)iVar1 * 0x100 + 0x4914),pcVar4,0xff);
                    local_10 = strtok((char *)0x0," ");
                  }
                }
              }
            }
            iVar1 = strcmp(acStack_540,"Service");
            if (iVar1 == 0) {
              iVar1 = strcmp(local_28,"ExecStart");
              if (iVar1 == 0) {
                strncpy((char *)(param_2 + 0x100),local_30,0x1ff);
              }
              else {
                iVar1 = strcmp(local_28,"ExecStop");
                if (iVar1 == 0) {
                  strncpy((char *)(param_2 + 0x300),local_30,0x1ff);
                }
                else {
                  iVar1 = strcmp(local_28,"WorkingDirectory");
                  if (iVar1 == 0) {
                    strncpy((char *)(param_2 + 0x500),local_30,0x1ff);
                  }
                  else {
                    iVar1 = strcmp(local_28,"Restart");
                    if (iVar1 == 0) {
                      iVar1 = strcmp(local_30,"always");
                      if ((iVar1 == 0) || (iVar1 = strcmp(local_30,"on-failure"), iVar1 == 0)) {
                        uVar2 = 1;
                      }
                      else {
                        uVar2 = 0;
                      }
                      *(undefined4 *)(param_2 + 0x904) = uVar2;
                    }
                    else {
                      iVar1 = strcmp(local_28,"StandardOutput");
                      if (iVar1 == 0) {
                        pcVar4 = strstr(local_30,"file:");
                        if (pcVar4 != (char *)0x0) {
                          strncpy((char *)(param_2 + 0x700),local_30 + 5,0x1ff);
                        }
                      }
                      else {
                        iVar1 = strcmp(local_28,"WatchdogSec");
                        if (iVar1 == 0) {
                          uVar2 = FUN_00405658(local_30);
                          *(undefined4 *)(param_2 + 0x8930) = uVar2;
                          *(uint *)(param_2 + 0x892c) = (uint)(0 < *(int *)(param_2 + 0x8930));
                        }
                        else {
                          iVar1 = strcmp(local_28,"RestartSec");
                          if ((iVar1 == 0) && (local_34 = FUN_00405658(local_30), 0 < local_34)) {
                            *(int *)(param_2 + 0x8934) = local_34;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            iVar1 = strcmp(acStack_540,"Install");
            if (((iVar1 == 0) && (iVar1 = strcmp(local_28,"WantedBy"), iVar1 == 0)) &&
               (local_30 != (char *)0x0)) {
              *(undefined4 *)(param_2 + 0x900) = 1;
            }
          }
        }
      }
    }
    fclose(local_18);
    uVar5 = 0;
  }
  return uVar5;
}

