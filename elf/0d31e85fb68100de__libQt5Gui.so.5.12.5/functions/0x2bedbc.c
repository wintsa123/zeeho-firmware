// 功能：QTextCursorPrivate：设置 BlockCharFormat。
// rea decompile_all
// name: QTextCursorPrivate::setBlockCharFormat
// address: 0x2bedbc
// body: available
// range: 0x2bedbc-0x2bef5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextCursorPrivate::setBlockCharFormat(QTextCharFormat const&,
   QTextDocumentPrivate::FormatChangeMode) */

void __thiscall
QTextCursorPrivate::setBlockCharFormat
          (QTextCursorPrivate *this,QTextFormat *param_1,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  QTextFormat aQStack_20 [16];
  QTextTableCell aQStack_10 [16];
  
  FUN_002ae75c(*(undefined8 *)(this + 8));
  QTextFormat::QTextFormat(aQStack_20,param_1);
  QTextFormat::clearProperty(aQStack_20,0);
  lVar5 = complexSelectionTable(this);
  if (lVar5 == 0) {
    iVar6 = *(int *)(this + 0x18);
    iVar7 = *(int *)(this + 0x20);
    iVar1 = iVar6;
    if (iVar7 < iVar6) {
      iVar1 = iVar7;
      iVar7 = iVar6;
    }
    FUN_002becd4(*(undefined8 *)(this + 8),iVar1,iVar7,aQStack_20,param_3);
  }
  else {
    selectedTableCells(this,&local_30,&local_28,&local_2c,&local_24);
    for (iVar6 = local_30; iVar6 < local_30 + local_28; iVar6 = iVar6 + 1) {
      for (iVar7 = local_2c; iVar7 < local_2c + local_24; iVar7 = iVar7 + 1) {
        QTextTable::cellAt((int)lVar5,iVar6);
        iVar1 = QTextTableCell::rowSpan();
        iVar2 = QTextTableCell::columnSpan();
        if (((iVar1 == 1) || (iVar1 = QTextTableCell::row(aQStack_10), iVar6 == iVar1)) &&
           ((iVar2 == 1 || (iVar1 = QTextTableCell::column(aQStack_10), iVar7 == iVar1)))) {
          uVar3 = QTextTableCell::firstPosition(aQStack_10);
          uVar4 = QTextTableCell::lastPosition(aQStack_10);
          FUN_002becd4(*(undefined8 *)(this + 8),uVar3,uVar4,aQStack_20,param_3);
        }
      }
    }
  }
  QTextDocumentPrivate::endEditBlock(*(QTextDocumentPrivate **)(this + 8));
  QTextFormat::~QTextFormat(aQStack_20);
  return;
}

