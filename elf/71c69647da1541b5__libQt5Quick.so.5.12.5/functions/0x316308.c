// 功能：QQuickTextEdit：更新 Selection。
// rea decompile_all
// name: QQuickTextEdit::updateSelection
// address: 0x316308
// body: available
// range: 0x316308-0x3164c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextEdit::updateSelection() */

void __thiscall QQuickTextEdit::updateSelection(QQuickTextEdit *this)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  QTextCursor aQStack_10 [8];
  QTextCursor aQStack_8 [8];
  
  lVar7 = *(long *)(this + 8);
  FUN_0030e15c(aQStack_8,*(undefined8 *)(lVar7 + 0x1e8));
  bVar2 = QTextCursor::hasSelection();
  if (bVar2 == 0) {
    bVar2 = *(byte *)(lVar7 + 0x231) >> 7;
  }
  QTextCursor::~QTextCursor(aQStack_8);
  if (bVar2 != 0) {
    FUN_0030e15c(aQStack_10,*(undefined8 *)(lVar7 + 0x1e8));
    iVar4 = QTextCursor::selectionStart();
    iVar1 = *(int *)(lVar7 + 0x200);
    if (iVar4 < *(int *)(lVar7 + 0x200)) {
      iVar1 = iVar4;
    }
    FUN_0030e15c(aQStack_8,*(undefined8 *)(lVar7 + 0x1e8));
    iVar5 = QTextCursor::selectionEnd();
    iVar4 = *(int *)(lVar7 + 0x204);
    if (*(int *)(lVar7 + 0x204) < iVar5) {
      iVar4 = iVar5;
    }
    markDirtyNodesForRange(this,iVar1,iVar4,0);
    QTextCursor::~QTextCursor(aQStack_8);
    QTextCursor::~QTextCursor(aQStack_10);
    QQuickItem::polish((QQuickItem *)this);
    cVar3 = QQuickItem::isComponentComplete((QQuickItem *)this);
    if (cVar3 != '\0') {
      *(undefined4 *)(lVar7 + 0x228) = 2;
      QQuickItem::update((QQuickItem *)this);
    }
  }
  FUN_0030e15c(aQStack_8,*(undefined8 *)(lVar7 + 0x1e8));
  cVar3 = QTextCursor::hasSelection();
  *(byte *)(lVar7 + 0x231) = *(byte *)(lVar7 + 0x231) & 0x7f | cVar3 << 7;
  QTextCursor::~QTextCursor(aQStack_8);
  iVar1 = *(int *)(lVar7 + 0x200);
  FUN_0030e15c(aQStack_8,*(undefined8 *)(lVar7 + 0x1e8));
  iVar4 = QTextCursor::selectionStart();
  QTextCursor::~QTextCursor(aQStack_8);
  if (iVar1 != iVar4) {
    FUN_0030e15c(aQStack_8,*(undefined8 *)(lVar7 + 0x1e8));
    uVar6 = QTextCursor::selectionStart();
    *(undefined4 *)(lVar7 + 0x200) = uVar6;
    QTextCursor::~QTextCursor(aQStack_8);
    selectionStartChanged(this);
  }
  iVar1 = *(int *)(lVar7 + 0x204);
  FUN_0030e15c(aQStack_8,*(undefined8 *)(lVar7 + 0x1e8));
  iVar4 = QTextCursor::selectionEnd();
  QTextCursor::~QTextCursor(aQStack_8);
  if (iVar1 != iVar4) {
    FUN_0030e15c(aQStack_8,*(undefined8 *)(lVar7 + 0x1e8));
    uVar6 = QTextCursor::selectionEnd();
    *(undefined4 *)(lVar7 + 0x204) = uVar6;
    QTextCursor::~QTextCursor(aQStack_8);
    selectionEndChanged(this);
  }
  return;
}

