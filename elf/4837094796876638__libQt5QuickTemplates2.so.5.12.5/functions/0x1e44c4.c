// 功能：调用 QQuickSpinBox::fromChanged 处理状态变化。
// rea decompile_all
// name: FUN_001e44c4
// address: 0x1e44c4
// body: available
// range: 0x1e44c4-0x1e498f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e44c4(QQuickSpinBox *param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined8 uVar7;
  QArrayData *pQVar8;
  QJSValue *pQVar9;
  int *piVar10;
  QArrayData *local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickSpinBox::fromChanged(param_1);
      return;
    case 1:
      QQuickSpinBox::toChanged(param_1);
      return;
    case 2:
      QQuickSpinBox::valueChanged(param_1);
      return;
    case 3:
      QQuickSpinBox::stepSizeChanged(param_1);
      return;
    case 4:
      QQuickSpinBox::editableChanged(param_1);
      return;
    case 5:
      QQuickSpinBox::validatorChanged(param_1);
      return;
    case 6:
      QQuickSpinBox::textFromValueChanged(param_1);
      return;
    case 7:
      QQuickSpinBox::valueFromTextChanged(param_1);
      return;
    case 8:
      QQuickSpinBox::valueModified(param_1);
      return;
    case 9:
      QQuickSpinBox::inputMethodHintsChanged(param_1);
      return;
    case 10:
      QQuickSpinBox::inputMethodComposingChanged(param_1);
      return;
    case 0xb:
      QQuickSpinBox::wrapChanged(param_1);
      return;
    case 0xc:
      QQuickSpinBox::displayTextChanged(param_1);
      return;
    case 0xd:
      QQuickSpinBox::increase(param_1);
      return;
    case 0xe:
      QQuickSpinBox::decrease(param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar6 = (code *)*puVar1;
    if ((pcVar6 == QQuickSpinBox::fromChanged) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if ((pcVar6 == QQuickSpinBox::toChanged) && (puVar1[1] == 0)) {
      uVar5 = 1;
      goto LAB_001e45c8;
    }
    if ((pcVar6 == QQuickSpinBox::valueChanged) && (puVar1[1] == 0)) {
      uVar5 = 2;
      goto LAB_001e45c8;
    }
    if ((pcVar6 == QQuickSpinBox::stepSizeChanged) && (puVar1[1] == 0)) {
      uVar5 = 3;
      goto LAB_001e45c8;
    }
    if ((pcVar6 == QQuickSpinBox::editableChanged) && (puVar1[1] == 0)) {
      uVar5 = 4;
      goto LAB_001e45c8;
    }
    if (pcVar6 == QQuickSpinBox::validatorChanged) {
      if (puVar1[1] == 0) {
        uVar5 = 5;
        goto LAB_001e45c8;
      }
LAB_001e4930:
      if (pcVar6 != QQuickSpinBox::valueFromTextChanged) {
LAB_001e4690:
        if ((pcVar6 == QQuickSpinBox::valueModified) && (puVar1[1] == 0)) {
          uVar5 = 8;
          goto LAB_001e45c8;
        }
      }
    }
    else {
      if (pcVar6 == QQuickSpinBox::textFromValueChanged) {
        if (puVar1[1] == 0) {
          uVar5 = 6;
          goto LAB_001e45c8;
        }
        goto LAB_001e4930;
      }
      if (pcVar6 != QQuickSpinBox::valueFromTextChanged) goto LAB_001e4690;
      if (puVar1[1] == 0) {
        uVar5 = 7;
        goto LAB_001e45c8;
      }
    }
    if (pcVar6 == QQuickSpinBox::inputMethodHintsChanged) {
      if (puVar1[1] == 0) {
        uVar5 = 9;
        goto LAB_001e45c8;
      }
LAB_001e4960:
      if (pcVar6 == QQuickSpinBox::wrapChanged) {
        return;
      }
    }
    else {
      if (pcVar6 == QQuickSpinBox::inputMethodComposingChanged) {
        if (puVar1[1] == 0) {
          uVar5 = 10;
          goto LAB_001e45c8;
        }
        goto LAB_001e4960;
      }
      if (pcVar6 == QQuickSpinBox::wrapChanged) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar5 = 0xb;
        goto LAB_001e45c8;
      }
    }
    if (pcVar6 != QQuickSpinBox::displayTextChanged) {
      return;
    }
    if (puVar1[1] != 0) {
      return;
    }
    uVar5 = 0xc;
LAB_001e45c8:
    *(undefined4 *)*param_4 = uVar5;
    return;
  }
  if (param_2 == 0xb) {
    piVar10 = (int *)*param_4;
    switch(param_3) {
    case 6:
    case 7:
      if (DAT_00227cc0 == 0) {
        QMetaObject::normalizedType("QJSValue");
        iVar4 = QMetaType::registerNormalizedType(&local_8,&LAB_00196a84,FUN_00196a88,8,0x103,0);
        FUN_00194620(&local_8);
        DAT_00227cc0 = iVar4;
      }
      *piVar10 = DAT_00227cc0;
      return;
    case 8:
    case 9:
      iVar4 = FUN_001e4c34();
      break;
    default:
      iVar4 = -1;
    }
    *piVar10 = iVar4;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    pQVar9 = (QJSValue *)*param_4;
    switch(param_3) {
    case 0:
      QQuickSpinBox::setFrom(param_1,*(int *)pQVar9);
      return;
    case 1:
      QQuickSpinBox::setTo(param_1,*(int *)pQVar9);
      return;
    case 2:
      QQuickSpinBox::setValue(param_1,*(int *)pQVar9);
      return;
    case 3:
      QQuickSpinBox::setStepSize(param_1,*(int *)pQVar9);
      return;
    case 4:
      QQuickSpinBox::setEditable(param_1,(bool)*pQVar9);
      return;
    case 5:
      QQuickSpinBox::setValidator(param_1,*(QValidator **)pQVar9);
      return;
    case 6:
      QQuickSpinBox::setTextFromValue(param_1,pQVar9);
      return;
    case 7:
      QQuickSpinBox::setValueFromText(param_1,pQVar9);
      return;
    default:
      return;
    case 10:
      QQuickSpinBox::setInputMethodHints(param_1,*(undefined4 *)pQVar9);
      return;
    case 0xc:
      QQuickSpinBox::setWrap(param_1,(bool)*pQVar9);
      return;
    }
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar5 = QQuickSpinBox::from(param_1);
    break;
  case 1:
    uVar5 = QQuickSpinBox::to(param_1);
    break;
  case 2:
    uVar5 = QQuickSpinBox::value(param_1);
    break;
  case 3:
    uVar5 = QQuickSpinBox::stepSize(param_1);
    break;
  case 4:
    uVar2 = QQuickSpinBox::isEditable(param_1);
    goto LAB_001e47e8;
  case 5:
    uVar7 = QQuickSpinBox::validator(param_1);
    goto LAB_001e47f4;
  case 6:
    QQuickSpinBox::textFromValue();
    goto LAB_001e4808;
  case 7:
    QQuickSpinBox::valueFromText();
LAB_001e4808:
    pQVar8 = (QArrayData *)*param_4;
    *param_4 = local_8;
    local_8 = pQVar8;
    QJSValue::~QJSValue((QJSValue *)&local_8);
    return;
  case 8:
    uVar7 = QQuickSpinBox::up(param_1);
    goto LAB_001e47f4;
  case 9:
    uVar7 = QQuickSpinBox::down(param_1);
LAB_001e47f4:
    *param_4 = uVar7;
    return;
  case 10:
    uVar5 = QQuickSpinBox::inputMethodHints(param_1);
    break;
  case 0xb:
    uVar2 = QQuickSpinBox::isInputMethodComposing(param_1);
    goto LAB_001e47e8;
  case 0xc:
    uVar2 = QQuickSpinBox::wrap(param_1);
LAB_001e47e8:
    *(undefined1 *)param_4 = uVar2;
    return;
  case 0xd:
    QQuickSpinBox::displayText();
    pQVar8 = (QArrayData *)*param_4;
    *param_4 = local_8;
    local_8 = pQVar8;
    cVar3 = FUN_0018cb6c();
    if (cVar3 == '\0') {
      QArrayData::deallocate(local_8,2,8);
    }
  default:
    goto switchD_001e44f4_default;
  }
  *(undefined4 *)param_4 = uVar5;
switchD_001e44f4_default:
  return;
}

