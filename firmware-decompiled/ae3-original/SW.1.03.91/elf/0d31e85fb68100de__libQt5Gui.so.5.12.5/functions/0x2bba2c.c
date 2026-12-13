// 功能：功能未能确认；可见对 QTextInlineObject::width、QTextFormat::toCharFormat 的调用。
// rea decompile_all
// name: QTextDocumentLayout::positionInlineObject
// address: 0x2bba2c
// body: available
// range: 0x2bba2c-0x2bbb9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextDocumentLayout::positionInlineObject(QTextInlineObject, int, QTextFormat const&) */

void QTextDocumentLayout::positionInlineObject(long param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_w0;
  long lVar4;
  QTextFrame *this;
  QTextLayout *this_00;
  QTextLayout *this_01;
  undefined4 extraout_var;
  long extraout_x1;
  long lVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  double dVar8;
  undefined8 local_60;
  undefined8 uStack_58;
  QTextFormat aQStack_48 [16];
  QTextBlock aQStack_38 [16];
  undefined4 local_28;
  undefined4 uStack_24;
  long local_20;
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [16];
  
  lVar5 = *(long *)(param_1 + 8);
  local_60 = param_2;
  uStack_58 = param_3;
  dVar8 = (double)QTextInlineObject::width((QTextInlineObject *)&local_60);
  if (dVar8 == 0.0) {
    QTextFormat::toCharFormat();
    local_28 = QTextFormat::intProperty(aQStack_48,0x2f00);
    puVar6 = &local_28;
    FUN_002b1720(auStack_18,lVar5 + 0x70,puVar6);
    lVar4 = FUN_001ffe30(auStack_10);
    if (lVar4 != 0) {
      QTextDocument::objectForFormat(*(QTextDocument **)(lVar5 + 0x80),aQStack_48);
      this = (QTextFrame *)QMetaObject::cast((QObject *)&QTextFrame::staticMetaObject);
      if (this != (QTextFrame *)0x0) {
        uVar7 = *(undefined8 *)(lVar5 + 0x80);
        QTextFrame::firstPosition(this);
        QTextDocument::findBlock((int)uVar7);
        local_28 = 0;
        local_20 = 0;
        iVar1 = QTextBlock::position(aQStack_38);
        iVar2 = QTextFrame::firstPosition(this);
        if (iVar1 <= iVar2) {
          iVar1 = QTextBlock::position(aQStack_38);
          iVar2 = QTextBlock::length(aQStack_38);
          iVar3 = QTextFrame::lastPosition(this);
          if (iVar3 < iVar1 + iVar2) {
            this_00 = (QTextLayout *)QTextBlock::layout(aQStack_38);
            this_01 = (QTextLayout *)QTextBlock::layout(aQStack_38);
            iVar1 = QTextLayout::lineCount(this_01);
            QTextLayout::lineAt(this_00,iVar1 + -1);
            local_20 = extraout_x1;
            local_28 = extraout_w0;
            uStack_24 = extraout_var;
          }
        }
        if (local_20 == 0) {
          puVar6 = (undefined4 *)0x0;
        }
        FUN_002b68f8(lVar5,this,puVar6);
      }
    }
    FUN_001f57c8(auStack_10);
    QTextFormat::~QTextFormat(aQStack_48);
  }
  return;
}

