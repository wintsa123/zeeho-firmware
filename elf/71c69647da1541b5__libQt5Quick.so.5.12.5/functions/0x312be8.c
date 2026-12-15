// 功能：功能未能确认；可见对 QTextCursor::position、QTextCursor::setPosition 的调用。
// rea decompile_all
// name: QQuickTextEdit::moveCursorSelection
// address: 0x312be8
// body: available
// range: 0x312be8-0x312ec3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextEdit::moveCursorSelection(int, QQuickTextEdit::SelectionMode) */

void __thiscall QQuickTextEdit::moveCursorSelection(QQuickTextEdit *this,int param_1,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  long lVar5;
  QTextCursor aQStack_8 [8];
  
  lVar5 = *(long *)(this + 8);
  FUN_0030e15c(aQStack_8,*(undefined8 *)(lVar5 + 0x1e8));
  iVar1 = QTextCursor::position();
  if (iVar1 == param_1) goto LAB_00312c44;
  if (param_3 == 0) {
    QTextCursor::setPosition(aQStack_8,param_1,1);
  }
  else {
    iVar1 = QTextCursor::anchor();
    if ((iVar1 < param_1) ||
       ((iVar1 = QTextCursor::anchor(), iVar1 == param_1 &&
        (iVar1 = QTextCursor::position(), iVar1 < param_1)))) {
      iVar1 = QTextCursor::anchor();
      iVar2 = QTextCursor::position();
      if (iVar2 < iVar1) {
        uVar3 = QTextCursor::anchor();
        QTextCursor::setPosition(aQStack_8,uVar3,0);
        QTextCursor::movePosition(aQStack_8,5,1);
        iVar1 = QTextCursor::position();
        iVar2 = QTextCursor::anchor();
        if (iVar1 == iVar2) {
          uVar4 = 8;
          goto LAB_00312e30;
        }
        uVar3 = QTextCursor::position();
        QTextCursor::setPosition(aQStack_8,uVar3,0);
      }
      else {
        uVar3 = QTextCursor::anchor();
        QTextCursor::setPosition(aQStack_8,uVar3,0);
        uVar4 = 5;
LAB_00312e30:
        QTextCursor::movePosition(aQStack_8,uVar4,0,1);
      }
      QTextCursor::setPosition(aQStack_8,param_1,1);
      QTextCursor::movePosition(aQStack_8,5,1);
      iVar1 = QTextCursor::position();
      if (iVar1 == param_1) goto LAB_00312c38;
      uVar4 = 0xe;
    }
    else {
      iVar1 = QTextCursor::anchor();
      if ((iVar1 <= param_1) &&
         ((iVar1 = QTextCursor::anchor(), iVar1 != param_1 ||
          (iVar1 = QTextCursor::position(), iVar1 <= param_1)))) goto LAB_00312c38;
      iVar1 = QTextCursor::anchor();
      iVar2 = QTextCursor::position();
      if (iVar1 < iVar2) {
LAB_00312d58:
        uVar3 = QTextCursor::anchor();
        QTextCursor::setPosition(aQStack_8,uVar3,0);
        QTextCursor::movePosition(aQStack_8,0xe,0,1);
      }
      else {
        uVar3 = QTextCursor::anchor();
        QTextCursor::setPosition(aQStack_8,uVar3,0);
        QTextCursor::movePosition(aQStack_8,7,1);
        QTextCursor::movePosition(aQStack_8,0xe,1);
        iVar1 = QTextCursor::position();
        iVar2 = QTextCursor::anchor();
        if (iVar1 != iVar2) goto LAB_00312d58;
      }
      QTextCursor::setPosition(aQStack_8,param_1,1);
      QTextCursor::movePosition(aQStack_8,0xe,1);
      iVar1 = QTextCursor::position();
      if (iVar1 == param_1) goto LAB_00312c38;
      QTextCursor::movePosition(aQStack_8,7,1);
      uVar4 = 5;
    }
    QTextCursor::movePosition(aQStack_8,uVar4,1);
  }
LAB_00312c38:
  FUN_0030dcec(*(undefined8 *)(lVar5 + 0x1e8),aQStack_8);
LAB_00312c44:
  QTextCursor::~QTextCursor(aQStack_8);
  return;
}

