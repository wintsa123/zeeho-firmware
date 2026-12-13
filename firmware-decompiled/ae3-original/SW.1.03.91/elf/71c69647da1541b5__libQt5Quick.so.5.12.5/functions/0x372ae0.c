// 功能：功能未能确认；可见对 QQuickBasePositioner::prePositioning 的调用。
// rea decompile_all
// name: FUN_00372ae0
// address: 0x372ae0
// body: available
// range: 0x372ae0-0x372dcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x372b04 to 0x370c7c FUN_00370c7c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x372b08 to 0x370c94 FUN_00370c94 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x372b0c to 0x370cac FUN_00370cac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x372b10 to 0x370cc4 FUN_00370cc4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x372b14 to 0x370cdc FUN_00370cdc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x372b18 to 0x370cf4 FUN_00370cf4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x372b1c to 0x370d0c FUN_00370d0c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x372b28 to 0x370d24 FUN_00370d24 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x372b34 to 0x370d5c FUN_00370d5c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x372b40 to 0x370d94 FUN_00370d94 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x372d8c to 0x371f30 FUN_00371f30 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offs
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_00372ae0(QQuickBasePositioner *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  double *pdVar4;
  code *pcVar5;
  undefined8 uVar6;
  double dVar7;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_00370c7c();
      return;
    case 1:
      FUN_00370c94();
      return;
    case 2:
      FUN_00370cac();
      return;
    case 3:
      FUN_00370cc4();
      return;
    case 4:
      FUN_00370cdc();
      return;
    case 5:
      FUN_00370cf4();
      return;
    case 6:
      FUN_00370d0c();
      return;
    case 7:
      FUN_00370d24(param_1,*(undefined4 *)param_4[1]);
      return;
    case 8:
      FUN_00370d5c(param_1,*(undefined4 *)param_4[1]);
      return;
    case 9:
      FUN_00370d94(param_1,*(undefined4 *)param_4[1]);
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar5 = (code *)*puVar1;
    if (pcVar5 == FUN_00370c7c) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if (pcVar5 == FUN_00370c94) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 1;
    }
    else if (pcVar5 == FUN_00370cac) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 2;
    }
    else if (pcVar5 == FUN_00370cc4) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 3;
    }
    else if (pcVar5 == FUN_00370cdc) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 4;
    }
    else if (pcVar5 == FUN_00370cf4) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 5;
    }
    else if (pcVar5 == FUN_00370d0c) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 6;
    }
    else if (pcVar5 == FUN_00370d24) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 7;
    }
    else if (pcVar5 == FUN_00370d5c) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 8;
    }
    else {
      if (pcVar5 != FUN_00370d94) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 9;
    }
    *(undefined4 *)*param_4 = uVar3;
    return;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pdVar4 = (double *)*param_4;
      switch(param_3) {
      case 0:
        goto switchD_00372d5c_caseD_0;
      case 1:
        if (*(int *)(param_1 + 0x44) == *(int *)pdVar4) {
          return;
        }
        *(int *)(param_1 + 0x44) = *(int *)pdVar4;
        QQuickBasePositioner::prePositioning(param_1);
        FUN_00370c94(param_1);
        return;
      case 2:
        dVar7 = *pdVar4;
        if (*(double *)(param_1 + 0x48) == dVar7) {
          return;
        }
        param_1[0x58] = (QQuickBasePositioner)0x1;
        *(double *)(param_1 + 0x48) = dVar7;
        QQuickBasePositioner::prePositioning(param_1);
        FUN_00370cf4(param_1);
        return;
      case 3:
        dVar7 = *pdVar4;
        if (*(double *)(param_1 + 0x50) == dVar7) {
          return;
        }
        param_1[0x59] = (QQuickBasePositioner)0x1;
        *(double *)(param_1 + 0x50) = dVar7;
        QQuickBasePositioner::prePositioning(param_1);
        FUN_00370d0c(param_1);
        return;
      case 4:
        if (*(int *)(param_1 + 0x5c) == *(int *)pdVar4) {
          return;
        }
        *(int *)(param_1 + 0x5c) = *(int *)pdVar4;
        QQuickBasePositioner::prePositioning(param_1);
        FUN_00370cac(param_1);
        return;
      case 5:
        FUN_00371f30(param_1,*(int *)pdVar4);
        return;
      default:
        return;
      case 7:
        iVar2 = *(int *)pdVar4;
        if (*(int *)(param_1 + 0x60) == iVar2) {
          return;
        }
        *(int *)(param_1 + 0x60) = iVar2;
        QQuickBasePositioner::prePositioning(param_1);
        FUN_00370d24(param_1,iVar2);
        uVar3 = FUN_00371f84(param_1);
        FUN_00370d5c(param_1,uVar3);
        return;
      case 9:
        iVar2 = *(int *)pdVar4;
        if (*(int *)(param_1 + 100) == iVar2) {
          return;
        }
        *(int *)(param_1 + 100) = iVar2;
        QQuickBasePositioner::prePositioning(param_1);
        FUN_00370d94(param_1,iVar2);
        return;
      }
    }
    if (param_2 != 3) {
      return;
    }
    if (param_3 == 2) {
      param_1[0x58] = (QQuickBasePositioner)0x0;
      return;
    }
    if (param_3 == 3) {
      param_1[0x59] = (QQuickBasePositioner)0x0;
      return;
    }
    return;
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar3 = *(undefined4 *)(param_1 + 0x40);
    break;
  case 1:
    uVar3 = *(undefined4 *)(param_1 + 0x44);
    break;
  case 2:
    uVar6 = *(undefined8 *)(param_1 + 0x48);
    goto LAB_00372ce8;
  case 3:
    uVar6 = *(undefined8 *)(param_1 + 0x50);
LAB_00372ce8:
    *param_4 = uVar6;
    return;
  case 4:
    uVar3 = *(undefined4 *)(param_1 + 0x5c);
    break;
  case 5:
    uVar3 = *(undefined4 *)(*(long *)(param_1 + 8) + 0x16c);
    break;
  case 6:
    uVar3 = FUN_00374f5c();
    break;
  case 7:
    uVar3 = *(undefined4 *)(param_1 + 0x60);
    break;
  case 8:
    uVar3 = FUN_00371f84();
    break;
  case 9:
    uVar3 = *(undefined4 *)(param_1 + 100);
    break;
  default:
    goto switchD_00372ccc_default;
  }
  *(undefined4 *)param_4 = uVar3;
switchD_00372ccc_default:
  return;
switchD_00372d5c_caseD_0:
  if (*(int *)(param_1 + 0x40) == *(int *)pdVar4) {
    return;
  }
  *(int *)(param_1 + 0x40) = *(int *)pdVar4;
  QQuickBasePositioner::prePositioning(param_1);
  FUN_00370c7c(param_1);
  return;
}

