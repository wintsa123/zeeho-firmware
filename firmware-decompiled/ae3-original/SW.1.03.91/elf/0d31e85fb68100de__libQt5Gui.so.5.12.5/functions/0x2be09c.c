// 功能：QTextCursorPrivate：设置 CharFormat。
// rea decompile_all
// name: QTextCursorPrivate::setCharFormat
// address: 0x2be09c
// body: available
// range: 0x2be09c-0x2be23b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextCursorPrivate::setCharFormat(QTextCharFormat const&, QTextDocumentPrivate::FormatChangeMode)
    */

void __thiscall
QTextCursorPrivate::setCharFormat(QTextCursorPrivate *this,QTextFormat *param_1,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  QTextFormat aQStack_20 [16];
  QTextTableCell aQStack_10 [16];
  
  QTextFormat::QTextFormat(aQStack_20,param_1);
  QTextFormat::clearProperty(aQStack_20,0);
  lVar3 = complexSelectionTable(this);
  if (lVar3 == 0) {
    iVar5 = *(int *)(this + 0x18);
    iVar4 = *(int *)(this + 0x20);
    iVar1 = iVar4;
    if (iVar4 < iVar5) {
      iVar1 = iVar5;
      iVar5 = iVar4;
    }
    QTextDocumentPrivate::setCharFormat
              (*(QTextDocumentPrivate **)(this + 8),iVar5,iVar1 - iVar5,aQStack_20,param_3);
  }
  else {
    FUN_002ae75c(*(undefined8 *)(this + 8));
    selectedTableCells(this,&local_30,&local_28,&local_2c,&local_24);
    for (iVar4 = local_30; iVar4 < local_30 + local_28; iVar4 = iVar4 + 1) {
      for (iVar5 = local_2c; iVar5 < local_2c + local_24; iVar5 = iVar5 + 1) {
        QTextTable::cellAt((int)lVar3,iVar4);
        iVar1 = QTextTableCell::rowSpan();
        iVar2 = QTextTableCell::columnSpan();
        if (((iVar1 == 1) || (iVar1 = QTextTableCell::row(aQStack_10), iVar4 == iVar1)) &&
           ((iVar2 == 1 || (iVar1 = QTextTableCell::column(aQStack_10), iVar5 == iVar1)))) {
          iVar1 = QTextTableCell::firstPosition(aQStack_10);
          iVar2 = QTextTableCell::lastPosition(aQStack_10);
          QTextDocumentPrivate::setCharFormat
                    (*(QTextDocumentPrivate **)(this + 8),iVar1,iVar2 - iVar1,aQStack_20,param_3);
        }
      }
    }
    QTextDocumentPrivate::endEditBlock(*(QTextDocumentPrivate **)(this + 8));
  }
  QTextFormat::~QTextFormat(aQStack_20);
  return;
}

