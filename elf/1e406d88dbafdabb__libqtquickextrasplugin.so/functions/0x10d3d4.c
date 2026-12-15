// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_0010d3d4
// address: 0x10d3d4
// body: available
// range: 0x10d3d4-0x10d557 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d5ba794860f27918883eac3a5118cae76ed5c6d6193a054b2f6817290904e6f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10d408 to 0x10d344 FUN_0010d344 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10d418 to 0x10d374 FUN_0010d374 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10d428 to 0x10d3a4 FUN_0010d3a4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10d430 to 0x10c004 FUN_0010c004 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10d438 to 0x10c060 FUN_0010c060 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10d440 to 0x10c0c4 FUN_0010c0c4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10d448 to 0x10c100 FUN_0010c100 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10d450 to 0x10c180 FUN_0010c180 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10d540 to 0x10bfa0 FUN_0010bfa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10d548 to 0x10bfc4 FUN_0010bfc4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10d550 to 0x10bfe8 FUN_0010bfe8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offs
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_0010d3d4(undefined8 param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined8 uVar5;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_0010d344(*(undefined8 *)param_4[1],param_1);
      return;
    case 1:
      FUN_0010d374(*(undefined8 *)param_4[1],param_1);
      return;
    case 2:
      FUN_0010d3a4(param_1,*(undefined1 *)param_4[1]);
      return;
    case 3:
      FUN_0010c004(param_1);
      return;
    case 4:
      FUN_0010c060(param_1);
      return;
    case 5:
      FUN_0010c0c4(param_1);
      return;
    case 6:
      FUN_0010c100(param_1);
      return;
    case 7:
      FUN_0010c180(param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar4 = (code *)*puVar1;
    if (pcVar4 == FUN_0010d344) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if (pcVar4 == FUN_0010d374) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 1;
    }
    else {
      if (pcVar4 != FUN_0010d3a4) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 2;
    }
    *(undefined4 *)*param_4 = uVar3;
    return;
  }
  if (param_2 == 1) {
    param_4 = (undefined8 *)*param_4;
    if (param_3 == 1) {
      uVar5 = FUN_0010bfbc();
    }
    else {
      if (param_3 == 2) {
        uVar2 = FUN_0010bfe0();
        *(undefined1 *)param_4 = uVar2;
        return;
      }
      if (param_3 != 0) {
        return;
      }
      uVar5 = FUN_0010bf98();
    }
    *param_4 = uVar5;
    return;
  }
  if (param_2 != 2) {
    return;
  }
  param_4 = (undefined8 *)*param_4;
  if (param_3 == 1) {
    FUN_0010bfc4(*param_4);
    return;
  }
  if (param_3 == 2) {
    FUN_0010bfe8(param_1,*(undefined1 *)param_4);
    return;
  }
  if (param_3 == 0) {
    FUN_0010bfa0(*param_4);
    return;
  }
  return;
}

