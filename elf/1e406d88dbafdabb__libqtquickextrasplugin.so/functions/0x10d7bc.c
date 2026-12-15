// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// rea decompile_all
// name: FUN_0010d7bc
// address: 0x10d7bc
// body: available
// range: 0x10d7bc-0x10d9cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d5ba794860f27918883eac3a5118cae76ed5c6d6193a054b2f6817290904e6f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10d7f4 to 0x10d6a4 FUN_0010d6a4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10d808 to 0x10d6e0 FUN_0010d6e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10d81c to 0x10d71c FUN_0010d71c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10d830 to 0x10d758 FUN_0010d758 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10d838 to 0x10d794 FUN_0010d794 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10d850 to 0x10c320 FUN_0010c320 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10d860 to 0x10c5b8 FUN_0010c5b8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10d868 to 0x10c650 FUN_0010c650 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10d870 to 0x10c294 FUN_0010c294 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10d9c8 to 0x10c278 FUN_0010c278 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduc
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_0010d7bc(QObject *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_0010d6a4(param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2]);
      return;
    case 1:
      FUN_0010d6e0(param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2]);
      return;
    case 2:
      FUN_0010d71c(param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2]);
      return;
    case 3:
      FUN_0010d758(param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2]);
      return;
    case 4:
      FUN_0010d794(param_1);
      return;
    case 5:
      QMetaObject::activate(param_1,(QMetaObject *)&PTR_staticMetaObject_00120be0,5,(void **)0x0);
      return;
    case 6:
      FUN_0010c320(param_1,*(undefined8 *)param_4[1]);
      return;
    case 7:
      FUN_0010c5b8(param_1,*(undefined8 *)param_4[1]);
      return;
    case 8:
      FUN_0010c650(param_1);
      return;
    case 9:
      FUN_0010c294(param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 == 0xc) {
    puVar5 = (undefined4 *)*param_4;
    if ((param_3 == 7) && (*(int *)param_4[1] == 0)) {
      uVar3 = FUN_0010db1c();
    }
    else {
      uVar3 = 0xffffffff;
    }
    *puVar5 = uVar3;
  }
  else if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar4 = (code *)*puVar1;
    if (pcVar4 == FUN_0010d6a4) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
      }
    }
    else {
      if (pcVar4 == FUN_0010d6e0) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar3 = 1;
      }
      else if (pcVar4 == FUN_0010d71c) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar3 = 2;
      }
      else if (pcVar4 == FUN_0010d758) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar3 = 3;
      }
      else if (pcVar4 == FUN_0010d794) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar3 = 4;
      }
      else {
        if (pcVar4 != (code *)&LAB_0010d7a8) {
          return;
        }
        if (puVar1[1] != 0) {
          return;
        }
        uVar3 = 5;
      }
      *(undefined4 *)*param_4 = uVar3;
    }
  }
  else if (param_2 == 1) {
    if (param_3 == 0) {
      puVar6 = (undefined1 *)*param_4;
      uVar2 = FUN_0010c270();
      *puVar6 = uVar2;
    }
  }
  else if ((param_2 == 2) && (param_3 == 0)) {
    FUN_0010c278(param_1,*(undefined1 *)*param_4);
    return;
  }
  return;
}

