// 功能：调用 QQuickTextInput::textChanged 处理状态变化。
// rea decompile_all
// name: FUN_0030a1f4
// address: 0x30a1f4
// body: available
// range: 0x30a1f4-0x30b51f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030a1f4(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 QQuickTextInput *param_5,int param_6,int param_7,long *param_8)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined8 uVar6;
  QString *pQVar7;
  undefined8 *puVar8;
  int *piVar9;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined2 local_14;
  
  if (param_6 == 0) {
    switch(param_7) {
    case 0:
      QQuickTextInput::textChanged(param_5);
      return;
    case 1:
      QQuickTextInput::cursorPositionChanged(param_5);
      return;
    case 2:
      QQuickTextInput::cursorRectangleChanged(param_5);
      return;
    case 3:
      QQuickTextInput::selectionStartChanged(param_5);
      return;
    case 4:
      QQuickTextInput::selectionEndChanged(param_5);
      return;
    case 5:
      QQuickTextInput::selectedTextChanged(param_5);
      return;
    case 6:
      QQuickTextInput::accepted(param_5);
      return;
    case 7:
      QQuickTextInput::acceptableInputChanged(param_5);
      return;
    case 8:
      QQuickTextInput::editingFinished(param_5);
      return;
    case 9:
      QQuickTextInput::textEdited(param_5);
      return;
    case 10:
      QQuickTextInput::colorChanged(param_5);
      return;
    case 0xb:
      QQuickTextInput::selectionColorChanged(param_5);
      return;
    case 0xc:
      QQuickTextInput::selectedTextColorChanged(param_5);
      return;
    case 0xd:
      QQuickTextInput::fontChanged(param_5,(QFont *)param_8[1]);
      return;
    case 0xe:
      QQuickTextInput::horizontalAlignmentChanged(param_5,*(undefined4 *)param_8[1]);
      return;
    case 0xf:
      QQuickTextInput::verticalAlignmentChanged(param_5,*(undefined4 *)param_8[1]);
      return;
    case 0x10:
      QQuickTextInput::wrapModeChanged(param_5);
      return;
    case 0x11:
      QQuickTextInput::readOnlyChanged(param_5,*(bool *)param_8[1]);
      return;
    case 0x12:
      QQuickTextInput::cursorVisibleChanged(param_5,*(bool *)param_8[1]);
      return;
    case 0x13:
      QQuickTextInput::cursorDelegateChanged(param_5);
      return;
    case 0x14:
      QQuickTextInput::overwriteModeChanged(param_5,*(bool *)param_8[1]);
      return;
    case 0x15:
      QQuickTextInput::maximumLengthChanged(param_5,*(int *)param_8[1]);
      return;
    case 0x16:
      QQuickTextInput::validatorChanged(param_5);
      return;
    case 0x17:
      QQuickTextInput::inputMaskChanged(param_5,(QString *)param_8[1]);
      return;
    case 0x18:
      QQuickTextInput::echoModeChanged(param_5,*(undefined4 *)param_8[1]);
      return;
    case 0x19:
      QQuickTextInput::passwordCharacterChanged(param_5);
      return;
    case 0x1a:
      QQuickTextInput::passwordMaskDelayChanged(param_5,*(int *)param_8[1]);
      return;
    case 0x1b:
      QQuickTextInput::displayTextChanged(param_5);
      return;
    case 0x1c:
      QQuickTextInput::preeditTextChanged(param_5);
      return;
    case 0x1d:
      QQuickTextInput::activeFocusOnPressChanged(param_5,*(bool *)param_8[1]);
      return;
    case 0x1e:
      QQuickTextInput::autoScrollChanged(param_5,*(bool *)param_8[1]);
      return;
    case 0x1f:
      QQuickTextInput::selectByMouseChanged(param_5,*(bool *)param_8[1]);
      return;
    case 0x20:
      QQuickTextInput::mouseSelectionModeChanged(param_5,*(undefined4 *)param_8[1]);
      return;
    case 0x21:
      QQuickTextInput::persistentSelectionChanged(param_5);
      return;
    case 0x22:
      QQuickTextInput::canPasteChanged(param_5);
      return;
    case 0x23:
      QQuickTextInput::canUndoChanged(param_5);
      return;
    case 0x24:
      QQuickTextInput::canRedoChanged(param_5);
      return;
    case 0x25:
      QQuickTextInput::inputMethodComposingChanged(param_5);
      return;
    case 0x26:
      QQuickTextInput::effectiveHorizontalAlignmentChanged(param_5);
      return;
    case 0x27:
      QQuickTextInput::contentSizeChanged(param_5);
      return;
    case 0x28:
      QQuickTextInput::inputMethodHintsChanged(param_5);
      return;
    case 0x29:
      QQuickTextInput::renderTypeChanged(param_5);
      return;
    case 0x2a:
      QQuickTextInput::paddingChanged(param_5);
      return;
    case 0x2b:
      QQuickTextInput::topPaddingChanged(param_5);
      return;
    case 0x2c:
      QQuickTextInput::leftPaddingChanged(param_5);
      return;
    case 0x2d:
      QQuickTextInput::rightPaddingChanged(param_5);
      return;
    case 0x2e:
      QQuickTextInput::bottomPaddingChanged(param_5);
      return;
    case 0x2f:
      QQuickTextInput::selectAll(param_5);
      return;
    case 0x30:
      QQuickTextInput::selectWord(param_5);
      return;
    case 0x31:
      QQuickTextInput::select(param_5,*(int *)param_8[1],*(int *)param_8[2]);
      return;
    case 0x32:
      QQuickTextInput::deselect(param_5);
      return;
    case 0x33:
      goto switchD_0030a22c_caseD_33;
    case 0x34:
      QQuickTextInput::cut(param_5);
      return;
    case 0x35:
      QQuickTextInput::copy(param_5);
      return;
    case 0x36:
      QQuickTextInput::paste(param_5);
      return;
    case 0x37:
      QQuickTextInput::undo(param_5);
      return;
    case 0x38:
      QQuickTextInput::redo(param_5);
      return;
    case 0x39:
      QQuickTextInput::insert(param_5,*(int *)param_8[1],(QString *)param_8[2]);
      return;
    case 0x3a:
      QQuickTextInput::remove(param_5,*(int *)param_8[1],*(int *)param_8[2]);
      return;
    case 0x3b:
      QQuickTextInput::ensureVisible(param_5,*(int *)param_8[1]);
      return;
    case 0x3c:
      QQuickTextInput::clear(param_5);
      return;
    case 0x3d:
      QQuickTextInput::selectionChanged(param_5);
      return;
    case 0x3e:
      QQuickTextInput::createCursor(param_5);
      return;
    case 0x3f:
      QQuickTextInput::updateCursorRectangle(SUB81(param_5,0));
      return;
    case 0x40:
      QQuickTextInput::updateCursorRectangle(SUB81(param_5,0));
      return;
    case 0x41:
      QQuickTextInput::q_canPasteChanged(param_5);
      return;
    case 0x42:
      QQuickTextInput::q_updateAlignment(param_5);
      return;
    case 0x43:
      QQuickTextInput::triggerPreprocess(param_5);
      return;
    case 0x44:
      QQuickTextInput::q_validatorChanged(param_5);
      return;
    case 0x45:
      QQuickTextInput::positionAt(param_5,*(QQmlV4Function **)param_8[1]);
      return;
    case 0x46:
      uVar6 = QQuickTextInput::positionToRectangle(param_5,*(int *)param_8[1]);
      puVar8 = (undefined8 *)*param_8;
      if (puVar8 == (undefined8 *)0x0) {
        return;
      }
      *puVar8 = uVar6;
      puVar8[1] = param_2;
      puVar8[2] = param_3;
      puVar8[3] = param_4;
      return;
    case 0x47:
      QQuickTextInput::moveCursorSelection(param_5,*(int *)param_8[1]);
      return;
    case 0x48:
      QQuickTextInput::moveCursorSelection
                (param_5,*(undefined4 *)param_8[1],*(undefined4 *)param_8[2]);
      return;
    case 0x49:
      QQuickTextInput::getText((int)param_5,*(int *)param_8[1]);
      puVar8 = (undefined8 *)*param_8;
      if (puVar8 != (undefined8 *)0x0) {
        uVar6 = *puVar8;
        *puVar8 = CONCAT44(uStack_1c,local_20);
        local_20 = (undefined4)uVar6;
        uStack_1c = (undefined4)((ulong)uVar6 >> 0x20);
      }
      FUN_0021a56c(&local_20);
      return;
    default:
      return;
    }
  }
  if (param_6 != 10) {
    if (param_6 == 0xb) {
      piVar9 = (int *)*param_8;
      if (param_7 == 0xe) {
        if (DAT_00450c80 == 0) {
          QMetaObject::normalizedType("QQmlComponent *");
          iVar3 = QMetaType::registerNormalizedType
                            (&local_20,FUN_002bdf24,FUN_002bdf28,8,0x10c,
                             &QQmlComponent::staticMetaObject);
          FUN_0021778c(&local_20);
          DAT_00450c80 = iVar3;
        }
        *piVar9 = DAT_00450c80;
        return;
      }
      if (param_7 == 0x14) {
        iVar3 = FUN_0030bf28();
        *piVar9 = iVar3;
        return;
      }
      *piVar9 = -1;
      return;
    }
    if (param_6 == 1) {
      puVar8 = (undefined8 *)*param_8;
      switch(param_7) {
      case 0:
        QQuickTextInput::text();
        uVar6 = *puVar8;
        *puVar8 = CONCAT44(uStack_1c,local_20);
        local_20 = (undefined4)uVar6;
        uStack_1c = (undefined4)((ulong)uVar6 >> 0x20);
        FUN_0021a56c(&local_20);
        return;
      case 1:
        uVar4 = QQuickTextInput::length(param_5);
        *(undefined4 *)puVar8 = uVar4;
        return;
      case 2:
        QQuickTextInput::color();
        *(undefined4 *)puVar8 = local_20;
        *(ulong *)((long)puVar8 + 4) = CONCAT44(local_18,uStack_1c);
        *(undefined2 *)((long)puVar8 + 0xc) = local_14;
        return;
      case 3:
        QQuickTextInput::selectionColor();
        *(undefined4 *)puVar8 = local_20;
        *(ulong *)((long)puVar8 + 4) = CONCAT44(local_18,uStack_1c);
        *(undefined2 *)((long)puVar8 + 0xc) = local_14;
        return;
      case 4:
        QQuickTextInput::selectedTextColor();
        *(undefined4 *)puVar8 = local_20;
        *(ulong *)((long)puVar8 + 4) = CONCAT44(local_18,uStack_1c);
        *(undefined2 *)((long)puVar8 + 0xc) = local_14;
        return;
      case 5:
        QQuickTextInput::font();
        uVar6 = *puVar8;
        *puVar8 = CONCAT44(uStack_1c,local_20);
        local_20 = (undefined4)uVar6;
        uStack_1c = (undefined4)((ulong)uVar6 >> 0x20);
        uVar4 = *(undefined4 *)(puVar8 + 1);
        *(undefined4 *)(puVar8 + 1) = local_18;
        local_18 = uVar4;
        QFont::~QFont((QFont *)&local_20);
        return;
      case 6:
        uVar4 = QQuickTextInput::hAlign(param_5);
        *(undefined4 *)puVar8 = uVar4;
        return;
      case 7:
        uVar4 = QQuickTextInput::effectiveHAlign(param_5);
        *(undefined4 *)puVar8 = uVar4;
        return;
      case 8:
        uVar4 = QQuickTextInput::vAlign(param_5);
        *(undefined4 *)puVar8 = uVar4;
        return;
      case 9:
        uVar4 = QQuickTextInput::wrapMode(param_5);
        *(undefined4 *)puVar8 = uVar4;
        return;
      case 10:
        uVar2 = QQuickTextInput::isReadOnly(param_5);
        *(undefined1 *)puVar8 = uVar2;
        return;
      case 0xb:
        uVar2 = QQuickTextInput::isCursorVisible(param_5);
        *(undefined1 *)puVar8 = uVar2;
        return;
      case 0xc:
        uVar4 = QQuickTextInput::cursorPosition(param_5);
        *(undefined4 *)puVar8 = uVar4;
        return;
      case 0xd:
        uVar6 = QQuickTextInput::cursorRectangle(param_5);
        *puVar8 = uVar6;
        puVar8[1] = param_2;
        puVar8[2] = param_3;
        puVar8[3] = param_4;
        return;
      case 0xe:
        uVar6 = QQuickTextInput::cursorDelegate(param_5);
        *puVar8 = uVar6;
        return;
      case 0xf:
        uVar2 = QQuickTextInput::overwriteMode(param_5);
        *(undefined1 *)puVar8 = uVar2;
        return;
      case 0x10:
        uVar4 = QQuickTextInput::selectionStart(param_5);
        *(undefined4 *)puVar8 = uVar4;
        return;
      case 0x11:
        uVar4 = QQuickTextInput::selectionEnd(param_5);
        *(undefined4 *)puVar8 = uVar4;
        return;
      case 0x12:
        QQuickTextInput::selectedText();
        uVar6 = *puVar8;
        *puVar8 = CONCAT44(uStack_1c,local_20);
        local_20 = (undefined4)uVar6;
        uStack_1c = (undefined4)((ulong)uVar6 >> 0x20);
        FUN_0021a56c(&local_20);
        return;
      case 0x13:
        uVar4 = QQuickTextInput::maxLength(param_5);
        *(undefined4 *)puVar8 = uVar4;
        return;
      case 0x14:
        uVar6 = QQuickTextInput::validator(param_5);
        *puVar8 = uVar6;
        return;
      case 0x15:
        QQuickTextInput::inputMask();
        uVar6 = *puVar8;
        *puVar8 = CONCAT44(uStack_1c,local_20);
        local_20 = (undefined4)uVar6;
        uStack_1c = (undefined4)((ulong)uVar6 >> 0x20);
        FUN_0021a56c(&local_20);
        return;
      case 0x16:
        uVar4 = QQuickTextInput::inputMethodHints();
        *(undefined4 *)puVar8 = uVar4;
        return;
      case 0x17:
        uVar2 = QQuickTextInput::hasAcceptableInput(param_5);
        *(undefined1 *)puVar8 = uVar2;
        return;
      case 0x18:
        uVar4 = QQuickTextInput::echoMode(param_5);
        *(undefined4 *)puVar8 = uVar4;
        return;
      case 0x19:
        uVar2 = QQuickTextInput::focusOnPress(param_5);
        *(undefined1 *)puVar8 = uVar2;
        return;
      case 0x1a:
        QQuickTextInput::passwordCharacter();
        uVar6 = *puVar8;
        *puVar8 = CONCAT44(uStack_1c,local_20);
        local_20 = (undefined4)uVar6;
        uStack_1c = (undefined4)((ulong)uVar6 >> 0x20);
        FUN_0021a56c(&local_20);
        return;
      case 0x1b:
        uVar4 = QQuickTextInput::passwordMaskDelay(param_5);
        *(undefined4 *)puVar8 = uVar4;
        return;
      case 0x1c:
        QQuickTextInput::displayText(param_5);
        uVar6 = *puVar8;
        *puVar8 = CONCAT44(uStack_1c,local_20);
        local_20 = (undefined4)uVar6;
        uStack_1c = (undefined4)((ulong)uVar6 >> 0x20);
        FUN_0021a56c(&local_20);
        return;
      case 0x1d:
        QQuickTextInput::preeditText(param_5);
        uVar6 = *puVar8;
        *puVar8 = CONCAT44(uStack_1c,local_20);
        local_20 = (undefined4)uVar6;
        uStack_1c = (undefined4)((ulong)uVar6 >> 0x20);
        FUN_0021a56c(&local_20);
        return;
      case 0x1e:
        uVar2 = QQuickTextInput::autoScroll(param_5);
        *(undefined1 *)puVar8 = uVar2;
        return;
      case 0x1f:
        uVar2 = QQuickTextInput::selectByMouse(param_5);
        *(undefined1 *)puVar8 = uVar2;
        return;
      case 0x20:
        uVar4 = QQuickTextInput::mouseSelectionMode(param_5);
        *(undefined4 *)puVar8 = uVar4;
        return;
      case 0x21:
        uVar2 = QQuickTextInput::persistentSelection(param_5);
        *(undefined1 *)puVar8 = uVar2;
        return;
      case 0x22:
        uVar2 = QQuickTextInput::canPaste(param_5);
        *(undefined1 *)puVar8 = uVar2;
        return;
      case 0x23:
        uVar2 = QQuickTextInput::canUndo(param_5);
        *(undefined1 *)puVar8 = uVar2;
        return;
      case 0x24:
        uVar2 = QQuickTextInput::canRedo(param_5);
        *(undefined1 *)puVar8 = uVar2;
        return;
      case 0x25:
        uVar2 = QQuickTextInput::isInputMethodComposing();
        *(undefined1 *)puVar8 = uVar2;
        return;
      case 0x26:
        uVar6 = QQuickTextInput::contentWidth(param_5);
        *puVar8 = uVar6;
        return;
      case 0x27:
        uVar6 = QQuickTextInput::contentHeight(param_5);
        *puVar8 = uVar6;
        return;
      case 0x28:
        uVar4 = QQuickTextInput::renderType(param_5);
        *(undefined4 *)puVar8 = uVar4;
        return;
      case 0x29:
        uVar6 = QQuickTextInput::padding(param_5);
        *puVar8 = uVar6;
        return;
      case 0x2a:
        uVar6 = QQuickTextInput::topPadding(param_5);
        *puVar8 = uVar6;
        return;
      case 0x2b:
        uVar6 = QQuickTextInput::leftPadding(param_5);
        *puVar8 = uVar6;
        return;
      case 0x2c:
        uVar6 = QQuickTextInput::rightPadding(param_5);
        *puVar8 = uVar6;
        return;
      case 0x2d:
        uVar6 = QQuickTextInput::bottomPadding(param_5);
        *puVar8 = uVar6;
        return;
      default:
        return;
      }
    }
    if (param_6 == 2) {
      pQVar7 = (QString *)*param_8;
      switch(param_7) {
      case 0:
        QQuickTextInput::setText(param_5,pQVar7);
        return;
      default:
        return;
      case 2:
        QQuickTextInput::setColor(param_5,(QColor *)pQVar7);
        return;
      case 3:
        QQuickTextInput::setSelectionColor(param_5,(QColor *)pQVar7);
        return;
      case 4:
        QQuickTextInput::setSelectedTextColor(param_5,(QColor *)pQVar7);
        return;
      case 5:
        QQuickTextInput::setFont(param_5,(QFont *)pQVar7);
        return;
      case 6:
        QQuickTextInput::setHAlign(param_5,*(undefined4 *)pQVar7);
        return;
      case 8:
        QQuickTextInput::setVAlign(param_5,*(undefined4 *)pQVar7);
        return;
      case 9:
        QQuickTextInput::setWrapMode(param_5,*(undefined4 *)pQVar7);
        return;
      case 10:
        QQuickTextInput::setReadOnly(param_5,(bool)*pQVar7);
        return;
      case 0xb:
        QQuickTextInput::setCursorVisible(param_5,(bool)*pQVar7);
        return;
      case 0xc:
        QQuickTextInput::setCursorPosition(param_5,*(int *)pQVar7);
        return;
      case 0xe:
        QQuickTextInput::setCursorDelegate((QQmlComponent *)param_5);
        return;
      case 0xf:
        QQuickTextInput::setOverwriteMode(param_5,(bool)*pQVar7);
        return;
      case 0x13:
        QQuickTextInput::setMaxLength(param_5,*(int *)pQVar7);
        return;
      case 0x14:
        QQuickTextInput::setValidator(param_5,*(QValidator **)pQVar7);
        return;
      case 0x15:
        QQuickTextInput::setInputMask(param_5,pQVar7);
        return;
      case 0x16:
        QQuickTextInput::setInputMethodHints(param_5,*(undefined4 *)pQVar7);
        return;
      case 0x18:
        QQuickTextInput::setEchoMode(param_5,*(undefined4 *)pQVar7);
        return;
      case 0x19:
        QQuickTextInput::setFocusOnPress(param_5,(bool)*pQVar7);
        return;
      case 0x1a:
        QQuickTextInput::setPasswordCharacter(param_5,pQVar7);
        return;
      case 0x1b:
        QQuickTextInput::setPasswordMaskDelay(param_5,*(int *)pQVar7);
        return;
      case 0x1e:
        QQuickTextInput::setAutoScroll(param_5,(bool)*pQVar7);
        return;
      case 0x1f:
        QQuickTextInput::setSelectByMouse(param_5,(bool)*pQVar7);
        return;
      case 0x20:
        QQuickTextInput::setMouseSelectionMode(param_5,*(undefined4 *)pQVar7);
        return;
      case 0x21:
        QQuickTextInput::setPersistentSelection(param_5,(bool)*pQVar7);
        return;
      case 0x28:
        QQuickTextInput::setRenderType(param_5,*(undefined4 *)pQVar7);
        return;
      case 0x29:
        QQuickTextInput::setPadding(param_5,*(double *)pQVar7);
        return;
      case 0x2a:
        QQuickTextInput::setTopPadding(param_5,*(double *)pQVar7);
        return;
      case 0x2b:
        QQuickTextInput::setLeftPadding(param_5,*(double *)pQVar7);
        return;
      case 0x2c:
        QQuickTextInput::setRightPadding(param_5,*(double *)pQVar7);
        return;
      case 0x2d:
        QQuickTextInput::setBottomPadding(param_5,*(double *)pQVar7);
        return;
      }
    }
    if (param_6 != 3) {
      return;
    }
    if (param_7 == 0x2a) {
      QQuickTextInput::resetTopPadding(param_5);
      return;
    }
    if (0x2a < param_7) {
      if (param_7 == 0x2c) {
        QQuickTextInput::resetRightPadding(param_5);
        return;
      }
      if (param_7 < 0x2c) {
        QQuickTextInput::resetLeftPadding(param_5);
        return;
      }
      if (param_7 == 0x2d) {
        QQuickTextInput::resetBottomPadding(param_5);
        return;
      }
      return;
    }
    if (param_7 == 0x1b) {
      QQuickTextInput::resetPasswordMaskDelay(param_5);
      return;
    }
    if (param_7 == 0x29) {
      QQuickTextInput::resetPadding(param_5);
      return;
    }
    if (param_7 == 6) {
      QQuickTextInput::resetHAlign(param_5);
      return;
    }
    return;
  }
  puVar1 = (undefined4 *)*param_8;
  puVar8 = (undefined8 *)param_8[1];
  pcVar5 = (code *)*puVar8;
  if ((pcVar5 == QQuickTextInput::textChanged) && (puVar8[1] == 0)) {
    *puVar1 = 0;
    return;
  }
  if ((pcVar5 == QQuickTextInput::cursorPositionChanged) && (puVar8[1] == 0)) {
    *puVar1 = 1;
    return;
  }
  if ((pcVar5 == QQuickTextInput::cursorRectangleChanged) && (puVar8[1] == 0)) {
    *puVar1 = 2;
    return;
  }
  if ((pcVar5 == QQuickTextInput::selectionStartChanged) && (puVar8[1] == 0)) {
    *puVar1 = 3;
    return;
  }
  if ((pcVar5 == QQuickTextInput::selectionEndChanged) && (puVar8[1] == 0)) {
    *puVar1 = 4;
    return;
  }
  if ((pcVar5 == QQuickTextInput::selectedTextChanged) && (puVar8[1] == 0)) {
    *puVar1 = 5;
    return;
  }
  if ((pcVar5 == QQuickTextInput::accepted) && (puVar8[1] == 0)) {
    *puVar1 = 6;
    return;
  }
  if ((pcVar5 == QQuickTextInput::acceptableInputChanged) && (puVar8[1] == 0)) {
    *puVar1 = 7;
    return;
  }
  if ((pcVar5 == QQuickTextInput::editingFinished) && (puVar8[1] == 0)) {
    *puVar1 = 8;
    return;
  }
  if ((pcVar5 == QQuickTextInput::textEdited) && (puVar8[1] == 0)) {
    *puVar1 = 9;
    return;
  }
  if (pcVar5 == QQuickTextInput::colorChanged) {
    if (puVar8[1] == 0) {
      *puVar1 = 10;
      return;
    }
LAB_0030a89c:
    if ((pcVar5 == QQuickTextInput::selectedTextColorChanged) && (puVar8[1] == 0)) {
      *puVar1 = 0xc;
      return;
    }
  }
  else {
    if (pcVar5 != QQuickTextInput::selectionColorChanged) goto LAB_0030a89c;
    if (puVar8[1] == 0) {
      *puVar1 = 0xb;
      return;
    }
  }
  if ((pcVar5 == QQuickTextInput::fontChanged) && (puVar8[1] == 0)) {
    *puVar1 = 0xd;
    return;
  }
  if ((pcVar5 == QQuickTextInput::horizontalAlignmentChanged) && (puVar8[1] == 0)) {
    *puVar1 = 0xe;
    return;
  }
  if ((pcVar5 == QQuickTextInput::verticalAlignmentChanged) && (puVar8[1] == 0)) {
    *puVar1 = 0xf;
    return;
  }
  if ((pcVar5 == QQuickTextInput::wrapModeChanged) && (puVar8[1] == 0)) {
    *puVar1 = 0x10;
    return;
  }
  if (pcVar5 == QQuickTextInput::readOnlyChanged) {
    if (puVar8[1] == 0) {
      *puVar1 = 0x11;
      return;
    }
  }
  else if ((pcVar5 == QQuickTextInput::cursorVisibleChanged) && (puVar8[1] == 0)) {
    *puVar1 = 0x12;
    return;
  }
  if ((pcVar5 == QQuickTextInput::cursorDelegateChanged) && (puVar8[1] == 0)) {
    *puVar1 = 0x13;
    return;
  }
  if ((pcVar5 == QQuickTextInput::overwriteModeChanged) && (puVar8[1] == 0)) {
    *puVar1 = 0x14;
    return;
  }
  if ((pcVar5 == QQuickTextInput::maximumLengthChanged) && (puVar8[1] == 0)) {
    *puVar1 = 0x15;
    return;
  }
  if ((pcVar5 == QQuickTextInput::validatorChanged) && (puVar8[1] == 0)) {
    *puVar1 = 0x16;
    return;
  }
  if ((pcVar5 == QQuickTextInput::inputMaskChanged) && (puVar8[1] == 0)) {
    *puVar1 = 0x17;
    return;
  }
  if ((pcVar5 == QQuickTextInput::echoModeChanged) && (puVar8[1] == 0)) {
    *puVar1 = 0x18;
    return;
  }
  if ((pcVar5 == QQuickTextInput::passwordCharacterChanged) && (puVar8[1] == 0)) {
    *puVar1 = 0x19;
    return;
  }
  if ((pcVar5 == QQuickTextInput::passwordMaskDelayChanged) && (puVar8[1] == 0)) {
    *puVar1 = 0x1a;
    return;
  }
  if (pcVar5 == QQuickTextInput::displayTextChanged) {
    if (puVar8[1] == 0) {
      *puVar1 = 0x1b;
      return;
    }
  }
  else if ((pcVar5 == QQuickTextInput::preeditTextChanged) && (puVar8[1] == 0)) {
    *puVar1 = 0x1c;
    return;
  }
  if (pcVar5 == QQuickTextInput::activeFocusOnPressChanged) {
    if (puVar8[1] == 0) {
      *puVar1 = 0x1d;
      return;
    }
LAB_0030ab24:
    if ((pcVar5 == QQuickTextInput::selectByMouseChanged) && (puVar8[1] == 0)) {
      *puVar1 = 0x1f;
      return;
    }
  }
  else {
    if (pcVar5 != QQuickTextInput::autoScrollChanged) goto LAB_0030ab24;
    if (puVar8[1] == 0) {
      *puVar1 = 0x1e;
      return;
    }
  }
  if ((pcVar5 == QQuickTextInput::mouseSelectionModeChanged) && (puVar8[1] == 0)) {
    *puVar1 = 0x20;
    return;
  }
  if (pcVar5 == QQuickTextInput::persistentSelectionChanged) {
    if (puVar8[1] == 0) {
      *puVar1 = 0x21;
      return;
    }
  }
  else if ((pcVar5 == QQuickTextInput::canPasteChanged) && (puVar8[1] == 0)) {
    *puVar1 = 0x22;
    return;
  }
  if (pcVar5 == QQuickTextInput::canUndoChanged) {
    if (puVar8[1] == 0) {
      *puVar1 = 0x23;
      return;
    }
LAB_0030b484:
    if (pcVar5 != QQuickTextInput::inputMethodComposingChanged) {
LAB_0030abfc:
      if ((pcVar5 == QQuickTextInput::effectiveHorizontalAlignmentChanged) && (puVar8[1] == 0)) {
        *puVar1 = 0x26;
        return;
      }
    }
  }
  else {
    if (pcVar5 == QQuickTextInput::canRedoChanged) {
      if (puVar8[1] == 0) {
        *puVar1 = 0x24;
        return;
      }
      goto LAB_0030b484;
    }
    if (pcVar5 != QQuickTextInput::inputMethodComposingChanged) goto LAB_0030abfc;
    if (puVar8[1] == 0) {
      *puVar1 = 0x25;
      return;
    }
  }
  if (pcVar5 == QQuickTextInput::contentSizeChanged) {
    if (puVar8[1] == 0) {
      *puVar1 = 0x27;
      return;
    }
LAB_0030b4b8:
    if (pcVar5 != QQuickTextInput::renderTypeChanged) {
LAB_0030ac68:
      if ((pcVar5 == QQuickTextInput::paddingChanged) && (puVar8[1] == 0)) {
        *puVar1 = 0x2a;
        return;
      }
    }
  }
  else {
    if (pcVar5 == QQuickTextInput::inputMethodHintsChanged) {
      if (puVar8[1] == 0) {
        *puVar1 = 0x28;
        return;
      }
      goto LAB_0030b4b8;
    }
    if (pcVar5 != QQuickTextInput::renderTypeChanged) goto LAB_0030ac68;
    if (puVar8[1] == 0) {
      *puVar1 = 0x29;
      return;
    }
  }
  if (pcVar5 == QQuickTextInput::topPaddingChanged) {
    if (puVar8[1] == 0) {
      *puVar1 = 0x2b;
      return;
    }
  }
  else {
    if (pcVar5 != QQuickTextInput::leftPaddingChanged) {
      if (pcVar5 == QQuickTextInput::rightPaddingChanged) {
        if (puVar8[1] == 0) {
          *puVar1 = 0x2d;
          return;
        }
        return;
      }
      goto LAB_0030b4fc;
    }
    if (puVar8[1] == 0) {
      *puVar1 = 0x2c;
      return;
    }
  }
  if (pcVar5 == QQuickTextInput::rightPaddingChanged) {
    return;
  }
LAB_0030b4fc:
  if ((pcVar5 == QQuickTextInput::bottomPaddingChanged) && (puVar8[1] == 0)) {
    *puVar1 = 0x2e;
  }
  return;
switchD_0030a22c_caseD_33:
  uVar2 = QQuickTextInput::isRightToLeft(param_5,*(int *)param_8[1],*(int *)param_8[2]);
  if ((undefined1 *)*param_8 == (undefined1 *)0x0) {
    return;
  }
  *(undefined1 *)*param_8 = uVar2;
  return;
}

