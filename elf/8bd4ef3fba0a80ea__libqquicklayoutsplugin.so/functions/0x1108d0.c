// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_001108d0
// address: 0x1108d0
// body: available
// range: 0x1108d0-0x110a8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a66521f03e09b05c8e184a440ce9e8d58b69de8af1c4ab1662ba0fadc9f05b11
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1108f4 to 0x1102e4 FUN_001102e4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1108f8 to 0x1102f8 FUN_001102f8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1108fc to 0x11030c FUN_0011030c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x110900 to 0x110320 FUN_00110320 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x110904 to 0x110334 FUN_00110334 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x110a68 to 0x1106ec FUN_001106ec (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x110a70 to 0x110770 FUN_00110770 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001108d0(long *param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  code *pcVar4;
  undefined8 uVar5;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_001102e4();
      return;
    case 1:
      FUN_001102f8();
      return;
    case 2:
      FUN_0011030c();
      return;
    case 3:
      FUN_00110320();
      return;
    case 4:
      FUN_00110334();
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar4 = (code *)*puVar1;
    if (pcVar4 == FUN_001102e4) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if (pcVar4 == FUN_001102f8) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 1;
    }
    else if (pcVar4 == FUN_0011030c) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 2;
    }
    else if (pcVar4 == FUN_00110320) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 3;
    }
    else {
      if (pcVar4 != FUN_00110334) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 4;
    }
    *(undefined4 *)*param_4 = uVar2;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    piVar3 = (int *)*param_4;
    switch(param_3) {
    case 0:
      FUN_001106ec(*(undefined8 *)piVar3);
      return;
    case 1:
      FUN_00110770(*(undefined8 *)piVar3);
      return;
    case 2:
      goto switchD_00110a60_caseD_2;
    case 3:
      if (*(int *)(param_1[1] + 0x30c) == *piVar3) {
        return;
      }
      *(int *)(param_1[1] + 0x30c) = *piVar3;
      (**(code **)(*param_1 + 0x180))();
      FUN_00110320(param_1);
      return;
    case 4:
      if (*(int *)(param_1[1] + 0x310) == *piVar3) {
        return;
      }
      *(int *)(param_1[1] + 0x310) = *piVar3;
      (**(code **)(*param_1 + 0x180))();
      FUN_00110334(param_1);
      return;
    default:
      return;
    }
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar5 = FUN_001106d8();
    goto LAB_001109f8;
  case 1:
    uVar5 = FUN_0011075c();
LAB_001109f8:
    *param_4 = uVar5;
    return;
  case 2:
    uVar2 = *(undefined4 *)(param_1[1] + 0x308);
    break;
  case 3:
    uVar2 = *(undefined4 *)(param_1[1] + 0x30c);
    break;
  case 4:
    uVar2 = *(undefined4 *)(param_1[1] + 0x310);
    break;
  default:
    goto switchD_001109f0_default;
  }
  *(undefined4 *)param_4 = uVar2;
switchD_001109f0_default:
  return;
switchD_00110a60_caseD_2:
  if (*(int *)(param_1[1] + 0x308) == *piVar3) {
    return;
  }
  *(int *)(param_1[1] + 0x308) = *piVar3;
  (**(code **)(*param_1 + 0x180))();
  FUN_0011030c(param_1);
  return;
}

