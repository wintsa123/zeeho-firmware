// 功能：调用 QQuickComboBox::countChanged 处理状态变化。
// rea decompile_all
// name: FUN_001dadc8
// address: 0x1dadc8
// body: available
// range: 0x1dadc8-0x1db83f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001dadc8(QQuickComboBox *param_1,int param_2,int param_3,long *param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  code *pcVar6;
  undefined8 uVar7;
  QString *pQVar8;
  undefined8 *puVar9;
  int *piVar10;
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickComboBox::activated(param_1,*(int *)param_4[1]);
      return;
    case 1:
      QQuickComboBox::highlighted(param_1,*(int *)param_4[1]);
      return;
    case 2:
      QQuickComboBox::countChanged(param_1);
      return;
    case 3:
      QQuickComboBox::modelChanged(param_1);
      return;
    case 4:
      QQuickComboBox::delegateModelChanged(param_1);
      return;
    case 5:
      QQuickComboBox::pressedChanged(param_1);
      return;
    case 6:
      QQuickComboBox::highlightedIndexChanged(param_1);
      return;
    case 7:
      QQuickComboBox::currentIndexChanged(param_1);
      return;
    case 8:
      QQuickComboBox::currentTextChanged(param_1);
      return;
    case 9:
      QQuickComboBox::displayTextChanged(param_1);
      return;
    case 10:
      QQuickComboBox::textRoleChanged(param_1);
      return;
    case 0xb:
      QQuickComboBox::delegateChanged(param_1);
      return;
    case 0xc:
      QQuickComboBox::indicatorChanged(param_1);
      return;
    case 0xd:
      QQuickComboBox::popupChanged(param_1);
      return;
    case 0xe:
      QQuickComboBox::flatChanged(param_1);
      return;
    case 0xf:
      QQuickComboBox::accepted(param_1);
      return;
    case 0x10:
      QQuickComboBox::downChanged(param_1);
      return;
    case 0x11:
      QQuickComboBox::editableChanged(param_1);
      return;
    case 0x12:
      QQuickComboBox::editTextChanged(param_1);
      return;
    case 0x13:
      QQuickComboBox::validatorChanged(param_1);
      return;
    case 0x14:
      QQuickComboBox::inputMethodHintsChanged(param_1);
      return;
    case 0x15:
      QQuickComboBox::inputMethodComposingChanged(param_1);
      return;
    case 0x16:
      QQuickComboBox::acceptableInputChanged(param_1);
      return;
    case 0x17:
      QQuickComboBox::implicitIndicatorWidthChanged(param_1);
      return;
    case 0x18:
      QQuickComboBox::implicitIndicatorHeightChanged(param_1);
      return;
    case 0x19:
      QQuickComboBox::incrementCurrentIndex(param_1);
      return;
    case 0x1a:
      QQuickComboBox::decrementCurrentIndex(param_1);
      return;
    case 0x1b:
      QQuickComboBox::selectAll();
      return;
    case 0x1c:
      QQuickComboBox::textAt((int)param_1);
      puVar9 = (undefined8 *)*param_4;
      if (puVar9 != (undefined8 *)0x0) {
        uVar7 = *puVar9;
        *puVar9 = local_10;
        local_10 = uVar7;
      }
      FUN_0018cba8(&local_10);
      return;
    case 0x1d:
      goto switchD_001dae00_caseD_1d;
    case 0x1e:
      uVar4 = QQuickComboBox::find(param_1,param_4[1],0);
      if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_4 = uVar4;
      return;
    default:
      return;
    }
  }
  if (param_2 != 10) {
    if (param_2 == 0xb) {
      piVar10 = (int *)*param_4;
      if (param_3 == 9) {
        if (DAT_00227d4c == 0) {
          QMetaObject::normalizedType("QQmlComponent *");
          iVar5 = QMetaType::registerNormalizedType
                            (&local_10,&DAT_001aedd4,&LAB_001aedd8,8,0x10c,
                             &QQmlComponent::staticMetaObject);
          FUN_00194620(&local_10);
          DAT_00227d4c = iVar5;
        }
        *piVar10 = DAT_00227d4c;
        return;
      }
      if (param_3 != 10) {
        *piVar10 = -1;
        return;
      }
      if (DAT_00227d04 == 0) {
        QMetaObject::normalizedType("QQuickItem *");
        iVar5 = QMetaType::registerNormalizedType
                          (&local_10,&DAT_0019d5d4,&LAB_0019d5d8,8,0x10c,
                           &QQuickItem::staticMetaObject);
        FUN_00194620(&local_10);
        DAT_00227d04 = iVar5;
      }
      *piVar10 = DAT_00227d04;
      return;
    }
    if (param_2 == 1) {
      puVar9 = (undefined8 *)*param_4;
      switch(param_3) {
      case 0:
        uVar4 = QQuickComboBox::count(param_1);
        *(undefined4 *)puVar9 = uVar4;
        return;
      case 1:
        QQuickComboBox::model();
        local_10 = *puVar9;
        uVar2 = *(uint *)(puVar9 + 1);
        *puVar9 = local_20;
        *(undefined4 *)(puVar9 + 1) = local_18;
        local_8 = CONCAT13((byte)((uVar2 & 0x3fffffff) >> 0x18) |
                           (*(byte *)((long)puVar9 + 0xb) >> 6 & 1) << 6 |
                           *(byte *)((long)puVar9 + 0xb) & 0x80,(int3)(uVar2 & 0x3fffffff));
        local_18 = local_8;
        local_20 = local_10;
        QVariant::~QVariant((QVariant *)&local_20);
        return;
      case 2:
        uVar7 = QQuickComboBox::delegateModel(param_1);
        *puVar9 = uVar7;
        return;
      case 3:
        uVar3 = QQuickComboBox::isPressed(param_1);
        *(undefined1 *)puVar9 = uVar3;
        return;
      case 4:
        uVar4 = QQuickComboBox::highlightedIndex(param_1);
        *(undefined4 *)puVar9 = uVar4;
        return;
      case 5:
        uVar4 = QQuickComboBox::currentIndex(param_1);
        *(undefined4 *)puVar9 = uVar4;
        return;
      case 6:
        QQuickComboBox::currentText();
        uVar7 = *puVar9;
        *puVar9 = local_10;
        local_10 = uVar7;
        FUN_0018cba8(&local_10);
        return;
      case 7:
        QQuickComboBox::displayText();
        uVar7 = *puVar9;
        *puVar9 = local_10;
        local_10 = uVar7;
        FUN_0018cba8(&local_10);
        return;
      case 8:
        QQuickComboBox::textRole();
        uVar7 = *puVar9;
        *puVar9 = local_10;
        local_10 = uVar7;
        FUN_0018cba8(&local_10);
        return;
      case 9:
        uVar7 = QQuickComboBox::delegate(param_1);
        *puVar9 = uVar7;
        return;
      case 10:
        uVar7 = QQuickComboBox::indicator(param_1);
        *puVar9 = uVar7;
        return;
      case 0xb:
        uVar7 = QQuickComboBox::popup(param_1);
        *puVar9 = uVar7;
        return;
      case 0xc:
        uVar3 = QQuickComboBox::isFlat(param_1);
        *(undefined1 *)puVar9 = uVar3;
        return;
      case 0xd:
        uVar3 = QQuickComboBox::isDown(param_1);
        *(undefined1 *)puVar9 = uVar3;
        return;
      case 0xe:
        uVar3 = QQuickComboBox::isEditable(param_1);
        *(undefined1 *)puVar9 = uVar3;
        return;
      case 0xf:
        QQuickComboBox::editText();
        uVar7 = *puVar9;
        *puVar9 = local_10;
        local_10 = uVar7;
        FUN_0018cba8(&local_10);
        return;
      case 0x10:
        uVar7 = QQuickComboBox::validator(param_1);
        *puVar9 = uVar7;
        return;
      case 0x11:
        uVar4 = QQuickComboBox::inputMethodHints(param_1);
        *(undefined4 *)puVar9 = uVar4;
        return;
      case 0x12:
        uVar3 = QQuickComboBox::isInputMethodComposing(param_1);
        *(undefined1 *)puVar9 = uVar3;
        return;
      case 0x13:
        uVar3 = QQuickComboBox::hasAcceptableInput(param_1);
        *(undefined1 *)puVar9 = uVar3;
        return;
      case 0x14:
        uVar7 = QQuickComboBox::implicitIndicatorWidth(param_1);
        *puVar9 = uVar7;
        return;
      case 0x15:
        uVar7 = QQuickComboBox::implicitIndicatorHeight(param_1);
        *puVar9 = uVar7;
        return;
      default:
        return;
      }
    }
    if (param_2 == 2) {
      pQVar8 = (QString *)*param_4;
      switch(param_3) {
      case 1:
        QQuickComboBox::setModel(param_1,(QVariant *)pQVar8);
        return;
      default:
        return;
      case 3:
        QQuickComboBox::setPressed(param_1,(bool)*pQVar8);
        return;
      case 5:
        QQuickComboBox::setCurrentIndex(param_1,*(int *)pQVar8);
        return;
      case 7:
        QQuickComboBox::setDisplayText(param_1,pQVar8);
        return;
      case 8:
        QQuickComboBox::setTextRole(param_1,pQVar8);
        return;
      case 9:
        QQuickComboBox::setDelegate(param_1,*(QQmlComponent **)pQVar8);
        return;
      case 10:
        QQuickComboBox::setIndicator(param_1,*(QQuickItem **)pQVar8);
        return;
      case 0xb:
        QQuickComboBox::setPopup(param_1,*(QQuickPopup **)pQVar8);
        return;
      case 0xc:
        QQuickComboBox::setFlat(param_1,(bool)*pQVar8);
        return;
      case 0xd:
        QQuickComboBox::setDown(param_1,(bool)*pQVar8);
        return;
      case 0xe:
        QQuickComboBox::setEditable(param_1,(bool)*pQVar8);
        return;
      case 0xf:
        QQuickComboBox::setEditText(param_1,pQVar8);
        return;
      case 0x10:
        QQuickComboBox::setValidator(param_1,*(QValidator **)pQVar8);
        return;
      case 0x11:
        QQuickComboBox::setInputMethodHints(param_1,*(undefined4 *)pQVar8);
        return;
      }
    }
    if (param_2 != 3) {
      return;
    }
    if (param_3 == 0xd) {
      QQuickComboBox::resetDown(param_1);
      return;
    }
    if (param_3 == 0xf) {
      QQuickComboBox::resetEditText(param_1);
      return;
    }
    if (param_3 == 7) {
      QQuickComboBox::resetDisplayText(param_1);
      return;
    }
    return;
  }
  puVar1 = (undefined4 *)*param_4;
  puVar9 = (undefined8 *)param_4[1];
  pcVar6 = (code *)*puVar9;
  if (pcVar6 == QQuickComboBox::activated) {
    if (puVar9[1] == 0) {
      *puVar1 = 0;
      return;
    }
  }
  else if ((pcVar6 == QQuickComboBox::highlighted) && (puVar9[1] == 0)) {
    *puVar1 = 1;
    return;
  }
  if ((pcVar6 == QQuickComboBox::countChanged) && (puVar9[1] == 0)) {
    *puVar1 = 2;
    return;
  }
  if ((pcVar6 == QQuickComboBox::modelChanged) && (puVar9[1] == 0)) {
    *puVar1 = 3;
    return;
  }
  if ((pcVar6 == QQuickComboBox::delegateModelChanged) && (puVar9[1] == 0)) {
    *puVar1 = 4;
    return;
  }
  if ((pcVar6 == QQuickComboBox::pressedChanged) && (puVar9[1] == 0)) {
    *puVar1 = 5;
    return;
  }
  if ((pcVar6 == QQuickComboBox::highlightedIndexChanged) && (puVar9[1] == 0)) {
    *puVar1 = 6;
    return;
  }
  if ((pcVar6 == QQuickComboBox::currentIndexChanged) && (puVar9[1] == 0)) {
    *puVar1 = 7;
    return;
  }
  if ((pcVar6 == QQuickComboBox::currentTextChanged) && (puVar9[1] == 0)) {
    *puVar1 = 8;
    return;
  }
  if ((pcVar6 == QQuickComboBox::displayTextChanged) && (puVar9[1] == 0)) {
    *puVar1 = 9;
    return;
  }
  if (pcVar6 == QQuickComboBox::textRoleChanged) {
    if (puVar9[1] == 0) {
      *puVar1 = 10;
      return;
    }
LAB_001db1a8:
    if ((pcVar6 == QQuickComboBox::indicatorChanged) && (puVar9[1] == 0)) {
      *puVar1 = 0xc;
      return;
    }
  }
  else {
    if (pcVar6 != QQuickComboBox::delegateChanged) goto LAB_001db1a8;
    if (puVar9[1] == 0) {
      *puVar1 = 0xb;
      return;
    }
  }
  if (pcVar6 == QQuickComboBox::popupChanged) {
    if (puVar9[1] == 0) {
      *puVar1 = 0xd;
      return;
    }
LAB_001db7a4:
    if (pcVar6 != QQuickComboBox::accepted) {
LAB_001db214:
      if ((pcVar6 == QQuickComboBox::downChanged) && (puVar9[1] == 0)) {
        *puVar1 = 0x10;
        return;
      }
    }
  }
  else {
    if (pcVar6 == QQuickComboBox::flatChanged) {
      if (puVar9[1] == 0) {
        *puVar1 = 0xe;
        return;
      }
      goto LAB_001db7a4;
    }
    if (pcVar6 != QQuickComboBox::accepted) goto LAB_001db214;
    if (puVar9[1] == 0) {
      *puVar1 = 0xf;
      return;
    }
  }
  if (pcVar6 == QQuickComboBox::editableChanged) {
    if (puVar9[1] == 0) {
      *puVar1 = 0x11;
      return;
    }
LAB_001db7d8:
    if (pcVar6 != QQuickComboBox::validatorChanged) {
LAB_001db280:
      if ((pcVar6 == QQuickComboBox::inputMethodHintsChanged) && (puVar9[1] == 0)) {
        *puVar1 = 0x14;
        return;
      }
    }
  }
  else {
    if (pcVar6 == QQuickComboBox::editTextChanged) {
      if (puVar9[1] == 0) {
        *puVar1 = 0x12;
        return;
      }
      goto LAB_001db7d8;
    }
    if (pcVar6 != QQuickComboBox::validatorChanged) goto LAB_001db280;
    if (puVar9[1] == 0) {
      *puVar1 = 0x13;
      return;
    }
  }
  if (pcVar6 == QQuickComboBox::inputMethodComposingChanged) {
    if (puVar9[1] == 0) {
      *puVar1 = 0x15;
      return;
    }
  }
  else {
    if (pcVar6 != QQuickComboBox::acceptableInputChanged) {
      if (pcVar6 == QQuickComboBox::implicitIndicatorWidthChanged) {
        if (puVar9[1] == 0) {
          *puVar1 = 0x17;
          return;
        }
        return;
      }
      goto LAB_001db81c;
    }
    if (puVar9[1] == 0) {
      *puVar1 = 0x16;
      return;
    }
  }
  if (pcVar6 == QQuickComboBox::implicitIndicatorWidthChanged) {
    return;
  }
LAB_001db81c:
  if ((pcVar6 == QQuickComboBox::implicitIndicatorHeightChanged) && (puVar9[1] == 0)) {
    *puVar1 = 0x18;
  }
  return;
switchD_001dae00_caseD_1d:
  uVar4 = QQuickComboBox::find(param_1,param_4[1],*(undefined4 *)param_4[2]);
  if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
    return;
  }
  *(undefined4 *)*param_4 = uVar4;
  return;
}

