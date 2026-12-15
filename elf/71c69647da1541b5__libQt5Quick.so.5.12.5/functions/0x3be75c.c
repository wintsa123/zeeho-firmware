// 功能：功能未能确认；可见对 QElapsedTimer::isValid、QElapsedTimer::elapsed 的调用。
// rea decompile_all
// name: FUN_003be75c
// address: 0x3be75c
// body: available
// range: 0x3be75c-0x3bea47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3be788 to 0x3be654 FUN_003be654 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3be790 to 0x3be668 FUN_003be668 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3be798 to 0x3be67c FUN_003be67c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3be7a0 to 0x3be690 FUN_003be690 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3be7a8 to 0x3be6a4 FUN_003be6a4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3be7b8 to 0x3be6b8 FUN_003be6b8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3be7c8 to 0x3be6e8 FUN_003be6e8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3be7d8 to 0x3be718 FUN_003be718 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3be7e0 to 0x3be748 FUN_003be748 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3bea30 to 0x3b05f4 FUN_003b05f4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3bea40 to 0x3b054c FUN_003b054c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offs
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_003be75c(long param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  char cVar2;
  undefined4 uVar3;
  long lVar4;
  code *pcVar5;
  undefined4 *puVar6;
  double *pdVar7;
  double dVar8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_003be654(param_1);
      return;
    case 1:
      FUN_003be668(param_1);
      return;
    case 2:
      FUN_003be67c(param_1);
      return;
    case 3:
      FUN_003be690(param_1);
      return;
    case 4:
      FUN_003be6a4(param_1);
      return;
    case 5:
      FUN_003be6b8(param_1,*(undefined8 *)param_4[1]);
      return;
    case 6:
      FUN_003be6e8(param_1,*(undefined8 *)param_4[1]);
      return;
    case 7:
      FUN_003be718(param_1,*(undefined8 *)param_4[1]);
      return;
    case 8:
      FUN_003be748(param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 == 0xc) {
    puVar6 = (undefined4 *)*param_4;
    if ((((param_3 == 6) || (param_3 == 7)) || (param_3 == 5)) && (*(int *)param_4[1] == 0)) {
      uVar3 = FUN_003be144();
    }
    else {
      uVar3 = 0xffffffff;
    }
    *puVar6 = uVar3;
    return;
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar5 = (code *)*puVar1;
    if (pcVar5 == FUN_003be654) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if (pcVar5 == FUN_003be668) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 1;
    }
    else if (pcVar5 == FUN_003be67c) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 2;
    }
    else if (pcVar5 == FUN_003be690) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 3;
    }
    else if (pcVar5 == FUN_003be6a4) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 4;
    }
    else if (pcVar5 == FUN_003be6b8) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 5;
    }
    else if (pcVar5 == FUN_003be6e8) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 6;
    }
    else if (pcVar5 == FUN_003be718) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 7;
    }
    else {
      if (pcVar5 != FUN_003be748) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 8;
    }
    *(undefined4 *)*param_4 = uVar3;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    if (param_3 == 3) {
      FUN_003b054c(*(undefined8 *)*param_4);
      return;
    }
    if (param_3 == 4) {
      FUN_003b05f4(param_1,*(undefined4 *)*param_4);
      return;
    }
    return;
  }
  pdVar7 = (double *)*param_4;
  switch(param_3) {
  case 0:
    *(undefined1 *)pdVar7 = *(undefined1 *)(param_1 + 0xf0);
    return;
  case 1:
    uVar3 = *(undefined4 *)(param_1 + 0xe4);
    break;
  case 2:
    cVar2 = QElapsedTimer::isValid();
    if (cVar2 == '\0') {
      dVar8 = -1.0;
    }
    else {
      lVar4 = QElapsedTimer::elapsed();
      dVar8 = (double)lVar4 / 1000.0;
    }
    goto LAB_003be9e4;
  case 3:
    dVar8 = (double)FUN_003b05cc(param_1);
LAB_003be9e4:
    *pdVar7 = dVar8;
    return;
  case 4:
    uVar3 = *(undefined4 *)(param_1 + 0xec);
    break;
  default:
    goto switchD_003be998_default;
  }
  *(undefined4 *)pdVar7 = uVar3;
switchD_003be998_default:
  return;
}

