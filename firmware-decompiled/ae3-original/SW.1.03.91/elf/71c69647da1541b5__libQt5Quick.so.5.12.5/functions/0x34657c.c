// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_0034657c
// address: 0x34657c
// body: available
// range: 0x34657c-0x34674f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3465a0 to 0x346114 FUN_00346114 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3465a4 to 0x346128 FUN_00346128 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3465a8 to 0x34613c FUN_0034613c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3465ac to 0x346150 FUN_00346150 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3465b0 to 0x346164 FUN_00346164 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3465b4 to 0x346178 FUN_00346178 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3465b8 to 0x34618c FUN_0034618c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3465bc to 0x3461a0 FUN_003461a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3465c0 to 0x3461b4 FUN_003461b4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3465cc to 0x346368 FUN_00346368 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduc
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_0034657c(long param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  code *pcVar4;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_00346114();
      return;
    case 1:
      FUN_00346128();
      return;
    case 2:
      FUN_0034613c();
      return;
    case 3:
      FUN_00346150();
      return;
    case 4:
      FUN_00346164();
      return;
    case 5:
      FUN_00346178();
      return;
    case 6:
      FUN_0034618c();
      return;
    case 7:
      FUN_003461a0();
      return;
    case 8:
      FUN_003461b4();
      return;
    case 9:
      FUN_00346368(param_1,*(undefined8 *)param_4[1]);
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar3 = (undefined4 *)*param_4;
    puVar1 = (undefined8 *)param_4[1];
    pcVar4 = (code *)*puVar1;
    if (pcVar4 == FUN_00346114) {
      if (puVar1[1] == 0) {
        *puVar3 = 0;
        return;
      }
      return;
    }
    if (pcVar4 == FUN_00346128) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 1;
    }
    else if (pcVar4 == FUN_0034613c) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 2;
    }
    else if (pcVar4 == FUN_00346150) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 3;
    }
    else if (pcVar4 == FUN_00346164) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 4;
    }
    else if (pcVar4 == FUN_00346178) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 5;
    }
    else if (pcVar4 == FUN_0034618c) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 6;
    }
    else {
      if (pcVar4 != FUN_003461a0) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 7;
    }
  }
  else {
    if (param_2 != 1) {
      return;
    }
    puVar3 = (undefined4 *)*param_4;
    switch(param_3) {
    case 0:
      uVar2 = *(undefined4 *)(param_1 + 0x20);
      break;
    case 1:
      uVar2 = *(undefined4 *)(param_1 + 0x24);
      break;
    case 2:
      uVar2 = *(undefined4 *)(param_1 + 0x28);
      break;
    case 3:
      uVar2 = *(undefined4 *)(param_1 + 0x2c);
      break;
    case 4:
      uVar2 = *(undefined4 *)(param_1 + 0x30);
      break;
    case 5:
      uVar2 = *(undefined4 *)(param_1 + 0x34);
      break;
    case 6:
      uVar2 = *(undefined4 *)(param_1 + 0x38);
      break;
    case 7:
      uVar2 = *(undefined4 *)(param_1 + 0x3c);
      break;
    default:
      goto switchD_0034659c_default;
    }
  }
  *puVar3 = uVar2;
switchD_0034659c_default:
  return;
}

