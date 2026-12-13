// 功能：QTextCursorPrivate：设置 BlockFormat。
// rea decompile_all
// name: QTextCursorPrivate::setBlockFormat
// address: 0x2bef5c
// body: available
// range: 0x2bef5c-0x2bf14b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextCursorPrivate::setBlockFormat(QTextBlockFormat const&,
   QTextDocumentPrivate::FormatChangeMode) */

void __thiscall
QTextCursorPrivate::setBlockFormat(QTextCursorPrivate *this,undefined8 param_1,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  QTextDocumentPrivate *pQVar8;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  QTextTableCell aQStack_30 [16];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  lVar5 = complexSelectionTable(this);
  if (lVar5 == 0) {
    iVar7 = *(int *)(this + 0x18);
    iVar6 = *(int *)(this + 0x20);
    iVar1 = iVar6;
    if (iVar6 < iVar7) {
      iVar1 = iVar7;
      iVar7 = iVar6;
    }
    pQVar8 = *(QTextDocumentPrivate **)(this + 8);
    FUN_002aeca0(auStack_20,pQVar8,iVar7);
    FUN_002aeca0(auStack_10,*(undefined8 *)(this + 8),iVar1);
    QTextDocumentPrivate::setBlockFormat(pQVar8,auStack_20,auStack_10,param_1,param_3);
  }
  else {
    FUN_002ae75c(*(undefined8 *)(this + 8));
    selectedTableCells(this,&local_40,&local_38,&local_3c,&local_34);
    for (iVar6 = local_40; iVar6 < local_40 + local_38; iVar6 = iVar6 + 1) {
      for (iVar7 = local_3c; iVar7 < local_3c + local_34; iVar7 = iVar7 + 1) {
        QTextTable::cellAt((int)lVar5,iVar6);
        iVar1 = QTextTableCell::rowSpan();
        iVar2 = QTextTableCell::columnSpan();
        if (((iVar1 == 1) || (iVar1 = QTextTableCell::row(aQStack_30), iVar6 == iVar1)) &&
           ((iVar2 == 1 || (iVar1 = QTextTableCell::column(aQStack_30), iVar7 == iVar1)))) {
          uVar3 = QTextTableCell::firstPosition(aQStack_30);
          uVar4 = QTextTableCell::lastPosition(aQStack_30);
          pQVar8 = *(QTextDocumentPrivate **)(this + 8);
          FUN_002aeca0(auStack_20,pQVar8,uVar3);
          FUN_002aeca0(auStack_10,*(undefined8 *)(this + 8),uVar4);
          QTextDocumentPrivate::setBlockFormat(pQVar8,auStack_20,auStack_10,param_1,param_3);
        }
      }
    }
    QTextDocumentPrivate::endEditBlock(*(QTextDocumentPrivate **)(this + 8));
  }
  return;
}

