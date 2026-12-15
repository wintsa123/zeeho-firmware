// 功能：功能未能确认；可见对 QTextFormat::QTextFormat、document 的调用。
// rea decompile_all
// name: QAbstractTextDocumentLayout::formatAt
// address: 0x2b0b14
// body: available
// range: 0x2b0b14-0x2b0cbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QAbstractTextDocumentLayout::formatAt(QPointF const&) const */

void QAbstractTextDocumentLayout::formatAt(QPointF *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QTextDocument *pQVar6;
  QTextLayout *this;
  long lVar7;
  undefined8 in_x1;
  QTextFormat *in_x8;
  QArrayData *local_40;
  undefined4 local_38;
  QArrayData *local_30;
  undefined4 local_28;
  undefined8 local_20 [4];
  
  iVar3 = (**(code **)(*(long *)param_1 + 0x68))(param_1,in_x1,0);
  if (iVar3 == -1) {
    QTextFormat::QTextFormat(in_x8);
  }
  else {
    pQVar6 = (QTextDocument *)document((QAbstractTextDocumentLayout *)param_1);
    QTextDocument::firstBlock(pQVar6);
    while (cVar2 = QTextBlock::isValid((QTextBlock *)&local_40), cVar2 != '\0') {
      local_20[0] = (**(code **)(*(long *)param_1 + 0x88))(param_1,(QTextBlock *)&local_40);
      cVar2 = QRectF::contains((QPointF *)local_20);
      if (cVar2 != '\0') {
        this = (QTextLayout *)QTextBlock::layout((QTextBlock *)&local_40);
        iVar4 = QTextBlock::position((QTextBlock *)&local_40);
        if (this != (QTextLayout *)0x0) {
          QTextLayout::preeditAreaText();
          iVar1 = *(int *)(local_30 + 4);
          cVar2 = FUN_001f3758();
          if (cVar2 == '\0') {
            QArrayData::deallocate(local_30,2,8);
          }
          if ((0 < iVar1) && (iVar5 = QTextLayout::preeditAreaPosition(this), iVar5 < iVar3 - iVar4)
             ) {
            iVar5 = QTextLayout::preeditAreaPosition(this);
            iVar4 = iVar3 - iVar5;
            if (iVar1 < iVar3 - iVar5) {
              iVar4 = iVar1;
            }
            iVar3 = iVar3 - iVar4;
          }
        }
        break;
      }
      QTextBlock::next();
      local_40 = local_30;
      local_38 = local_28;
    }
    pQVar6 = (QTextDocument *)QMetaObject::cast((QObject *)&QTextDocument::staticMetaObject);
    lVar7 = QTextDocument::docHandle(pQVar6);
    FUN_00290820(lVar7 + 0xf8,iVar3,0);
    QTextFormatCollection::format((int)lVar7 + 0xc0);
  }
  return;
}

