// 功能：调用 QQuickPropertyAnimation::durationChanged 处理状态变化。
// rea decompile_all
// name: FUN_00227008
// address: 0x227008
// body: available
// range: 0x227008-0x22732f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00227008(QQuickPropertyAnimation *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  QString *pQVar4;
  code *pcVar5;
  Private *pPVar6;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10 [2];
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickPropertyAnimation::durationChanged(param_1,*(int *)param_4[1]);
      return;
    case 1:
      QQuickPropertyAnimation::fromChanged(param_1);
      return;
    case 2:
      QQuickPropertyAnimation::toChanged(param_1);
      return;
    case 3:
      QQuickPropertyAnimation::easingChanged(param_1,(QEasingCurve *)param_4[1]);
      return;
    case 4:
      QQuickPropertyAnimation::propertiesChanged(param_1,(QString *)param_4[1]);
      return;
    case 5:
      QQuickPropertyAnimation::targetChanged(param_1);
      return;
    case 6:
      QQuickPropertyAnimation::propertyChanged(param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar5 = (code *)*puVar1;
    if ((pcVar5 == QQuickPropertyAnimation::durationChanged) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if (pcVar5 == QQuickPropertyAnimation::fromChanged) {
      if (puVar1[1] == 0) {
        uVar2 = 1;
        goto LAB_002270d4;
      }
    }
    else if ((pcVar5 == QQuickPropertyAnimation::toChanged) && (puVar1[1] == 0)) {
      uVar2 = 2;
      goto LAB_002270d4;
    }
    if ((pcVar5 == QQuickPropertyAnimation::easingChanged) && (puVar1[1] == 0)) {
      uVar2 = 3;
    }
    else if ((pcVar5 == QQuickPropertyAnimation::propertiesChanged) && (puVar1[1] == 0)) {
      uVar2 = 4;
    }
    else if (pcVar5 == QQuickPropertyAnimation::targetChanged) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 5;
    }
    else {
      if (pcVar5 != QQuickPropertyAnimation::propertyChanged) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 6;
    }
LAB_002270d4:
    *(undefined4 *)*param_4 = uVar2;
    return;
  }
  if (param_2 == 0xb) {
    pPVar6 = (Private *)*param_4;
    if (param_3 - 7U < 2) {
      uVar2 = FUN_00229e2c();
    }
    else {
      uVar2 = 0xffffffff;
    }
LAB_00227198:
    *(undefined4 *)pPVar6 = uVar2;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    pQVar4 = (QString *)*param_4;
    switch(param_3) {
    case 0:
      (**(code **)(*(long *)param_1 + 0x90))(param_1,*(undefined4 *)pQVar4);
      return;
    case 1:
      QQuickPropertyAnimation::setFrom(param_1,(QVariant *)pQVar4);
      return;
    case 2:
      QQuickPropertyAnimation::setTo(param_1,(QVariant *)pQVar4);
      return;
    case 3:
      QQuickPropertyAnimation::setEasing(param_1,(QEasingCurve *)pQVar4);
      return;
    case 4:
      QQuickPropertyAnimation::setTargetObject(param_1,*(QObject **)pQVar4);
      return;
    case 5:
      QQuickPropertyAnimation::setProperty(param_1,pQVar4);
      return;
    case 6:
      QQuickPropertyAnimation::setProperties(param_1,pQVar4);
      return;
    default:
      return;
    }
  }
  pPVar6 = (Private *)*param_4;
  switch(param_3) {
  case 0:
    uVar2 = (**(code **)(*(long *)param_1 + 0x88))();
    goto LAB_00227198;
  case 1:
    QQuickPropertyAnimation::from();
    goto LAB_002271f0;
  case 2:
    QQuickPropertyAnimation::to();
LAB_002271f0:
    std::swap<QVariant::Private>(pPVar6,(Private *)local_10);
    QVariant::~QVariant((QVariant *)local_10);
    break;
  case 3:
    QQuickPropertyAnimation::easing();
    uVar3 = *(undefined8 *)pPVar6;
    *(undefined8 *)pPVar6 = local_10[0];
    local_10[0] = uVar3;
    QEasingCurve::~QEasingCurve((QEasingCurve *)local_10);
    break;
  case 4:
    uVar3 = QQuickPropertyAnimation::target(param_1);
    *(undefined8 *)pPVar6 = uVar3;
    break;
  case 5:
    QQuickPropertyAnimation::property();
    goto LAB_00227258;
  case 6:
    QQuickPropertyAnimation::properties();
LAB_00227258:
    uVar3 = *(undefined8 *)pPVar6;
    *(undefined8 *)pPVar6 = local_10[0];
    local_10[0] = uVar3;
    FUN_0021a56c(local_10);
    break;
  case 7:
    QQuickPropertyAnimation::targets();
    goto LAB_0022728c;
  case 8:
    QQuickPropertyAnimation::exclude();
LAB_0022728c:
    *(undefined8 *)pPVar6 = local_50;
    *(undefined8 *)(pPVar6 + 8) = uStack_48;
    *(undefined8 *)(pPVar6 + 0x10) = local_40;
    *(undefined8 *)(pPVar6 + 0x18) = uStack_38;
    *(undefined8 *)(pPVar6 + 0x20) = local_30;
    *(undefined8 *)(pPVar6 + 0x28) = uStack_28;
    *(undefined8 *)(pPVar6 + 0x30) = local_20;
    *(undefined8 *)(pPVar6 + 0x38) = uStack_18;
  }
  return;
}

