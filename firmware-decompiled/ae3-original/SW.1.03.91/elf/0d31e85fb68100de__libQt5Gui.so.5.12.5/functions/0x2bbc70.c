// 功能：QTextDocumentLayout：处理定时器事件。
// rea decompile_all
// name: QTextDocumentLayout::timerEvent
// address: 0x2bbc70
// body: available
// range: 0x2bbc70-0x2bbd3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2bbcb0 to 0x2bb2c8 FUN_002bb2c8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2bbd1c to 0x1df9d0 QAbstractTextDocumentLayout::pageCountChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2bbd2c to 0x1e0100 <EXTERNAL>::QObject::timerEvent (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextDocumentLayout::timerEvent(QTimerEvent*) */

void QTextDocumentLayout::timerEvent(QTimerEvent *param_1)

{
  int iVar1;
  long in_x1;
  long lVar2;
  undefined8 uVar3;
  undefined8 in_d1;
  
  lVar2 = *(long *)(param_1 + 8);
  if (*(int *)(lVar2 + 0xf8) == *(int *)(in_x1 + 0x14)) {
    if (*(int *)(lVar2 + 0xf0) != -1) {
      FUN_002bb2c8(lVar2);
      return;
    }
  }
  else {
    if (*(int *)(lVar2 + 0xfc) != *(int *)(in_x1 + 0x14)) {
      QObject::timerEvent(param_1);
      return;
    }
    uVar3 = dynamicDocumentSize((QTextDocumentLayout *)param_1);
    *(undefined8 *)(lVar2 + 0xa0) = uVar3;
    *(undefined8 *)(lVar2 + 0xa8) = in_d1;
    QAbstractTextDocumentLayout::documentSizeChanged
              ((QAbstractTextDocumentLayout *)param_1,(QSizeF *)(lVar2 + 0xa0));
    QBasicTimer::stop();
    if ((*(int *)(lVar2 + 0xf0) == -1) &&
       (iVar1 = dynamicPageCount(), *(int *)(lVar2 + 0x104) != iVar1)) {
      *(int *)(lVar2 + 0x104) = iVar1;
      QAbstractTextDocumentLayout::pageCountChanged((QAbstractTextDocumentLayout *)param_1,iVar1);
      return;
    }
  }
  return;
}

