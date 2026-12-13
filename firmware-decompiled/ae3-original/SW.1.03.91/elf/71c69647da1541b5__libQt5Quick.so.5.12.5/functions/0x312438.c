// 功能：QQuickTextEdit：设置 文本。
// rea decompile_all
// name: QQuickTextEdit::setText
// address: 0x312438
// body: available
// range: 0x312438-0x3124f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextEdit::setText(QString const&) */

void __thiscall QQuickTextEdit::setText(QQuickTextEdit *this,QString *param_1)

{
  char cVar1;
  byte bVar2;
  long lVar3;
  QString aQStack_8 [8];
  
  lVar3 = *(long *)(this + 8);
  text();
  cVar1 = ::operator==(aQStack_8,param_1);
  FUN_0021a56c(aQStack_8);
  if (cVar1 == '\0') {
    FUN_003108a4(*(undefined8 *)(lVar3 + 0x1e0));
    if (*(int *)(lVar3 + 0x214) == 1) {
      bVar2 = 1;
    }
    else {
      bVar2 = 0;
      if (*(int *)(lVar3 + 0x214) == 2) {
        bVar2 = Qt::mightBeRichText(param_1);
      }
    }
    *(byte *)(lVar3 + 0x230) =
         *(byte *)(lVar3 + 0x230) & 0xfc | *(byte *)(lVar3 + 0x230) & 1 | (bVar2 & 1) << 1;
    cVar1 = QQuickItem::isComponentComplete((QQuickItem *)this);
    if (cVar1 == '\0') {
      QString::operator=((QString *)(lVar3 + 0x1a0),param_1);
    }
    else {
      FUN_0030e380(*(undefined8 *)(lVar3 + 0x1e8));
    }
  }
  return;
}

