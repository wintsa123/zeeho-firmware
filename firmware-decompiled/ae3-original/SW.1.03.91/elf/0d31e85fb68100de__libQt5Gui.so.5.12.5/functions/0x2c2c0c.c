// 功能：功能未能确认；可见对 QTextCursor::hasComplexSelection、QTextCursor::selectionStart 的调用。
// rea decompile_all
// name: FUN_002c2c0c
// address: 0x2c2c0c
// body: available
// range: 0x2c2c0c-0x2c2f83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c2c0c(int *param_1)

{
  QTextCursor *this;
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  QTextFrame *this_00;
  long lVar9;
  int iVar10;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  QTextFormat aQStack_50 [16];
  QTextTableCell aQStack_40 [16];
  QTextFormat aQStack_30 [16];
  long local_20;
  undefined4 local_18;
  QTextFormat aQStack_10 [16];
  
  this = (QTextCursor *)(param_1 + 4);
  cVar1 = QTextCursor::hasComplexSelection(this);
  if (cVar1 == '\0') {
    uVar2 = QTextCursor::selectionStart(this);
    uVar5 = QTextCursor::selectionEnd(this);
    FUN_002c2bbc(param_1,uVar2,uVar5);
  }
  else {
    this_00 = (QTextFrame *)QTextCursor::currentTable(this);
    QTextCursor::selectedTableCells(this,&local_60,&local_58,&local_5c,&local_54);
    QTextObject::format();
    QTextFormat::toTableFormat();
    QTextFormat::~QTextFormat(aQStack_10);
    iVar8 = local_54;
    if (local_54 == 1) {
      iVar8 = 0;
    }
    QVariant::QVariant((QVariant *)aQStack_10,iVar8);
    QTextFormat::setProperty(aQStack_50,0x4100,(QVariant *)aQStack_10);
    QVariant::~QVariant((QVariant *)aQStack_10);
    QTextFormat::clearProperty(aQStack_50,0x4101);
    uVar2 = QTextFormatCollection::createObjectIndex
                      ((QTextFormatCollection *)(*(long *)(param_1 + 6) + 0xc0),aQStack_50);
    for (iVar8 = local_60; iVar8 < local_60 + local_58; iVar8 = iVar8 + 1) {
      for (iVar10 = local_5c; iVar10 < local_5c + local_54; iVar10 = iVar10 + 1) {
        QTextTable::cellAt((int)this_00,iVar8);
        iVar3 = QTextTableCell::rowSpan();
        iVar4 = QTextTableCell::columnSpan();
        if (((iVar3 == 1) || (iVar7 = QTextTableCell::row(aQStack_40), iVar8 == iVar7)) &&
           ((iVar4 == 1 || (iVar7 = QTextTableCell::column(aQStack_40), iVar10 == iVar7)))) {
          QTextTableCell::format();
          if (local_60 + local_58 <= iVar8 + iVar3) {
            iVar3 = (local_60 + local_58) - iVar8;
            if (iVar3 < 2) {
              QTextFormat::clearProperty(aQStack_30,0x4810);
            }
            else {
              QVariant::QVariant((QVariant *)aQStack_10,iVar3);
              QTextFormat::setProperty(aQStack_30,0x4810,(QVariant *)aQStack_10);
              QVariant::~QVariant((QVariant *)aQStack_10);
            }
          }
          if (local_5c + local_54 <= iVar10 + iVar4) {
            iVar3 = (local_5c + local_54) - iVar10;
            if (iVar3 < 2) {
              QTextFormat::clearProperty(aQStack_30,0x4811);
            }
            else {
              QVariant::QVariant((QVariant *)aQStack_10,iVar3);
              QTextFormat::setProperty(aQStack_30,0x4811,(QVariant *)aQStack_10);
              QVariant::~QVariant((QVariant *)aQStack_10);
            }
          }
          uVar5 = FUN_002c255c(param_1,aQStack_30,uVar2);
          iVar3 = QTextTableCell::firstPosition(aQStack_40);
          lVar9 = *(long *)(param_1 + 8);
          local_18 = FUN_002a0490(lVar9 + 0x100,iVar3,0);
          local_20 = lVar9;
          iVar4 = QTextBlock::position((QTextBlock *)&local_20);
          if (iVar4 == iVar3) {
            QTextBlock::blockFormat();
            uVar6 = FUN_002c255c(param_1,aQStack_10,0xffffffff);
            QTextFormat::~QTextFormat(aQStack_10);
          }
          else {
            uVar6 = 0xfffffffe;
          }
          QTextDocumentPrivate::insertBlock
                    (*(QTextDocumentPrivate **)(param_1 + 6),0xfffffdd0,*param_1,uVar6,uVar5,1);
          *param_1 = *param_1 + 1;
          iVar4 = QTextTableCell::lastPosition(aQStack_40);
          if (iVar3 < iVar4) {
            uVar5 = QTextTableCell::lastPosition(aQStack_40);
            FUN_002c2bbc(param_1,iVar3,uVar5);
          }
          QTextFormat::~QTextFormat(aQStack_30);
        }
      }
    }
    iVar8 = QTextFrame::lastPosition(this_00);
    FUN_002c276c(param_1,iVar8,iVar8 + 1,uVar2);
    QTextFormat::~QTextFormat(aQStack_50);
  }
  return;
}

