// 功能：QTextTable：移除 Columns。
// rea decompile_all
// name: QTextTable::removeColumns
// address: 0x2c6a14
// body: available
// range: 0x2c6a14-0x2c6d83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextTable::removeColumns(int, int) */

void __thiscall QTextTable::removeColumns(QTextTable *this,int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  QTextDocumentPrivate *this_00;
  undefined4 local_2c;
  undefined8 *local_28;
  QTextDocumentPrivate *local_20;
  undefined4 local_18;
  QTextTableCell aQStack_10 [16];
  
  if ((0 < param_2 && param_1 < 0) != param_2 < 1) {
    return;
  }
  lVar8 = *(long *)(this + 8);
  if (*(char *)(lVar8 + 0xc0) != '\0') {
    FUN_002c4c34(lVar8);
  }
  iVar2 = *(int *)(lVar8 + 0xbc);
  if (param_1 < iVar2) {
    if (iVar2 < param_2 + param_1) {
      param_1 = iVar2 - param_2;
    }
    this_00 = *(QTextDocumentPrivate **)(lVar8 + 0x70);
    FUN_002ae75c(this_00);
    if ((param_1 == 0) && (*(int *)(lVar8 + 0xbc) == param_2)) {
      iVar2 = FUN_002a05a0(this_00 + 0xf8,*(undefined4 *)(lVar8 + 0x7c),0);
      iVar3 = FUN_002a05a0(this_00 + 0xf8,*(undefined4 *)(lVar8 + 0x80),0);
      QTextDocumentPrivate::remove(this_00,iVar2,(iVar3 + 1) - iVar2,1);
      QTextDocumentPrivate::endEditBlock(this_00);
    }
    else {
      cellAt((int)this,0);
      iVar2 = QTextTableCell::firstPosition((QTextTableCell *)&local_20);
      cellAt((int)this,*(int *)(lVar8 + 0xb8) + -1);
      QTextTableCell::lastPosition(aQStack_10);
      QTextDocumentPrivate::aboutToRemoveCell((int)this_00,iVar2);
      local_28 = &QArrayData::shared_null;
      for (iVar2 = 0; iVar2 < *(int *)(lVar8 + 0xb8); iVar2 = iVar2 + 1) {
        for (iVar3 = param_1; iVar3 < param_1 + param_2; iVar3 = iVar3 + 1) {
          local_2c = *(undefined4 *)
                      (*(long *)(lVar8 + 0xb0) + (long)(iVar3 + iVar2 * *(int *)(lVar8 + 0xbc)) * 4)
          ;
          local_20 = this_00 + 0xf8;
          local_18 = local_2c;
          lVar7 = FUN_002a0444((QTextTableCell *)&local_20);
          FUN_00290488(aQStack_10,this_00 + 0xc0,*(undefined4 *)(lVar7 + 0x1c));
          iVar4 = FUN_002c6e90(aQStack_10);
          cVar1 = FUN_002c754c(&local_28,&local_2c);
          if ((cVar1 == '\0') || (1 < iVar4)) {
            FUN_002c7130(&local_28,&local_2c);
            if (iVar4 < 2) {
              iVar4 = FUN_0027a868((long *)(lVar8 + 0xa0),&local_2c,0);
              lVar7 = *(long *)(lVar8 + 0xa0);
              if (iVar4 + 1 < *(int *)(lVar7 + 4)) {
                uVar5 = *(undefined4 *)(lVar7 + *(long *)(lVar7 + 0x10) + (long)(iVar4 + 1) * 4);
              }
              else {
                uVar5 = *(undefined4 *)(lVar8 + 0x80);
              }
              iVar4 = FUN_002c702c((QTextTableCell *)&local_20);
              iVar6 = FUN_002a05a0(this_00 + 0xf8,uVar5,0);
              QTextDocumentPrivate::remove(this_00,iVar4,iVar6 - iVar4,1);
            }
            else {
              FUN_002c6f04(aQStack_10,iVar4 + -1);
              uVar5 = FUN_002c702c((QTextTableCell *)&local_20);
              QTextDocumentPrivate::setCharFormat(this_00,uVar5,1,aQStack_10);
            }
          }
          QTextFormat::~QTextFormat((QTextFormat *)aQStack_10);
        }
      }
      FUN_002bc090(aQStack_10,this);
      iVar2 = FUN_002c6f58(aQStack_10);
      FUN_002c6f78(aQStack_10,iVar2 - param_2);
      QTextFormat::lengthVectorProperty((QTextFormat *)aQStack_10,0x4101);
      if (param_1 < *(int *)(local_20 + 4)) {
        FUN_002c7240((QTextTableCell *)&local_20,param_1,param_2);
        QTextFormat::setProperty((QTextFormat *)aQStack_10,0x4101,(QVector *)&local_20);
      }
      QTextObject::setFormat((QTextObject *)this,(QTextFormat *)aQStack_10);
      QTextDocumentPrivate::endEditBlock(this_00);
      FUN_002c6fc0((QTextTableCell *)&local_20);
      QTextFormat::~QTextFormat((QTextFormat *)aQStack_10);
      FUN_0027a798(&local_28);
    }
  }
  return;
}

