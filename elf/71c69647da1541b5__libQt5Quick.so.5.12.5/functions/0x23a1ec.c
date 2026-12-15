// 功能：调用 QQuickTransition::fromChanged 处理状态变化。
// rea decompile_all
// name: FUN_0023a1ec
// address: 0x23a1ec
// body: available
// range: 0x23a1ec-0x23a40f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023a1ec(QQuickTransition *param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined8 uVar5;
  QString *pQVar6;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickTransition::fromChanged(param_1);
      return;
    case 1:
      QQuickTransition::toChanged(param_1);
      return;
    case 2:
      QQuickTransition::reversibleChanged(param_1);
      return;
    case 3:
      QQuickTransition::enabledChanged(param_1);
      return;
    case 4:
      QQuickTransition::runningChanged(param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar4 = (code *)*puVar1;
    if ((pcVar4 == QQuickTransition::fromChanged) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if ((pcVar4 == QQuickTransition::toChanged) && (puVar1[1] == 0)) {
      uVar3 = 1;
    }
    else {
      if (pcVar4 == QQuickTransition::reversibleChanged) {
        if (puVar1[1] == 0) {
          uVar3 = 2;
          goto LAB_0023a298;
        }
      }
      else if (pcVar4 == QQuickTransition::enabledChanged) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar3 = 3;
        goto LAB_0023a298;
      }
      if (pcVar4 != QQuickTransition::runningChanged) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 4;
    }
LAB_0023a298:
    *(undefined4 *)*param_4 = uVar3;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    pQVar6 = (QString *)*param_4;
    switch(param_3) {
    case 0:
      QQuickTransition::setFromState(param_1,pQVar6);
      return;
    case 1:
      QQuickTransition::setToState(param_1,pQVar6);
      return;
    case 2:
      QQuickTransition::setReversible(param_1,(bool)*pQVar6);
      return;
    default:
      return;
    case 5:
      QQuickTransition::setEnabled(param_1,(bool)*pQVar6);
      return;
    }
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    QQuickTransition::fromState();
    goto LAB_0023a318;
  case 1:
    QQuickTransition::toState();
LAB_0023a318:
    uVar5 = *param_4;
    *param_4 = local_8;
    local_8 = uVar5;
    FUN_0021a56c(&local_8);
    return;
  case 2:
    uVar2 = QQuickTransition::reversible(param_1);
    break;
  case 3:
    uVar2 = QQuickTransition::running(param_1);
    break;
  case 4:
    QQuickTransition::animations();
    *param_4 = local_50;
    param_4[1] = uStack_48;
    param_4[2] = local_40;
    param_4[3] = uStack_38;
    param_4[4] = local_30;
    param_4[5] = uStack_28;
    param_4[6] = local_20;
    param_4[7] = uStack_18;
    return;
  case 5:
    uVar2 = QQuickTransition::enabled(param_1);
    break;
  default:
    goto switchD_0023a218_default;
  }
  *(undefined1 *)param_4 = uVar2;
switchD_0023a218_default:
  return;
}

