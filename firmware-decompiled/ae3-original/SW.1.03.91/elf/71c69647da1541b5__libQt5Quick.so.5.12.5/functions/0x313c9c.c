// 功能：功能未能确认；可见对 QTextDocument::characterCount、QTextCursor::QTextCursor 的调用。
// rea decompile_all
// name: QQuickTextEdit::insert
// address: 0x313c9c
// body: available
// range: 0x313c9c-0x313d53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextEdit::insert(int, QString const&) */

void __thiscall QQuickTextEdit::insert(QQuickTextEdit *this,int param_1,QString *param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  QTextCursor aQStack_8 [8];
  
  if (param_1 < 0) {
    return;
  }
  lVar4 = *(long *)(this + 8);
  iVar3 = QTextDocument::characterCount();
  if (param_1 < iVar3) {
    QTextCursor::QTextCursor(aQStack_8,*(QTextDocument **)(lVar4 + 0x1e0));
    QTextCursor::setPosition(aQStack_8,param_1,0);
    if (((*(byte *)(lVar4 + 0x230) >> 1 & 1) == 0) && (*(int *)(lVar4 + 0x214) == 2)) {
      cVar2 = Qt::mightBeRichText(param_2);
      bVar1 = *(byte *)(lVar4 + 0x230) | 2;
      if (cVar2 == '\0') {
        bVar1 = *(byte *)(lVar4 + 0x230) & 0xfd;
      }
      *(byte *)(lVar4 + 0x230) = bVar1;
    }
    QTextCursor::insertText((QString *)aQStack_8);
    FUN_0030d310(*(undefined8 *)(lVar4 + 0x1e8),0);
    QTextCursor::~QTextCursor(aQStack_8);
  }
  return;
}

