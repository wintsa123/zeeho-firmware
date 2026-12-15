// 功能：调用 QQuickAction::textChanged 处理状态变化。
// rea decompile_all
// name: FUN_0018d9f4
// address: 0x18d9f4
// body: available
// range: 0x18d9f4-0x18dde3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018d9f4(QQuickAction *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  QQuickIcon QVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  QObject *pQVar6;
  code *pcVar7;
  QQuickIcon *pQVar8;
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickAction::textChanged(param_1,(QString *)param_4[1]);
      return;
    case 1:
      QQuickAction::iconChanged(param_1,(QQuickIcon *)param_4[1]);
      return;
    case 2:
      QQuickAction::enabledChanged(param_1,*(bool *)param_4[1]);
      return;
    case 3:
      QQuickAction::checkedChanged(param_1,*(bool *)param_4[1]);
      return;
    case 4:
      QQuickAction::checkableChanged(param_1,*(bool *)param_4[1]);
      return;
    case 5:
      QQuickAction::shortcutChanged(param_1,(QKeySequence *)param_4[1]);
      return;
    case 6:
      pQVar6 = *(QObject **)param_4[1];
      break;
    case 7:
      pQVar6 = (QObject *)0x0;
      break;
    case 8:
      pQVar6 = *(QObject **)param_4[1];
      goto LAB_0018dac0;
    case 9:
      pQVar6 = (QObject *)0x0;
LAB_0018dac0:
      QQuickAction::triggered(param_1,pQVar6);
      return;
    case 10:
      pQVar6 = *(QObject **)param_4[1];
      goto LAB_0018dadc;
    case 0xb:
      pQVar6 = (QObject *)0x0;
LAB_0018dadc:
      QQuickAction::toggle(param_1,pQVar6);
      return;
    case 0xc:
      pQVar6 = *(QObject **)param_4[1];
      goto LAB_0018daf8;
    case 0xd:
      pQVar6 = (QObject *)0x0;
LAB_0018daf8:
      QQuickAction::trigger(param_1,pQVar6);
      return;
    default:
      return;
    }
    QQuickAction::toggled(param_1,pQVar6);
    return;
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar7 = (code *)*puVar1;
    if ((pcVar7 == QQuickAction::textChanged) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if ((pcVar7 == QQuickAction::iconChanged) && (puVar1[1] == 0)) {
      uVar4 = 1;
      goto LAB_0018db58;
    }
    if (pcVar7 == QQuickAction::enabledChanged) {
      if (puVar1[1] == 0) {
        uVar4 = 2;
        goto LAB_0018db58;
      }
LAB_0018dba0:
      if ((pcVar7 == QQuickAction::checkableChanged) && (puVar1[1] == 0)) {
        uVar4 = 4;
        goto LAB_0018db58;
      }
    }
    else {
      if (pcVar7 != QQuickAction::checkedChanged) goto LAB_0018dba0;
      if (puVar1[1] == 0) {
        uVar4 = 3;
        goto LAB_0018db58;
      }
    }
    if ((pcVar7 == QQuickAction::shortcutChanged) && (puVar1[1] == 0)) {
      uVar4 = 5;
    }
    else if (pcVar7 == QQuickAction::toggled) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 6;
    }
    else {
      if (pcVar7 != QQuickAction::triggered) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 8;
    }
LAB_0018db58:
    *(undefined4 *)*param_4 = uVar4;
    return;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pQVar8 = (QQuickIcon *)*param_4;
      switch(param_3) {
      case 0:
        QQuickAction::setText(param_1,(QString *)pQVar8);
        return;
      case 1:
        QQuickAction::setIcon(param_1,pQVar8);
        return;
      case 2:
        QQuickAction::setEnabled(SUB81(param_1,0));
        return;
      case 3:
        QQuickAction::setChecked(param_1,(bool)*pQVar8);
        return;
      case 4:
        QQuickAction::setCheckable(param_1,(bool)*pQVar8);
        return;
      case 5:
        FUN_0018d77c(*(undefined8 *)(param_1 + 8));
        return;
      default:
        return;
      }
    }
    if (param_2 != 3) {
      return;
    }
    if (param_3 == 2) {
      QQuickAction::resetEnabled(param_1);
      return;
    }
    return;
  }
  pQVar8 = (QQuickIcon *)*param_4;
  switch(param_3) {
  case 0:
    QQuickAction::text();
    uVar5 = *(undefined8 *)pQVar8;
    *(undefined8 *)pQVar8 = local_10;
    local_10 = uVar5;
    FUN_0018cba8(&local_10);
    break;
  case 1:
    QQuickAction::icon();
    QQuickIcon::operator=(pQVar8,(QQuickIcon *)&local_10);
    QQuickIcon::~QQuickIcon((QQuickIcon *)&local_10);
    break;
  case 2:
    QVar3 = (QQuickIcon)QQuickAction::isEnabled(param_1);
    goto LAB_0018dc88;
  case 3:
    QVar3 = (QQuickIcon)QQuickAction::isChecked(param_1);
    goto LAB_0018dc88;
  case 4:
    QVar3 = (QQuickIcon)QQuickAction::isCheckable(param_1);
LAB_0018dc88:
    *pQVar8 = QVar3;
    break;
  case 5:
    QVariant::QVariant((QVariant *)&local_20,(QVariant *)(*(long *)(param_1 + 8) + 0x98));
    local_10 = *(undefined8 *)pQVar8;
    uVar2 = *(uint *)(pQVar8 + 8);
    *(undefined8 *)pQVar8 = local_20;
    *(undefined4 *)(pQVar8 + 8) = local_18;
    local_8 = CONCAT13((byte)((uVar2 & 0x3fffffff) >> 0x18) | ((byte)pQVar8[0xb] >> 6 & 1) << 6 |
                       (byte)pQVar8[0xb] & 0x80,(int3)(uVar2 & 0x3fffffff));
    local_18 = local_8;
    local_20 = local_10;
    QVariant::~QVariant((QVariant *)&local_20);
  }
  return;
}

