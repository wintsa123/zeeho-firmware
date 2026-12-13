// 功能：功能未能确认；可见对 QTextLayout::lineForTextPosition、QTextLine::cursorToX 的调用。
// rea decompile_all
// name: QQuickTextInput::cursorRectangle
// address: 0x304c98
// body: available
// range: 0x304c98-0x304dff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextInput::cursorRectangle() const */

undefined1  [16] __thiscall QQuickTextInput::cursorRectangle(QQuickTextInput *this)

{
  int iVar1;
  int iVar2;
  long lVar3;
  double dVar4;
  double dVar5;
  undefined1 auVar6 [16];
  double dVar7;
  int local_3c;
  int local_38 [2];
  undefined1 local_30 [16];
  double local_20 [4];
  
  lVar3 = *(long *)(this + 8);
  iVar1 = *(int *)(lVar3 + 0x264);
  if (*(int *)(lVar3 + 0x290) == 1) {
    iVar1 = 0;
  }
  local_30 = QTextLayout::lineForTextPosition((int)lVar3 + 0x1b8);
  if (local_30._8_8_ == 0) {
    local_20[0] = 0.0;
  }
  else {
    local_3c = iVar1;
    dVar4 = (double)QTextLine::cursorToX(local_30,&local_3c,0);
    dVar7 = *(double *)(lVar3 + 0x1a8);
    dVar5 = (double)leftPadding(this);
    QTextLine::y();
    topPadding(this);
    if ((*(byte *)(lVar3 + 0x2af) & 1) != 0) {
      text();
      iVar2 = *(int *)((long)local_20[0] + 4);
      FUN_0021a56c((QFont *)local_20);
      if (iVar1 < iVar2) {
        local_38[0] = iVar1 + 1;
        QTextLine::cursorToX(local_30,(QFontMetrics *)local_38,0);
      }
      else {
        font();
        QFontMetrics::QFontMetrics((QFontMetrics *)local_38,(QFont *)local_20);
        QFontMetrics::width((QFontMetrics *)local_38,0x20);
        QFontMetrics::~QFontMetrics((QFontMetrics *)local_38);
        QFont::~QFont((QFont *)local_20);
      }
    }
    QTextLine::height();
    local_20[0] = (dVar4 - dVar7) + dVar5;
  }
  auVar6._8_8_ = 0;
  auVar6._0_8_ = local_20[0];
  return auVar6;
}

