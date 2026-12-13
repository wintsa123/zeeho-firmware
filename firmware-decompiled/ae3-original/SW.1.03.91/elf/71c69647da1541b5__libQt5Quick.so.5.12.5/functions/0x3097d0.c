// 功能：功能未能确认；可见对 hasAcceptableInput、fixup 的调用。
// rea decompile_all
// name: QQuickTextInputPrivate::processKeyEvent
// address: 0x3097d0
// body: available
// range: 0x3097d0-0x309f27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextInputPrivate::processKeyEvent(QKeyEvent*) */

void __thiscall
QQuickTextInputPrivate::processKeyEvent(QQuickTextInputPrivate *this,QKeyEvent *param_1)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  QKeyEvent QVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  QQuickTextInput *this_00;
  long local_8;
  
  this_00 = *(QQuickTextInput **)(this + 8);
  if (*(int *)(param_1 + 0x28) + 0xfefffffcU < 2) {
    iVar5 = hasAcceptableInput(this,(QString *)(this + 0x1c0));
    if ((iVar5 == 2) || (cVar3 = fixup(this), cVar3 != '\0')) {
      QGuiApplication::inputMethod();
      QInputMethod::commit();
      uVar6 = QQuickTextInput::inputMethodHints();
      if ((uVar6 & 0x400) == 0) {
        QInputMethod::hide();
      }
      if (((byte)this[0xa1] >> 6 & 1) != 0) {
        QQuickTextInput::editingFinished(this_00);
      }
      QQuickTextInput::accepted(this_00);
    }
LAB_0030990c:
    QVar4 = (QKeyEvent)((byte)param_1[0x12] & 0xfb);
    goto LAB_00309914;
  }
  if (this[0x268] != (QQuickTextInputPrivate)0x0) {
    updateCursorBlinking(this);
  }
  if (((*(int *)(this + 0x290) == 3) && (((byte)this[0x2ae] >> 5 & 1) == 0)) &&
     (-1 < (char)this[0x2ad])) {
    local_8 = *(long *)(param_1 + 0x20);
    FUN_0021a4f0();
    bVar2 = false;
    if (*(int *)(local_8 + 4) != 0) {
      uVar6 = QKeyEvent::modifiers();
      bVar2 = (uVar6 & 0x4000000) == 0;
    }
    FUN_0021a56c(&local_8);
    if (bVar2) {
      updatePasswordEchoEditing(this,true);
      clear(this);
    }
  }
  iVar5 = QTextLayout::cursorMoveStyle();
  cVar3 = FUN_0030b7f0(param_1,0xb);
  if (cVar3 != '\0') {
    QQuickTextInput::undo(this_00);
    goto LAB_003098f4;
  }
  cVar3 = FUN_0030b7f0(param_1,0xc);
  if (cVar3 != '\0') {
    QQuickTextInput::redo(this_00);
    bVar2 = false;
    goto LAB_00309948;
  }
  cVar3 = FUN_0030b7f0(param_1,0x1a);
  if (cVar3 != '\0') {
    *(undefined4 *)(this + 0x264) = 0;
    bVar2 = true;
    *(undefined8 *)(this + 0x27c) = 0;
    iVar5 = *(int *)(*(long *)(this + 0x1c0) + 4);
LAB_00309a24:
    moveCursor(this,iVar5,bVar2);
    goto LAB_003098f4;
  }
  cVar3 = FUN_0030b7f0(param_1,9);
  if (cVar3 == '\0') {
    cVar3 = FUN_0030b7f0(param_1,10);
    if (cVar3 != '\0') {
      if ((char)this[0x2ad] < '\0') goto LAB_003098f4;
      paste(this,0);
      bVar2 = false;
      goto LAB_00309948;
    }
    cVar3 = FUN_0030b7f0(param_1,8);
    if (cVar3 != '\0') {
      QQuickTextInput::cut(this_00);
      bVar2 = false;
      goto LAB_00309948;
    }
    cVar3 = FUN_0030b7f0(param_1,0x3c);
    if (cVar3 != '\0') {
      if ((char)this[0x2ad] < '\0') goto LAB_003098f4;
      deleteEndOfLine(this);
      bVar2 = false;
      goto LAB_00309948;
    }
    cVar3 = FUN_0030b7f0(param_1,0x26);
    if ((cVar3 != '\0') || (cVar3 = FUN_0030b7f0(param_1,0x28), cVar3 != '\0')) goto LAB_00309ccc;
    cVar3 = FUN_0030b7f0(param_1,0x27);
    if ((cVar3 != '\0') || (cVar3 = FUN_0030b7f0(param_1,0x29), cVar3 != '\0')) goto LAB_00309d24;
    cVar3 = FUN_0030b7f0(param_1,0x34);
    if ((cVar3 != '\0') || (cVar3 = FUN_0030b7f0(param_1,0x36), cVar3 != '\0')) goto LAB_00309d78;
    cVar3 = FUN_0030b7f0(param_1,0x35);
    if ((cVar3 != '\0') || (cVar3 = FUN_0030b7f0(param_1,0x37), cVar3 != '\0')) goto LAB_00309dc4;
    cVar3 = FUN_0030b7f0(param_1,0x1e);
    if (cVar3 != '\0') {
      cVar3 = FUN_0030b8f0(this);
      if (cVar3 != '\0') {
        iVar5 = FUN_0030b9a4(this);
LAB_00309bc0:
        bVar2 = false;
        goto LAB_00309a24;
      }
      if ((iVar5 == 1) || (iVar5 = layoutDirection(this), iVar5 == 0)) {
LAB_00309bd4:
        uVar8 = 1;
      }
      else {
LAB_00309be8:
        uVar8 = 0xffffffff;
      }
      uVar7 = 0;
LAB_00309bf0:
      bVar2 = false;
      FUN_0030bc28(this,uVar7,uVar8);
      goto LAB_00309948;
    }
    cVar3 = FUN_0030b7f0(param_1,0x2c);
    if (cVar3 != '\0') {
      if ((iVar5 == 1) || (iVar5 = layoutDirection(this), iVar5 == 0)) {
LAB_00309ba0:
        uVar8 = 1;
      }
      else {
LAB_00309c08:
        uVar8 = 0xffffffff;
      }
      uVar7 = 1;
      goto LAB_00309bf0;
    }
    cVar3 = FUN_0030b7f0(param_1,0x1f);
    if (cVar3 != '\0') {
      cVar3 = FUN_0030b8f0(this);
      if (cVar3 == '\0') {
        if ((iVar5 == 1) || (iVar5 = layoutDirection(this), iVar5 == 0)) goto LAB_00309be8;
        goto LAB_00309bd4;
      }
      iVar5 = FUN_0030b970(this);
      goto LAB_00309bc0;
    }
    cVar3 = FUN_0030b7f0(param_1,0x2d);
    if (cVar3 != '\0') {
      if ((iVar5 == 1) || (iVar5 = layoutDirection(this), iVar5 == 0)) goto LAB_00309c08;
      goto LAB_00309ba0;
    }
    cVar3 = FUN_0030b7f0(param_1,0x20);
    if (cVar3 != '\0') {
      if (*(int *)(this + 0x290) != 0) {
        iVar5 = layoutDirection(this);
        if (iVar5 == 0) {
LAB_00309d24:
          uVar8 = 0;
LAB_00309d28:
          FUN_0030bd80(this,uVar8);
          goto LAB_003098f4;
        }
LAB_00309ccc:
        bVar2 = false;
LAB_00309cd0:
        iVar5 = 0;
        goto LAB_00309a24;
      }
      iVar5 = layoutDirection(this);
      if (iVar5 != 0) {
LAB_00309d00:
        FUN_0030bd08(this,0);
        goto LAB_003098f4;
      }
LAB_00309cb0:
      FUN_0030bd44(this,0);
LAB_003098f4:
      bVar2 = false;
      goto LAB_00309948;
    }
    cVar3 = FUN_0030b7f0(param_1,0x21);
    if (cVar3 != '\0') {
      if (*(int *)(this + 0x290) != 0) {
        if ((char)this[0x2ad] < '\0') goto LAB_003098f4;
        iVar5 = layoutDirection(this);
        if (iVar5 != 0) goto LAB_00309d24;
        goto LAB_00309ccc;
      }
      iVar5 = layoutDirection(this);
      if (iVar5 == 0) goto LAB_00309d00;
      goto LAB_00309cb0;
    }
    cVar3 = FUN_0030b7f0(param_1,0x2e);
    bVar2 = false;
    if (cVar3 != '\0') {
      if (*(int *)(this + 0x290) != 0) {
        iVar5 = layoutDirection(this);
        if (iVar5 == 0) {
LAB_00309dc4:
          uVar8 = 1;
          goto LAB_00309d28;
        }
LAB_00309d78:
        bVar2 = true;
        goto LAB_00309cd0;
      }
      iVar5 = layoutDirection(this);
      if (iVar5 != 0) {
LAB_00309da8:
        FUN_0030bd08(this,1);
        goto LAB_00309948;
      }
LAB_00309d5c:
      FUN_0030bd44(this,1);
      goto LAB_00309948;
    }
    cVar3 = FUN_0030b7f0(param_1,0x2f);
    if (cVar3 != '\0') {
      if (*(int *)(this + 0x290) != 0) {
        iVar5 = layoutDirection(this);
        if (iVar5 != 0) goto LAB_00309dc4;
        goto LAB_00309d78;
      }
      iVar5 = layoutDirection(this);
      if (iVar5 == 0) goto LAB_00309da8;
      goto LAB_00309d5c;
    }
    cVar3 = FUN_0030b7f0(param_1,7);
    if (cVar3 != '\0') {
      if (-1 < (char)this[0x2ad]) {
LAB_00309dec:
        bVar2 = false;
        del(this);
        goto LAB_00309948;
      }
      goto LAB_003098f4;
    }
    cVar3 = FUN_0030b7f0(param_1,0x3b);
    if (cVar3 != '\0') {
      if (-1 < (char)this[0x2ad]) {
        deleteEndOfWord(this);
        bVar2 = false;
        goto LAB_00309948;
      }
      goto LAB_003098f4;
    }
    cVar3 = FUN_0030b7f0(param_1,0x3a);
    if (cVar3 != '\0') {
      if (-1 < (char)this[0x2ad]) {
LAB_00309e40:
        deleteStartOfWord(this);
        bVar2 = false;
        goto LAB_00309948;
      }
      goto LAB_003098f4;
    }
    cVar3 = FUN_0030b7f0(param_1,0x44);
    if (cVar3 != '\0') {
      if (-1 < (char)this[0x2ad]) {
        *(undefined4 *)(this + 0x264) = 0;
        *(undefined8 *)(this + 0x27c) = 0;
        moveCursor(this,*(int *)(*(long *)(this + 0x1c0) + 4),true);
        copy(this,0);
        goto LAB_00309dec;
      }
      goto LAB_003098f4;
    }
    uVar6 = QKeyEvent::modifiers();
    if ((uVar6 & 0x4000000) == 0) {
      if (*(int *)(param_1 + 0x28) != 0x1000003) goto LAB_00309ef4;
      if (-1 < (char)this[0x2ad]) {
        backspace(this);
        bVar2 = false;
        goto LAB_00309948;
      }
    }
    else {
      if (*(int *)(param_1 + 0x28) != 0x1000003) {
LAB_00309ef4:
        bVar2 = true;
        goto LAB_00309948;
      }
      if (-1 < (char)this[0x2ad]) goto LAB_00309e40;
    }
  }
  else {
    copy(this,0);
    bVar2 = false;
LAB_00309948:
    if (*(int *)(param_1 + 0x28) == 0x1000059) {
      iVar5 = 0;
    }
    else {
      if (*(int *)(param_1 + 0x28) != 0x1000060) {
        if (bVar2) {
          if (((char)this[0x2ad] < '\0') ||
             (cVar3 = QInputControl::isAcceptableInput(*(QKeyEvent **)(this + 0x210)), cVar3 == '\0'
             )) goto LAB_0030990c;
          if ((((byte)this[0x2af] & 1) != 0) && (cVar3 = FUN_0030b8f0(this), cVar3 == '\0')) {
            iVar5 = *(int *)(this + 0x264);
            QQuickTextInput::text();
            iVar1 = *(int *)(local_8 + 4);
            FUN_0021a56c((QString *)&local_8);
            if (iVar5 != iVar1) {
              del(this);
            }
          }
          local_8 = *(long *)(param_1 + 0x20);
          FUN_0021a4f0();
          insert(this,(QString *)&local_8);
          FUN_0021a56c((QString *)&local_8);
        }
        goto LAB_00309ec8;
      }
      iVar5 = 1;
    }
    if (iVar5 != *(int *)(this + 0x2a0)) {
      *(int *)(this + 0x2a0) = iVar5;
      updateDisplayText(this,false);
    }
  }
LAB_00309ec8:
  QVar4 = (QKeyEvent)((byte)param_1[0x12] | 4);
LAB_00309914:
  param_1[0x12] = QVar4;
  return;
}

