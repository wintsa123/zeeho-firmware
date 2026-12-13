// 功能：QQuickTextInputPrivate：读取 ImplicitWidth。
// rea decompile_all
// name: QQuickTextInputPrivate::getImplicitWidth
// address: 0x305264
// body: available
// range: 0x305264-0x30539b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextInputPrivate::getImplicitWidth() const */

undefined1  [16] __thiscall QQuickTextInputPrivate::getImplicitWidth(QQuickTextInputPrivate *this)

{
  char cVar1;
  QTextOption *pQVar2;
  QQuickItem *this_00;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined1 auVar6 [16];
  QTextLayout aQStack_38 [8];
  undefined1 local_30 [16];
  QTextOption local_20;
  byte local_1f;
  undefined4 local_18;
  
  if (-1 < (char)this[0x2ae]) {
    this_00 = *(QQuickItem **)(this + 8);
    this[0x2ae] = (QQuickTextInputPrivate)((byte)this[0x2ae] | 0x80);
    cVar1 = QQuickItem::isComponentComplete(this_00);
    if (cVar1 != '\0') {
      QTextLayout::QTextLayout(aQStack_38,(QString *)(this + 0x1c0));
      pQVar2 = (QTextOption *)QTextLayout::textOption();
      QTextOption::QTextOption(&local_20,pQVar2);
      local_18 = 0x80000000;
      local_1f = local_1f & 0x80 | local_1f & 0x10 | (byte)((*(uint *)(this + 0x2a0) & 3) << 5) |
                 (byte)*(undefined4 *)(this + 0x28c) & 0xf;
      local_20 = (QTextOption)QQuickTextInput::effectiveHAlign((QQuickTextInput *)this_00);
      QTextLayout::setTextOption((QTextOption *)aQStack_38);
      QTextLayout::setFont((QFont *)aQStack_38);
      QTextLayout::beginLayout();
      local_30 = QTextLayout::createLine();
      QTextLine::setLineWidth(2147483647.0);
      dVar3 = (double)QTextLine::naturalTextWidth();
      dVar4 = (double)QQuickTextInput::leftPadding((QQuickTextInput *)this_00);
      dVar5 = (double)QQuickTextInput::rightPadding((QQuickTextInput *)this_00);
      *(double *)(this + 0x110) = (double)(int)(double)(long)dVar3 + dVar4 + dVar5;
      QTextLayout::endLayout();
      QTextOption::~QTextOption(&local_20);
      QTextLayout::~QTextLayout(aQStack_38);
    }
  }
  auVar6._0_8_ = *(ulong *)(this + 0x110);
  auVar6._8_8_ = 0;
  return auVar6;
}

