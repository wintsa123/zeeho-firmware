// 功能：功能未能确认；可见对 QTextBlock::isValid、QTextBlock::isVisible 的调用。
// rea decompile_all
// name: QTextDocumentLayout::blockBoundingRect
// address: 0x2bb5f4
// body: available
// range: 0x2bb5f4-0x2bb793 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextDocumentLayout::blockBoundingRect(QTextBlock const&) const */

undefined1  [16] QTextDocumentLayout::blockBoundingRect(QTextBlock *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  QTextFrame *this;
  long lVar4;
  QTextLayout *this_00;
  QTextBlock *in_x1;
  long lVar5;
  QTextDocument *this_01;
  undefined1 auVar6 [16];
  undefined8 local_58;
  double local_50 [2];
  long local_40 [4];
  double local_20 [4];
  
  lVar5 = *(long *)(param_1 + 8);
  cVar1 = FUN_002bbf3c(*(long *)(lVar5 + 0x88) + 0x1a8);
  if (((cVar1 == '\0') && (cVar1 = QTextBlock::isValid(in_x1), cVar1 != '\0')) &&
     (cVar1 = QTextBlock::isVisible(in_x1), cVar1 != '\0')) {
    iVar2 = QTextBlock::position(in_x1);
    iVar3 = QTextBlock::length(in_x1);
    FUN_002baf50(lVar5,iVar2 + iVar3);
    this_01 = *(QTextDocument **)(lVar5 + 0x80);
    iVar2 = QTextBlock::position(in_x1);
    this = (QTextFrame *)QTextDocument::frameAt(this_01,iVar2);
    local_50[0] = 0.0;
    local_50[1] = 0.0;
    QTextBlock::position(in_x1);
    for (; this != (QTextFrame *)0x0; this = (QTextFrame *)QTextFrame::parentFrame(this)) {
      lVar5 = FUN_002b3228(this);
      local_20[0] = (double)FUN_002bc0e8(lVar5 + 8);
      FUN_002bbf18(local_50,local_20);
      lVar4 = FUN_002bc434(this);
      if ((lVar4 != 0) && (QTextTable::cellAt((int)lVar4), local_40[0] != 0)) {
        local_58 = FUN_002bc33c(lVar5,local_40);
        local_20[0] = (double)FUN_002bc0e8(&local_58);
        FUN_002bbf18(local_50,local_20);
      }
    }
    this_00 = (QTextLayout *)QTextBlock::layout(in_x1);
    local_40[0] = QTextLayout::boundingRect(this_00);
    local_20[0] = (double)QTextLayout::position(this_00);
    local_20[0] = local_50[0] + local_20[0];
  }
  else {
    local_20[0] = 0.0;
  }
  auVar6._8_8_ = 0;
  auVar6._0_8_ = local_20[0];
  return auVar6;
}

