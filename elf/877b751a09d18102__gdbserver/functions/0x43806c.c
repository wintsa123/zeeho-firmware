// 功能：功能未能确认；可见对 strcmp、builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_0043806c
// address: 0x43806c
// body: available
// range: 0x43806c-0x4384fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043806c(char *param_1,undefined4 param_2,undefined8 param_3)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  size_t sVar4;
  char *local_18;
  
  lVar3 = FUN_00430988();
  if (DAT_004d0758 == 0) {
    iVar2 = strcmp(param_1,"vCtrlC");
    if (iVar2 == 0) {
      (**(code **)(DAT_004d0e18 + 0x88))();
      FUN_0042e538(param_1);
      return;
    }
    iVar2 = FUN_0042ffec(param_1,"vCont;");
    if (iVar2 != 0) {
      FUN_004371f0(param_1);
      return;
    }
    iVar2 = FUN_0042ffec(param_1,"vCont?");
    if (iVar2 != 0) {
      builtin_strncpy(param_1,"vCont;c;C;t",0xc);
      if ((((*(long *)(DAT_004d0e18 + 0xd0) == 0) ||
           (iVar2 = (**(code **)(DAT_004d0e18 + 0xd0))(), iVar2 == 0)) &&
          ((*(long *)(DAT_004d0e18 + 0x250) == 0 ||
           (iVar2 = (**(code **)(DAT_004d0e18 + 0x250))(), iVar2 == 0)))) &&
         (*(int *)(lVar3 + 0x4c) != 0)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      local_18 = param_1;
      if (bVar1) {
        sVar4 = strlen(param_1);
        local_18 = param_1 + sVar4;
        builtin_strncpy(param_1 + sVar4,";s;S",5);
      }
      if ((*(long *)(DAT_004d0e18 + 0x208) == 0) ||
         (iVar2 = (**(code **)(DAT_004d0e18 + 0x208))(), iVar2 == 0)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        sVar4 = strlen(local_18);
        local_18 = local_18 + sVar4;
        local_18[0] = ';';
        local_18[1] = 'r';
        local_18[2] = '\0';
        return;
      }
      return;
    }
  }
  iVar2 = FUN_0042ffec(param_1,"vFile:");
  if ((iVar2 == 0) || (iVar2 = FUN_00424b4c(param_1,param_2,param_3), iVar2 == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (!bVar1) {
    iVar2 = FUN_0042ffec(param_1,"vAttach;");
    if (iVar2 == 0) {
      iVar2 = FUN_0042ffec(param_1,"vRun;");
      if (iVar2 == 0) {
        iVar2 = FUN_0042ffec(param_1,"vKill;");
        if (iVar2 == 0) {
          iVar2 = FUN_0042b27c(param_1,param_2);
          if (iVar2 == 0) {
            *param_1 = '\0';
          }
        }
        else {
          iVar2 = FUN_00430c68();
          if (iVar2 == 0) {
            fwrite("No process to kill\n",1,0x13,stderr);
            FUN_0042e574(param_1);
          }
          else {
            FUN_00437f44(param_1);
          }
        }
      }
      else {
        if (((DAT_004d07e0 == 0) || (*(int *)(lVar3 + 0x30) == 0)) &&
           (iVar2 = FUN_00430c68(), iVar2 != 0)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if (bVar1) {
          fwrite("Already debugging a process\n",1,0x1c,stderr);
          FUN_0042e574(param_1);
        }
        else {
          FUN_00437adc(param_1);
        }
      }
    }
    else {
      if (((DAT_004d07e0 == 0) || (*(int *)(lVar3 + 0x30) == 0)) &&
         (iVar2 = FUN_00430c68(), iVar2 != 0)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (bVar1) {
        fwrite("Already debugging a process\n",1,0x1c,stderr);
        FUN_0042e574(param_1);
      }
      else {
        FUN_004379f8(param_1);
      }
    }
  }
  return;
}

