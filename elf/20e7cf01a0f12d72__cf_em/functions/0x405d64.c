// 功能：功能未能确认；可见对 fopen、__errno_location 的调用。
// rea decompile_all
// name: FUN_00405d64
// address: 0x405d64
// body: available
// range: 0x405d64-0x4060ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1eb0561057cc503513f800eb6882aa820031207a5efe2e35fde4ce5e278ff1a7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00405d64(char *param_1,long param_2)

{
  FILE *param0;
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined8 uVar4;
  char acStack_538 [256];
  char acStack_438 [1024];
  char *local_38;
  char *local_30;
  char *local_28;
  char *local_20;
  char *local_18;
  char *local_10;
  FILE *local_8;
  
  local_8 = fopen(param_1,"r");
  param0 = stderr;
  if (local_8 == (FILE *)0x0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    fprintf(param0,"Failed to open socket file: %s, err: %s\n",param_1,pcVar3);
    uVar4 = 0xffffffff;
  }
  else {
    memset(acStack_538,0,0x100);
    while (pcVar3 = fgets(acStack_438,0x400,local_8), pcVar3 != (char *)0x0) {
      local_10 = (char *)FUN_00405558(acStack_438);
      if (((local_10 != (char *)0x0) && (*local_10 != '#')) && (*local_10 != '\0')) {
        if (*local_10 == '[') {
          sscanf(local_10,"[%255s]",acStack_538);
          local_38 = strchr(acStack_538,0x5d);
          if (local_38 != (char *)0x0) {
            *local_38 = '\0';
          }
        }
        else {
          local_18 = strtok(local_10,"=");
          local_20 = strtok((char *)0x0,"=");
          if ((local_18 != (char *)0x0) && (local_20 != (char *)0x0)) {
            local_18 = (char *)FUN_00405558(local_18);
            local_20 = (char *)FUN_00405558(local_20);
            iVar1 = strcmp(acStack_538,"Socket");
            if (iVar1 == 0) {
              iVar1 = strcmp(local_18,"ListenStream");
              if (iVar1 == 0) {
                *(undefined4 *)(param_2 + 0x100) = 0;
                local_30 = strrchr(local_20,0x3a);
                if (local_30 != (char *)0x0) {
                  *local_30 = '\0';
                  pcVar3 = (char *)FUN_00405558(local_20);
                  strncpy((char *)(param_2 + 0x104),pcVar3,0x3f);
                  pcVar3 = (char *)FUN_00405558(local_30 + 1);
                  iVar1 = atoi(pcVar3);
                  *(int *)(param_2 + 0x144) = iVar1;
                }
              }
              else {
                iVar1 = strcmp(local_18,"ListenDatagram");
                if (iVar1 == 0) {
                  *(undefined4 *)(param_2 + 0x100) = 1;
                  local_28 = strrchr(local_20,0x3a);
                  if (local_28 != (char *)0x0) {
                    *local_28 = '\0';
                    pcVar3 = (char *)FUN_00405558(local_20);
                    strncpy((char *)(param_2 + 0x104),pcVar3,0x3f);
                    pcVar3 = (char *)FUN_00405558(local_28 + 1);
                    iVar1 = atoi(pcVar3);
                    *(int *)(param_2 + 0x144) = iVar1;
                  }
                }
              }
            }
            iVar1 = strcmp(acStack_538,"Unit");
            if ((iVar1 == 0) && (iVar1 = strcmp(local_18,"Service"), iVar1 == 0)) {
              strncpy((char *)(param_2 + 0x14c),local_20,0xff);
            }
          }
        }
      }
    }
    fclose(local_8);
    uVar4 = 0;
  }
  return uVar4;
}

