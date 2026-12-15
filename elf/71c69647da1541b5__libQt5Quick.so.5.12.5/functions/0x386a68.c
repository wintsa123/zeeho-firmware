// 功能：调用 QQuickStochasticState::nameChanged 处理状态变化。
// rea decompile_all
// name: FUN_00386a68
// address: 0x386a68
// body: available
// range: 0x386a68-0x386d0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00386a68(QQuickStochasticState *param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  QQuickStochasticState QVar3;
  int iVar4;
  undefined8 uVar5;
  code *pcVar6;
  QQuickStochasticState *pQVar7;
  undefined8 *local_10;
  undefined8 local_8;
  
  if (param_2 != 0) {
    if (param_2 == 10) {
      puVar1 = (undefined8 *)param_4[1];
      pcVar6 = (code *)*puVar1;
      if ((pcVar6 == QQuickStochasticState::durationChanged) && (puVar1[1] == 0)) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      if ((pcVar6 == QQuickStochasticState::nameChanged) && (puVar1[1] == 0)) {
        uVar2 = 1;
      }
      else if ((pcVar6 == QQuickStochasticState::toChanged) && (puVar1[1] == 0)) {
        uVar2 = 2;
      }
      else if ((pcVar6 == QQuickStochasticState::durationVariationChanged) && (puVar1[1] == 0)) {
        uVar2 = 3;
      }
      else if ((pcVar6 == QQuickStochasticState::entered) && (puVar1[1] == 0)) {
        uVar2 = 4;
      }
      else {
        if (pcVar6 != QQuickStochasticState::randomStartChanged) {
          return;
        }
        if (puVar1[1] != 0) {
          return;
        }
        uVar2 = 5;
      }
      *(undefined4 *)*param_4 = uVar2;
      return;
    }
    if (param_2 == 1) {
      pQVar7 = (QQuickStochasticState *)*param_4;
      switch(param_3) {
      case 0:
        uVar2 = *(undefined4 *)(param_1 + 0x20);
        break;
      case 1:
        uVar2 = *(undefined4 *)(param_1 + 0x24);
        break;
      case 2:
        *pQVar7 = param_1[0x28];
        return;
      case 3:
        FUN_0033a7e0(&local_10,param_1 + 0x18);
        puVar1 = local_10;
        local_10 = &QMapDataBase::shared_null;
        local_8 = *(undefined8 *)pQVar7;
        *(undefined8 **)pQVar7 = puVar1;
        FUN_0033a8b0();
        FUN_0033a8b0(&local_10);
        return;
      case 4:
        local_8 = *(undefined8 *)(param_1 + 0x10);
        FUN_0021a4f0();
        uVar5 = *(undefined8 *)pQVar7;
        *(undefined8 *)pQVar7 = local_8;
        local_8 = uVar5;
        FUN_0021a56c();
        return;
      default:
        return;
      }
      *(undefined4 *)pQVar7 = uVar2;
      return;
    }
    if (param_2 != 2) {
      return;
    }
    pQVar7 = (QQuickStochasticState *)*param_4;
    switch(param_3) {
    case 0:
      goto switchD_00386d0c_caseD_0;
    case 1:
      goto switchD_00386d0c_caseD_1;
    case 2:
      goto switchD_00386d0c_caseD_2;
    case 3:
      goto switchD_00386d0c_caseD_3;
    case 4:
      goto switchD_00386d0c_caseD_4;
    default:
      return;
    }
  }
  switch(param_3) {
  case 0:
    iVar4 = *(int *)param_4[1];
    goto LAB_00386aa0;
  case 1:
    QQuickStochasticState::nameChanged(param_1,(QString *)param_4[1]);
    break;
  case 2:
    QQuickStochasticState::toChanged(param_1,(QMap *)param_4[1]);
    break;
  case 3:
    iVar4 = *(int *)param_4[1];
    goto LAB_00386ad0;
  case 4:
    QQuickStochasticState::entered(param_1);
    break;
  case 5:
    QVar3 = *(QQuickStochasticState *)param_4[1];
    goto LAB_00386ae8;
  case 6:
    pQVar7 = (QQuickStochasticState *)param_4[1];
switchD_00386d0c_caseD_0:
    iVar4 = *(int *)pQVar7;
    if (iVar4 == *(int *)(param_1 + 0x20)) {
      return;
    }
    *(int *)(param_1 + 0x20) = iVar4;
LAB_00386aa0:
    QQuickStochasticState::durationChanged(param_1,iVar4);
    return;
  case 7:
    pQVar7 = (QQuickStochasticState *)param_4[1];
switchD_00386d0c_caseD_4:
    FUN_003887d8(param_1,pQVar7);
    break;
  case 8:
    pQVar7 = (QQuickStochasticState *)param_4[1];
switchD_00386d0c_caseD_3:
    FUN_00389164(param_1,pQVar7);
    break;
  case 9:
    pQVar7 = (QQuickStochasticState *)param_4[1];
switchD_00386d0c_caseD_1:
    iVar4 = *(int *)pQVar7;
    if (iVar4 == *(int *)(param_1 + 0x24)) {
      return;
    }
    *(int *)(param_1 + 0x24) = iVar4;
LAB_00386ad0:
    QQuickStochasticState::durationVariationChanged(param_1,iVar4);
    break;
  case 10:
    pQVar7 = (QQuickStochasticState *)param_4[1];
switchD_00386d0c_caseD_2:
    QVar3 = *pQVar7;
    if (param_1[0x28] == QVar3) {
      return;
    }
    param_1[0x28] = QVar3;
LAB_00386ae8:
    QQuickStochasticState::randomStartChanged(param_1,(bool)QVar3);
  }
  return;
}

