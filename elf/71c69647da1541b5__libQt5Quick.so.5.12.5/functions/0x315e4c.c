// 功能：QQuickTextEdit：设置 字体。
// rea decompile_all
// name: QQuickTextEdit::setFont
// address: 0x315e4c
// body: available
// range: 0x315e4c-0x315fa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextEdit::setFont(QFont const&) */

void __thiscall QQuickTextEdit::setFont(QQuickTextEdit *this,QFont *param_1)

{
  QFont *this_00;
  QFont *this_01;
  char cVar1;
  int iVar2;
  long lVar3;
  QQuickItem *this_02;
  double dVar4;
  QFontMetrics aQStack_18 [8];
  QFont aQStack_10 [16];
  
  lVar3 = *(long *)(this + 8);
  this_00 = (QFont *)(lVar3 + 0x1b0);
  cVar1 = QFont::operator==(this_00,param_1);
  if (cVar1 == '\0') {
    this_01 = (QFont *)(lVar3 + 0x1c0);
    QFont::operator=(this_00,param_1);
    QFont::QFont(aQStack_10,this_01);
    QFont::operator=(this_01,param_1);
    dVar4 = (double)QFont::pointSizeF();
    if (dVar4 != -1.0) {
      dVar4 = (double)QFont::pointSizeF();
      dVar4 = dVar4 + dVar4;
      if (dVar4 < 0.0) {
        iVar2 = (int)((dVar4 - (double)(int)(dVar4 - 1.0)) + 0.5) + (int)(dVar4 - 1.0);
      }
      else {
        iVar2 = (int)(dVar4 + 0.5);
      }
      QFont::setPointSizeF((double)iVar2 * 0.5);
    }
    cVar1 = QFont::operator!=(aQStack_10,this_01);
    if (cVar1 != '\0') {
      QTextDocument::setDefaultFont(*(QFont **)(lVar3 + 0x1e0));
      this_02 = *(QQuickItem **)(lVar3 + 0x1d8);
      if (this_02 != (QQuickItem *)0x0) {
        QFontMetrics::QFontMetrics(aQStack_18,this_01);
        iVar2 = QFontMetrics::height();
        QQuickItem::setHeight(this_02,(double)iVar2);
        QFontMetrics::~QFontMetrics(aQStack_18);
        moveCursorDelegate();
      }
      updateSize();
      updateWholeDocument(this);
    }
    fontChanged(this,this_00);
    QFont::~QFont(aQStack_10);
  }
  return;
}

