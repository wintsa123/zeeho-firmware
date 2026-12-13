// 功能：功能未能确认；可见对 QQuickTextInputPrivate::moveCursor、text 的调用。
// rea decompile_all
// name: QQuickTextInput::moveCursorSelection
// address: 0x305d5c
// body: available
// range: 0x305d5c-0x305fcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextInput::moveCursorSelection(int, QQuickTextInput::SelectionMode) */

void __thiscall QQuickTextInput::moveCursorSelection(QQuickTextInput *this,int param_1,int param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  QQuickTextInputPrivate *this_00;
  long local_38;
  QTextBoundaryFinder aQStack_30 [48];
  
  this_00 = *(QQuickTextInputPrivate **)(this + 8);
  if (param_3 == 0) {
    QQuickTextInputPrivate::moveCursor(this_00,param_1,true);
    return;
  }
  iVar4 = *(int *)(this_00 + 0x264);
  if (iVar4 == param_1) {
    return;
  }
  cVar1 = FUN_0030b8f0(this_00);
  if (cVar1 == '\0') {
    iVar2 = iVar4;
    if (param_1 <= iVar4) {
      if (iVar4 <= param_1) {
        return;
      }
      goto LAB_00305e08;
    }
LAB_00305f14:
    text();
    QTextBoundaryFinder::QTextBoundaryFinder(aQStack_30,1,&local_38);
    iVar4 = (int)aQStack_30;
    QTextBoundaryFinder::setPosition(iVar4);
    uVar3 = QTextBoundaryFinder::boundaryReasons();
    if ((iVar2 < *(int *)(local_38 + 4)) && ((uVar3 == 0 || ((uVar3 >> 6 & 1) != 0)))) {
      QTextBoundaryFinder::toPreviousBoundary();
    }
    iVar2 = QTextBoundaryFinder::position();
    if (iVar2 == -1) {
      iVar2 = 0;
    }
    else {
      iVar2 = QTextBoundaryFinder::position();
    }
    QTextBoundaryFinder::setPosition(iVar4);
    if ((0 < param_1) && (iVar4 = QTextBoundaryFinder::boundaryReasons(), iVar4 == 0)) {
      QTextBoundaryFinder::toNextBoundary();
    }
    iVar4 = QTextBoundaryFinder::position();
    if (iVar4 == -1) {
      iVar4 = *(int *)(local_38 + 4);
      goto LAB_00305ecc;
    }
  }
  else {
    iVar2 = FUN_0030b970(this_00);
    if (iVar4 == iVar2) {
      iVar2 = FUN_0030b9a4(this_00);
    }
    if ((iVar2 < param_1) || (!(iVar2 != param_1 || param_1 <= iVar4))) goto LAB_00305f14;
    if ((iVar2 <= param_1) && (iVar2 != param_1 || iVar4 <= param_1)) {
      return;
    }
LAB_00305e08:
    text();
    QTextBoundaryFinder::QTextBoundaryFinder(aQStack_30,1,&local_38);
    iVar4 = (int)aQStack_30;
    QTextBoundaryFinder::setPosition(iVar4);
    uVar3 = QTextBoundaryFinder::boundaryReasons();
    if ((0 < iVar2) && ((uVar3 == 0 || ((uVar3 >> 5 & 1) != 0)))) {
      QTextBoundaryFinder::toNextBoundary();
    }
    iVar2 = QTextBoundaryFinder::position();
    if (iVar2 == -1) {
      iVar2 = *(int *)(local_38 + 4);
    }
    else {
      iVar2 = QTextBoundaryFinder::position();
    }
    QTextBoundaryFinder::setPosition(iVar4);
    if ((param_1 < *(int *)(local_38 + 4)) &&
       (iVar4 = QTextBoundaryFinder::boundaryReasons(), iVar4 == 0)) {
      QTextBoundaryFinder::toPreviousBoundary();
    }
    iVar4 = QTextBoundaryFinder::position();
    if (iVar4 == -1) {
      iVar4 = 0;
      goto LAB_00305ecc;
    }
  }
  iVar4 = QTextBoundaryFinder::position();
LAB_00305ecc:
  QQuickTextInputPrivate::setSelection(this_00,iVar2,iVar4 - iVar2);
  QTextBoundaryFinder::~QTextBoundaryFinder(aQStack_30);
  FUN_0021a56c(&local_38);
  return;
}

