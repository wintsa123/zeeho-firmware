// 功能：调用 QQuickTextEdit::textChanged 处理状态变化。
// rea decompile_all
// name: FUN_0031662c
// address: 0x31662c
// body: available
// range: 0x31662c-0x31790f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0031662c(undefined1 param_1 [16],double param_2,double param_3,double param_4,
                 QQuickTextEdit *param_5,int param_6,int param_7,long *param_8)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 *puVar4;
  code *pcVar5;
  double dVar6;
  undefined8 uVar7;
  QUrl *pQVar8;
  undefined4 *puVar9;
  double *pdVar10;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined2 local_14;
  
  if (param_6 == 0) {
    iVar3 = (int)param_5;
    switch(param_7) {
    case 0:
      QQuickTextEdit::textChanged(param_5);
      return;
    case 1:
      QQuickTextEdit::preeditTextChanged(param_5);
      return;
    case 2:
      QQuickTextEdit::contentSizeChanged(param_5);
      return;
    case 3:
      QQuickTextEdit::cursorPositionChanged(param_5);
      return;
    case 4:
      QQuickTextEdit::cursorRectangleChanged(param_5);
      return;
    case 5:
      QQuickTextEdit::selectionStartChanged(param_5);
      return;
    case 6:
      QQuickTextEdit::selectionEndChanged(param_5);
      return;
    case 7:
      QQuickTextEdit::selectedTextChanged(param_5);
      return;
    case 8:
      QQuickTextEdit::colorChanged(param_5,(QColor *)param_8[1]);
      return;
    case 9:
      QQuickTextEdit::selectionColorChanged(param_5,(QColor *)param_8[1]);
      return;
    case 10:
      QQuickTextEdit::selectedTextColorChanged(param_5,(QColor *)param_8[1]);
      return;
    case 0xb:
      QQuickTextEdit::fontChanged(param_5,(QFont *)param_8[1]);
      return;
    case 0xc:
      QQuickTextEdit::horizontalAlignmentChanged(param_5,*(undefined4 *)param_8[1]);
      return;
    case 0xd:
      QQuickTextEdit::verticalAlignmentChanged(param_5,*(undefined4 *)param_8[1]);
      return;
    case 0xe:
      QQuickTextEdit::wrapModeChanged(param_5);
      return;
    case 0xf:
      QQuickTextEdit::lineCountChanged(param_5);
      return;
    case 0x10:
      QQuickTextEdit::textFormatChanged(param_5,*(undefined4 *)param_8[1]);
      return;
    case 0x11:
      QQuickTextEdit::readOnlyChanged(param_5,*(bool *)param_8[1]);
      return;
    case 0x12:
      QQuickTextEdit::cursorVisibleChanged(param_5,*(bool *)param_8[1]);
      return;
    case 0x13:
      QQuickTextEdit::cursorDelegateChanged(param_5);
      return;
    case 0x14:
      QQuickTextEdit::overwriteModeChanged(param_5,*(bool *)param_8[1]);
      return;
    case 0x15:
      QQuickTextEdit::activeFocusOnPressChanged(param_5,*(bool *)param_8[1]);
      return;
    case 0x16:
      QQuickTextEdit::persistentSelectionChanged(param_5,*(bool *)param_8[1]);
      return;
    case 0x17:
      QQuickTextEdit::textMarginChanged(param_5,*(double *)param_8[1]);
      return;
    case 0x18:
      QQuickTextEdit::selectByKeyboardChanged(param_5,*(bool *)param_8[1]);
      return;
    case 0x19:
      QQuickTextEdit::selectByMouseChanged(param_5,*(bool *)param_8[1]);
      return;
    case 0x1a:
      QQuickTextEdit::mouseSelectionModeChanged(param_5,*(undefined4 *)param_8[1]);
      return;
    case 0x1b:
      QQuickTextEdit::linkActivated(param_5,(QString *)param_8[1]);
      return;
    case 0x1c:
      QQuickTextEdit::linkHovered(param_5,(QString *)param_8[1]);
      return;
    case 0x1d:
      QQuickTextEdit::canPasteChanged(param_5);
      return;
    case 0x1e:
      QQuickTextEdit::canUndoChanged(param_5);
      return;
    case 0x1f:
      QQuickTextEdit::canRedoChanged(param_5);
      return;
    case 0x20:
      QQuickTextEdit::inputMethodComposingChanged(param_5);
      return;
    case 0x21:
      QQuickTextEdit::effectiveHorizontalAlignmentChanged(param_5);
      return;
    case 0x22:
      QQuickTextEdit::baseUrlChanged(param_5);
      return;
    case 0x23:
      QQuickTextEdit::inputMethodHintsChanged(param_5);
      return;
    case 0x24:
      QQuickTextEdit::renderTypeChanged(param_5);
      return;
    case 0x25:
      QQuickTextEdit::editingFinished(param_5);
      return;
    case 0x26:
      QQuickTextEdit::paddingChanged(param_5);
      return;
    case 0x27:
      QQuickTextEdit::topPaddingChanged(param_5);
      return;
    case 0x28:
      QQuickTextEdit::leftPaddingChanged(param_5);
      return;
    case 0x29:
      QQuickTextEdit::rightPaddingChanged(param_5);
      return;
    case 0x2a:
      QQuickTextEdit::bottomPaddingChanged(param_5);
      return;
    case 0x2b:
      QQuickTextEdit::tabStopDistanceChanged(param_5,*(double *)param_8[1]);
      return;
    case 0x2c:
      QQuickTextEdit::selectAll(param_5);
      return;
    case 0x2d:
      QQuickTextEdit::selectWord(param_5);
      return;
    case 0x2e:
      QQuickTextEdit::select(param_5,*(int *)param_8[1],*(int *)param_8[2]);
      return;
    case 0x2f:
      QQuickTextEdit::deselect(param_5);
      return;
    case 0x30:
      goto switchD_00316660_caseD_30;
    case 0x31:
      QQuickTextEdit::cut(param_5);
      return;
    case 0x32:
      QQuickTextEdit::copy(param_5);
      return;
    case 0x33:
      QQuickTextEdit::paste(param_5);
      return;
    case 0x34:
      QQuickTextEdit::undo(param_5);
      return;
    case 0x35:
      QQuickTextEdit::redo(param_5);
      return;
    case 0x36:
      QQuickTextEdit::insert(param_5,*(int *)param_8[1],(QString *)param_8[2]);
      return;
    case 0x37:
      QQuickTextEdit::remove(param_5,*(int *)param_8[1],*(int *)param_8[2]);
      return;
    case 0x38:
      QQuickTextEdit::append((QString *)param_5);
      return;
    case 0x39:
      QQuickTextEdit::clear(param_5);
      return;
    case 0x3a:
      QQuickTextEdit::q_textChanged(param_5);
      return;
    case 0x3b:
      QQuickTextEdit::q_contentsChange
                (param_5,*(int *)param_8[1],*(int *)param_8[2],*(int *)param_8[3]);
      return;
    case 0x3c:
      QQuickTextEdit::updateSelection(param_5);
      return;
    case 0x3d:
      QQuickTextEdit::moveCursorDelegate();
      return;
    case 0x3e:
      QQuickTextEdit::createCursor(param_5);
      return;
    case 0x3f:
      QQuickTextEdit::q_canPasteChanged(param_5);
      return;
    case 0x40:
      QQuickTextEdit::updateWholeDocument(param_5);
      return;
    case 0x41:
      QQuickTextEdit::invalidateBlock((QTextBlock *)param_5);
      return;
    case 0x42:
      QQuickTextEdit::updateCursor(param_5);
      return;
    case 0x43:
      QQuickTextEdit::q_linkHovered(param_5,(QString *)param_8[1]);
      return;
    case 0x44:
      QQuickTextEdit::q_updateAlignment(param_5);
      return;
    case 0x45:
      QQuickTextEdit::updateSize();
      return;
    case 0x46:
      QQuickTextEdit::triggerPreprocess(param_5);
      return;
    case 0x47:
      uVar7 = QQuickTextEdit::positionToRectangle(iVar3);
      puVar4 = (undefined8 *)*param_8;
      if (puVar4 == (undefined8 *)0x0) {
        return;
      }
      *puVar4 = uVar7;
      puVar4[1] = param_2;
      puVar4[2] = param_3;
      puVar4[3] = param_4;
      return;
    case 0x48:
      uVar2 = QQuickTextEdit::positionAt(param_5,*(double *)param_8[1],*(double *)param_8[2]);
      if ((undefined4 *)*param_8 == (undefined4 *)0x0) {
        return;
      }
      *(undefined4 *)*param_8 = uVar2;
      return;
    case 0x49:
      QQuickTextEdit::moveCursorSelection(param_5,*(int *)param_8[1]);
      return;
    case 0x4a:
      QQuickTextEdit::moveCursorSelection
                (param_5,*(undefined4 *)param_8[1],*(undefined4 *)param_8[2]);
      return;
    case 0x4b:
      QQuickTextEdit::getText(iVar3,*(int *)param_8[1]);
      puVar4 = (undefined8 *)*param_8;
      if (puVar4 != (undefined8 *)0x0) {
        uVar7 = *puVar4;
        *puVar4 = CONCAT44(uStack_1c,local_20);
        local_20 = (undefined4)uVar7;
        uStack_1c = (undefined4)((ulong)uVar7 >> 0x20);
      }
      FUN_0021a56c(&local_20);
      return;
    case 0x4c:
      QQuickTextEdit::getFormattedText(iVar3,*(int *)param_8[1]);
      puVar4 = (undefined8 *)*param_8;
      if (puVar4 != (undefined8 *)0x0) {
        uVar7 = *puVar4;
        *puVar4 = CONCAT44(uStack_1c,local_20);
        local_20 = (undefined4)uVar7;
        uStack_1c = (undefined4)((ulong)uVar7 >> 0x20);
      }
      FUN_0021a56c(&local_20);
      return;
    case 0x4d:
      QQuickTextEdit::linkAt(*(double *)param_8[1],*(double *)param_8[2]);
      puVar4 = (undefined8 *)*param_8;
      if (puVar4 != (undefined8 *)0x0) {
        uVar7 = *puVar4;
        *puVar4 = CONCAT44(uStack_1c,local_20);
        local_20 = (undefined4)uVar7;
        uStack_1c = (undefined4)((ulong)uVar7 >> 0x20);
      }
      FUN_0021a56c(&local_20);
      return;
    default:
      return;
    }
  }
  if (param_6 != 10) {
    if (param_6 == 0xb) {
      puVar9 = (undefined4 *)*param_8;
      if (param_7 == 0x14) {
        uVar2 = FUN_002beb9c();
        *puVar9 = uVar2;
        return;
      }
      *puVar9 = 0xffffffff;
      return;
    }
    if (param_6 == 1) {
      pdVar10 = (double *)*param_8;
      switch(param_7) {
      case 0:
        QQuickTextEdit::text();
        dVar6 = *pdVar10;
        *pdVar10 = (double)CONCAT44(uStack_1c,local_20);
        local_20 = SUB84(dVar6,0);
        uStack_1c = (undefined4)((ulong)dVar6 >> 0x20);
        FUN_0021a56c(&local_20);
        return;
      case 1:
        QQuickTextEdit::color();
        *(undefined4 *)pdVar10 = local_20;
        *(ulong *)((long)pdVar10 + 4) = CONCAT44(local_18,uStack_1c);
        *(undefined2 *)((long)pdVar10 + 0xc) = local_14;
        return;
      case 2:
        QQuickTextEdit::selectionColor();
        *(undefined4 *)pdVar10 = local_20;
        *(ulong *)((long)pdVar10 + 4) = CONCAT44(local_18,uStack_1c);
        *(undefined2 *)((long)pdVar10 + 0xc) = local_14;
        return;
      case 3:
        QQuickTextEdit::selectedTextColor();
        *(undefined4 *)pdVar10 = local_20;
        *(ulong *)((long)pdVar10 + 4) = CONCAT44(local_18,uStack_1c);
        *(undefined2 *)((long)pdVar10 + 0xc) = local_14;
        return;
      case 4:
        QQuickTextEdit::font();
        dVar6 = *pdVar10;
        *pdVar10 = (double)CONCAT44(uStack_1c,local_20);
        local_20 = SUB84(dVar6,0);
        uStack_1c = (undefined4)((ulong)dVar6 >> 0x20);
        uVar2 = *(undefined4 *)(pdVar10 + 1);
        *(undefined4 *)(pdVar10 + 1) = local_18;
        local_18 = uVar2;
        QFont::~QFont((QFont *)&local_20);
        return;
      case 5:
        uVar2 = QQuickTextEdit::hAlign(param_5);
        *(undefined4 *)pdVar10 = uVar2;
        return;
      case 6:
        uVar2 = QQuickTextEdit::effectiveHAlign(param_5);
        *(undefined4 *)pdVar10 = uVar2;
        return;
      case 7:
        uVar2 = QQuickTextEdit::vAlign(param_5);
        *(undefined4 *)pdVar10 = uVar2;
        return;
      case 8:
        uVar2 = QQuickTextEdit::wrapMode(param_5);
        *(undefined4 *)pdVar10 = uVar2;
        return;
      case 9:
        uVar2 = QQuickTextEdit::lineCount(param_5);
        *(undefined4 *)pdVar10 = uVar2;
        return;
      case 10:
        uVar2 = QQuickTextEdit::length();
        *(undefined4 *)pdVar10 = uVar2;
        return;
      case 0xb:
      case 0xd:
        dVar6 = (double)QQuickTextEdit::contentWidth(param_5);
        *pdVar10 = dVar6;
        return;
      case 0xc:
      case 0xe:
        dVar6 = (double)QQuickTextEdit::contentHeight(param_5);
        *pdVar10 = dVar6;
        return;
      case 0xf:
        uVar2 = QQuickTextEdit::textFormat(param_5);
        *(undefined4 *)pdVar10 = uVar2;
        return;
      case 0x10:
        uVar1 = QQuickTextEdit::isReadOnly(param_5);
        *(undefined1 *)pdVar10 = uVar1;
        return;
      case 0x11:
        uVar1 = QQuickTextEdit::isCursorVisible(param_5);
        *(undefined1 *)pdVar10 = uVar1;
        return;
      case 0x12:
        uVar2 = QQuickTextEdit::cursorPosition(param_5);
        *(undefined4 *)pdVar10 = uVar2;
        return;
      case 0x13:
        dVar6 = (double)QQuickTextEdit::cursorRectangle(param_5);
        *pdVar10 = dVar6;
        pdVar10[1] = param_2;
        pdVar10[2] = param_3;
        pdVar10[3] = param_4;
        return;
      case 0x14:
        dVar6 = (double)QQuickTextEdit::cursorDelegate(param_5);
        *pdVar10 = dVar6;
        return;
      case 0x15:
        uVar1 = QQuickTextEdit::overwriteMode(param_5);
        *(undefined1 *)pdVar10 = uVar1;
        return;
      case 0x16:
        uVar2 = QQuickTextEdit::selectionStart(param_5);
        *(undefined4 *)pdVar10 = uVar2;
        return;
      case 0x17:
        uVar2 = QQuickTextEdit::selectionEnd(param_5);
        *(undefined4 *)pdVar10 = uVar2;
        return;
      case 0x18:
        QQuickTextEdit::selectedText();
        dVar6 = *pdVar10;
        *pdVar10 = (double)CONCAT44(uStack_1c,local_20);
        local_20 = SUB84(dVar6,0);
        uStack_1c = (undefined4)((ulong)dVar6 >> 0x20);
        FUN_0021a56c(&local_20);
        return;
      case 0x19:
        uVar1 = QQuickTextEdit::focusOnPress(param_5);
        *(undefined1 *)pdVar10 = uVar1;
        return;
      case 0x1a:
        uVar1 = QQuickTextEdit::persistentSelection(param_5);
        *(undefined1 *)pdVar10 = uVar1;
        return;
      case 0x1b:
        dVar6 = (double)QQuickTextEdit::textMargin(param_5);
        *pdVar10 = dVar6;
        return;
      case 0x1c:
        uVar2 = QQuickTextEdit::inputMethodHints();
        *(undefined4 *)pdVar10 = uVar2;
        return;
      case 0x1d:
        uVar1 = QQuickTextEdit::selectByKeyboard(param_5);
        *(undefined1 *)pdVar10 = uVar1;
        return;
      case 0x1e:
        uVar1 = QQuickTextEdit::selectByMouse(param_5);
        *(undefined1 *)pdVar10 = uVar1;
        return;
      case 0x1f:
        uVar2 = QQuickTextEdit::mouseSelectionMode(param_5);
        *(undefined4 *)pdVar10 = uVar2;
        return;
      case 0x20:
        uVar1 = QQuickTextEdit::canPaste(param_5);
        *(undefined1 *)pdVar10 = uVar1;
        return;
      case 0x21:
        uVar1 = QQuickTextEdit::canUndo();
        *(undefined1 *)pdVar10 = uVar1;
        return;
      case 0x22:
        uVar1 = QQuickTextEdit::canRedo();
        *(undefined1 *)pdVar10 = uVar1;
        return;
      case 0x23:
        uVar1 = QQuickTextEdit::isInputMethodComposing();
        *(undefined1 *)pdVar10 = uVar1;
        return;
      case 0x24:
        QQuickTextEdit::baseUrl();
        dVar6 = *pdVar10;
        *pdVar10 = (double)CONCAT44(uStack_1c,local_20);
        local_20 = SUB84(dVar6,0);
        uStack_1c = (undefined4)((ulong)dVar6 >> 0x20);
        QUrl::~QUrl((QUrl *)&local_20);
        return;
      case 0x25:
        uVar2 = QQuickTextEdit::renderType(param_5);
        *(undefined4 *)pdVar10 = uVar2;
        return;
      case 0x26:
        dVar6 = (double)QQuickTextEdit::textDocument(param_5);
        *pdVar10 = dVar6;
        return;
      case 0x27:
        QQuickTextEdit::hoveredLink();
        dVar6 = *pdVar10;
        *pdVar10 = (double)CONCAT44(uStack_1c,local_20);
        local_20 = SUB84(dVar6,0);
        uStack_1c = (undefined4)((ulong)dVar6 >> 0x20);
        FUN_0021a56c(&local_20);
        return;
      case 0x28:
        dVar6 = (double)QQuickTextEdit::padding(param_5);
        *pdVar10 = dVar6;
        return;
      case 0x29:
        dVar6 = (double)QQuickTextEdit::topPadding(param_5);
        *pdVar10 = dVar6;
        return;
      case 0x2a:
        dVar6 = (double)QQuickTextEdit::leftPadding(param_5);
        *pdVar10 = dVar6;
        return;
      case 0x2b:
        dVar6 = (double)QQuickTextEdit::rightPadding(param_5);
        *pdVar10 = dVar6;
        return;
      case 0x2c:
        dVar6 = (double)QQuickTextEdit::bottomPadding(param_5);
        *pdVar10 = dVar6;
        return;
      case 0x2d:
        QQuickTextEdit::preeditText();
        dVar6 = *pdVar10;
        *pdVar10 = (double)CONCAT44(uStack_1c,local_20);
        local_20 = SUB84(dVar6,0);
        uStack_1c = (undefined4)((ulong)dVar6 >> 0x20);
        FUN_0021a56c(&local_20);
        return;
      case 0x2e:
        iVar3 = QQuickTextEdit::tabStopDistance();
        *pdVar10 = (double)iVar3;
        return;
      default:
        return;
      }
    }
    if (param_6 == 2) {
      pQVar8 = (QUrl *)*param_8;
      switch(param_7) {
      case 0:
        QQuickTextEdit::setText(param_5,(QString *)pQVar8);
        return;
      case 1:
        QQuickTextEdit::setColor(param_5,(QColor *)pQVar8);
        return;
      case 2:
        QQuickTextEdit::setSelectionColor(param_5,(QColor *)pQVar8);
        return;
      case 3:
        QQuickTextEdit::setSelectedTextColor(param_5,(QColor *)pQVar8);
        return;
      case 4:
        QQuickTextEdit::setFont(param_5,(QFont *)pQVar8);
        return;
      case 5:
        QQuickTextEdit::setHAlign(param_5,*(undefined4 *)pQVar8);
        return;
      default:
        return;
      case 7:
        QQuickTextEdit::setVAlign(param_5,*(undefined4 *)pQVar8);
        return;
      case 8:
        QQuickTextEdit::setWrapMode(param_5,*(undefined4 *)pQVar8);
        return;
      case 0xf:
        QQuickTextEdit::setTextFormat(param_5,*(undefined4 *)pQVar8);
        return;
      case 0x10:
        QQuickTextEdit::setReadOnly(param_5,(bool)*pQVar8);
        return;
      case 0x11:
        QQuickTextEdit::setCursorVisible(param_5,(bool)*pQVar8);
        return;
      case 0x12:
        QQuickTextEdit::setCursorPosition(param_5,*(int *)pQVar8);
        return;
      case 0x14:
        QQuickTextEdit::setCursorDelegate(param_5,*(QQmlComponent **)pQVar8);
        return;
      case 0x15:
        QQuickTextEdit::setOverwriteMode(SUB81(param_5,0));
        return;
      case 0x19:
        QQuickTextEdit::setFocusOnPress(param_5,(bool)*pQVar8);
        return;
      case 0x1a:
        QQuickTextEdit::setPersistentSelection(param_5,(bool)*pQVar8);
        return;
      case 0x1b:
        QQuickTextEdit::setTextMargin(param_5,*(double *)pQVar8);
        return;
      case 0x1c:
        QQuickTextEdit::setInputMethodHints(param_5,*(undefined4 *)pQVar8);
        return;
      case 0x1d:
        QQuickTextEdit::setSelectByKeyboard(param_5,(bool)*pQVar8);
        return;
      case 0x1e:
        QQuickTextEdit::setSelectByMouse(param_5,(bool)*pQVar8);
        return;
      case 0x1f:
        QQuickTextEdit::setMouseSelectionMode(param_5,*(undefined4 *)pQVar8);
        return;
      case 0x24:
        QQuickTextEdit::setBaseUrl(param_5,pQVar8);
        return;
      case 0x25:
        QQuickTextEdit::setRenderType(param_5,*(undefined4 *)pQVar8);
        return;
      case 0x28:
        QQuickTextEdit::setPadding(param_5,*(double *)pQVar8);
        return;
      case 0x29:
        QQuickTextEdit::setTopPadding(param_5,*(double *)pQVar8);
        return;
      case 0x2a:
        QQuickTextEdit::setLeftPadding(param_5,*(double *)pQVar8);
        return;
      case 0x2b:
        QQuickTextEdit::setRightPadding(param_5,*(double *)pQVar8);
        return;
      case 0x2c:
        QQuickTextEdit::setBottomPadding(param_5,*(double *)pQVar8);
        return;
      case 0x2e:
        QQuickTextEdit::setTabStopDistance(param_5,*(double *)pQVar8);
        return;
      }
    }
    if (param_6 != 3) {
      return;
    }
    if (param_7 == 0x29) {
      QQuickTextEdit::resetTopPadding(param_5);
      return;
    }
    if (param_7 < 0x2a) {
      if (param_7 == 0x24) {
        QQuickTextEdit::resetBaseUrl(param_5);
        return;
      }
      if (param_7 == 0x28) {
        QQuickTextEdit::resetPadding(param_5);
        return;
      }
      if (param_7 == 5) {
        QQuickTextEdit::resetHAlign(param_5);
        return;
      }
      return;
    }
    if (param_7 == 0x2b) {
      QQuickTextEdit::resetRightPadding(param_5);
      return;
    }
    if (param_7 < 0x2b) {
      QQuickTextEdit::resetLeftPadding(param_5);
      return;
    }
    if (param_7 == 0x2c) {
      QQuickTextEdit::resetBottomPadding(param_5);
      return;
    }
    return;
  }
  puVar9 = (undefined4 *)*param_8;
  puVar4 = (undefined8 *)param_8[1];
  pcVar5 = (code *)*puVar4;
  if ((pcVar5 == QQuickTextEdit::textChanged) && (puVar4[1] == 0)) {
    *puVar9 = 0;
    return;
  }
  if ((pcVar5 == QQuickTextEdit::preeditTextChanged) && (puVar4[1] == 0)) {
    *puVar9 = 1;
    return;
  }
  if ((pcVar5 == QQuickTextEdit::contentSizeChanged) && (puVar4[1] == 0)) {
    *puVar9 = 2;
    return;
  }
  if ((pcVar5 == QQuickTextEdit::cursorPositionChanged) && (puVar4[1] == 0)) {
    *puVar9 = 3;
    return;
  }
  if ((pcVar5 == QQuickTextEdit::cursorRectangleChanged) && (puVar4[1] == 0)) {
    *puVar9 = 4;
    return;
  }
  if (pcVar5 == QQuickTextEdit::selectionStartChanged) {
    if (puVar4[1] == 0) {
      *puVar9 = 5;
      return;
    }
LAB_00316ce4:
    if ((pcVar5 == QQuickTextEdit::selectedTextChanged) && (puVar4[1] == 0)) {
      *puVar9 = 7;
      return;
    }
  }
  else {
    if (pcVar5 != QQuickTextEdit::selectionEndChanged) goto LAB_00316ce4;
    if (puVar4[1] == 0) {
      *puVar9 = 6;
      return;
    }
  }
  if (pcVar5 == QQuickTextEdit::colorChanged) {
    if (puVar4[1] == 0) {
      *puVar9 = 8;
      return;
    }
LAB_00316d2c:
    if ((pcVar5 == QQuickTextEdit::selectedTextColorChanged) && (puVar4[1] == 0)) {
      *puVar9 = 10;
      return;
    }
  }
  else {
    if (pcVar5 != QQuickTextEdit::selectionColorChanged) goto LAB_00316d2c;
    if (puVar4[1] == 0) {
      *puVar9 = 9;
      return;
    }
  }
  if ((pcVar5 == QQuickTextEdit::fontChanged) && (puVar4[1] == 0)) {
    *puVar9 = 0xb;
    return;
  }
  if ((pcVar5 == QQuickTextEdit::horizontalAlignmentChanged) && (puVar4[1] == 0)) {
    *puVar9 = 0xc;
    return;
  }
  if ((pcVar5 == QQuickTextEdit::verticalAlignmentChanged) && (puVar4[1] == 0)) {
    *puVar9 = 0xd;
    return;
  }
  if (pcVar5 == QQuickTextEdit::wrapModeChanged) {
    if (puVar4[1] == 0) {
      *puVar9 = 0xe;
      return;
    }
  }
  else if ((pcVar5 == QQuickTextEdit::lineCountChanged) && (puVar4[1] == 0)) {
    *puVar9 = 0xf;
    return;
  }
  if ((pcVar5 == QQuickTextEdit::textFormatChanged) && (puVar4[1] == 0)) {
    *puVar9 = 0x10;
    return;
  }
  if (pcVar5 == QQuickTextEdit::readOnlyChanged) {
    if (puVar4[1] == 0) {
      *puVar9 = 0x11;
      return;
    }
  }
  else if ((pcVar5 == QQuickTextEdit::cursorVisibleChanged) && (puVar4[1] == 0)) {
    *puVar9 = 0x12;
    return;
  }
  if ((pcVar5 == QQuickTextEdit::cursorDelegateChanged) && (puVar4[1] == 0)) {
    *puVar9 = 0x13;
    return;
  }
  if (pcVar5 == QQuickTextEdit::overwriteModeChanged) {
    if (puVar4[1] == 0) {
      *puVar9 = 0x14;
      return;
    }
LAB_00316eb8:
    if ((pcVar5 == QQuickTextEdit::persistentSelectionChanged) && (puVar4[1] == 0)) {
      *puVar9 = 0x16;
      return;
    }
  }
  else {
    if (pcVar5 != QQuickTextEdit::activeFocusOnPressChanged) goto LAB_00316eb8;
    if (puVar4[1] == 0) {
      *puVar9 = 0x15;
      return;
    }
  }
  if ((pcVar5 == QQuickTextEdit::textMarginChanged) && (puVar4[1] == 0)) {
    *puVar9 = 0x17;
    return;
  }
  if (pcVar5 == QQuickTextEdit::selectByKeyboardChanged) {
    if (puVar4[1] == 0) {
      *puVar9 = 0x18;
      return;
    }
  }
  else if ((pcVar5 == QQuickTextEdit::selectByMouseChanged) && (puVar4[1] == 0)) {
    *puVar9 = 0x19;
    return;
  }
  if ((pcVar5 == QQuickTextEdit::mouseSelectionModeChanged) && (puVar4[1] == 0)) {
    *puVar9 = 0x1a;
    return;
  }
  if (pcVar5 == QQuickTextEdit::linkActivated) {
    if (puVar4[1] == 0) {
      *puVar9 = 0x1b;
      return;
    }
  }
  else if ((pcVar5 == QQuickTextEdit::linkHovered) && (puVar4[1] == 0)) {
    *puVar9 = 0x1c;
    return;
  }
  if (pcVar5 == QQuickTextEdit::canPasteChanged) {
    if (puVar4[1] == 0) {
      *puVar9 = 0x1d;
      return;
    }
  }
  else if ((pcVar5 == QQuickTextEdit::canUndoChanged) && (puVar4[1] == 0)) {
    *puVar9 = 0x1e;
    return;
  }
  if (pcVar5 == QQuickTextEdit::canRedoChanged) {
    if (puVar4[1] == 0) {
      *puVar9 = 0x1f;
      return;
    }
LAB_00317874:
    if (pcVar5 != QQuickTextEdit::effectiveHorizontalAlignmentChanged) {
LAB_00317044:
      if ((pcVar5 == QQuickTextEdit::baseUrlChanged) && (puVar4[1] == 0)) {
        *puVar9 = 0x22;
        return;
      }
    }
  }
  else {
    if (pcVar5 == QQuickTextEdit::inputMethodComposingChanged) {
      if (puVar4[1] == 0) {
        *puVar9 = 0x20;
        return;
      }
      goto LAB_00317874;
    }
    if (pcVar5 != QQuickTextEdit::effectiveHorizontalAlignmentChanged) goto LAB_00317044;
    if (puVar4[1] == 0) {
      *puVar9 = 0x21;
      return;
    }
  }
  if (pcVar5 == QQuickTextEdit::inputMethodHintsChanged) {
    if (puVar4[1] == 0) {
      *puVar9 = 0x23;
      return;
    }
LAB_003178a8:
    if (pcVar5 != QQuickTextEdit::editingFinished) {
LAB_003170b0:
      if ((pcVar5 == QQuickTextEdit::paddingChanged) && (puVar4[1] == 0)) {
        *puVar9 = 0x26;
        return;
      }
    }
  }
  else {
    if (pcVar5 == QQuickTextEdit::renderTypeChanged) {
      if (puVar4[1] == 0) {
        *puVar9 = 0x24;
        return;
      }
      goto LAB_003178a8;
    }
    if (pcVar5 != QQuickTextEdit::editingFinished) goto LAB_003170b0;
    if (puVar4[1] == 0) {
      *puVar9 = 0x25;
      return;
    }
  }
  if (pcVar5 == QQuickTextEdit::topPaddingChanged) {
    if (puVar4[1] == 0) {
      *puVar9 = 0x27;
      return;
    }
LAB_003178dc:
    if (pcVar5 == QQuickTextEdit::rightPaddingChanged) goto LAB_003178ec;
  }
  else {
    if (pcVar5 == QQuickTextEdit::leftPaddingChanged) {
      if (puVar4[1] == 0) {
        *puVar9 = 0x28;
        return;
      }
      goto LAB_003178dc;
    }
    if (pcVar5 == QQuickTextEdit::rightPaddingChanged) {
      if (puVar4[1] == 0) {
        *puVar9 = 0x29;
        return;
      }
      goto LAB_003178ec;
    }
  }
  if ((pcVar5 == QQuickTextEdit::bottomPaddingChanged) && (puVar4[1] == 0)) {
    *puVar9 = 0x2a;
    return;
  }
LAB_003178ec:
  if ((pcVar5 == QQuickTextEdit::tabStopDistanceChanged) && (puVar4[1] == 0)) {
    *puVar9 = 0x2b;
  }
  return;
switchD_00316660_caseD_30:
  uVar1 = QQuickTextEdit::isRightToLeft(param_5,*(int *)param_8[1],*(int *)param_8[2]);
  if ((undefined1 *)*param_8 == (undefined1 *)0x0) {
    return;
  }
  *(undefined1 *)*param_8 = uVar1;
  return;
}

