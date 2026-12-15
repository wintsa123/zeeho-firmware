// 功能：功能未能确认；可见对 QTextDocumentPrivate::setCharFormat、QTextFormat 的调用。
// rea decompile_all
// name: QTextTable::insertRows
// address: 0x2c4fd0
// body: available
// range: 0x2c4fd0-0x2c5237 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextTable::insertRows(int, int) */

void __thiscall QTextTable::insertRows(QTextTable *this,int param_1,int param_2)

{
  QTextFormatCollection *this_00;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  QTextDocumentPrivate *this_01;
  int iVar10;
  int iVar11;
  int iVar12;
  QTextDocumentPrivate *local_30;
  int local_28;
  QTextDocumentPrivate *local_20;
  int local_18;
  QTextFormat aQStack_10 [16];
  
  if (param_2 < 1) {
    return;
  }
  lVar9 = *(long *)(this + 8);
  if (*(char *)(lVar9 + 0xc0) != '\0') {
    FUN_002c4c34(lVar9);
  }
  iVar12 = *(int *)(lVar9 + 0xb8);
  if ((param_1 <= iVar12) && (-1 < param_1)) {
    iVar12 = param_1;
  }
  this_01 = *(QTextDocumentPrivate **)(lVar9 + 0x70);
  FUN_002ae75c(this_01);
  this_00 = (QTextFormatCollection *)(this_01 + 0xc0);
  if (iVar12 < 1) {
    if (iVar12 != 0) goto LAB_002c5200;
    iVar11 = **(int **)(lVar9 + 0xb0);
  }
  else {
    if (iVar12 < *(int *)(lVar9 + 0xb8)) {
      iVar11 = 0;
      iVar10 = 0;
      iVar3 = -1;
      for (iVar8 = 0; iVar1 = *(int *)(lVar9 + 0xbc), iVar8 < iVar1; iVar8 = iVar8 + 1) {
        iVar2 = *(int *)(*(long *)(lVar9 + 0xb0) + (long)(iVar1 * iVar12 + iVar8) * 4);
        if (*(int *)(*(long *)(lVar9 + 0xb0) + (long)((iVar1 * iVar12 - iVar1) + iVar8) * 4) ==
            iVar2) {
          if (iVar3 != iVar2) {
            local_20 = this_01 + 0xf8;
            local_18 = iVar2;
            lVar7 = FUN_002a0444(&local_20);
            FUN_00290488(aQStack_10,this_00,*(undefined4 *)(lVar7 + 0x1c));
            iVar3 = FUN_002c6e70(aQStack_10);
            FUN_002c6eb0(aQStack_10,iVar3 + param_2);
            uVar4 = FUN_002c702c(&local_20);
            QTextDocumentPrivate::setCharFormat(this_01,uVar4,1,aQStack_10);
            QTextFormat::~QTextFormat(aQStack_10);
          }
          iVar10 = iVar10 + 1;
        }
        else if (iVar11 == 0) {
          iVar11 = iVar2;
        }
        iVar3 = iVar2;
      }
      goto LAB_002c5134;
    }
LAB_002c5200:
    iVar11 = *(int *)(lVar9 + 0x80);
  }
  iVar10 = 0;
LAB_002c5134:
  if (iVar10 < *(int *)(lVar9 + 0xbc)) {
    local_30 = this_01 + 0xf8;
    local_28 = iVar11;
    lVar7 = FUN_002a0444(&local_30);
    FUN_00290488((QTextFormat *)&local_20,this_00,*(undefined4 *)(lVar7 + 0x1c));
    QTextFormat::clearProperty((QTextFormat *)&local_20,0x4810);
    QTextFormat::clearProperty((QTextFormat *)&local_20,0x4811);
    uVar4 = FUN_002c702c(&local_30);
    uVar5 = QTextFormatCollection::indexForFormat(this_00,(QTextFormat *)&local_20);
    QTextBlockFormat::QTextBlockFormat((QTextBlockFormat *)aQStack_10);
    uVar6 = QTextFormatCollection::indexForFormat(this_00,aQStack_10);
    QTextFormat::~QTextFormat(aQStack_10);
    for (iVar12 = 0; iVar12 < (*(int *)(lVar9 + 0xbc) - iVar10) * param_2; iVar12 = iVar12 + 1) {
      QTextDocumentPrivate::insertBlock(this_01,0xfffffdd0,uVar4,uVar6,uVar5,1);
    }
    QTextFormat::~QTextFormat((QTextFormat *)&local_20);
  }
  QTextDocumentPrivate::endEditBlock(this_01);
  return;
}

