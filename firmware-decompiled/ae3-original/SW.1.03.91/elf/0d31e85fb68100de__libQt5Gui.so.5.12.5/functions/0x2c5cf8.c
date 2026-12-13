// 功能：功能未能确认；可见对 cellAt、QTextTableCell::row 的调用。
// rea decompile_all
// name: QTextTable::splitCell
// address: 0x2c5cf8
// body: available
// range: 0x2c5cf8-0x2c6097 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextTable::splitCell(int, int, int, int) */

void __thiscall
QTextTable::splitCell(QTextTable *this,int param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  int iVar14;
  QTextDocumentPrivate *this_00;
  long lVar15;
  int iVar16;
  long lVar17;
  undefined4 local_434;
  long local_430 [2];
  QTextFormat aQStack_420 [16];
  uint local_410;
  uint local_40c;
  undefined4 *local_408;
  undefined4 auStack_400 [256];
  
  lVar15 = *(long *)(this + 8);
  if (*(char *)(lVar15 + 0xc0) != '\0') {
    FUN_002c4c34(lVar15,param_1,param_2);
  }
  this_00 = *(QTextDocumentPrivate **)(lVar15 + 0x70);
  cellAt((int)this,param_1);
  if (local_430[0] != 0) {
    iVar2 = QTextTableCell::row((QTextTableCell *)local_430);
    iVar3 = QTextTableCell::column((QTextTableCell *)local_430);
    QTextTableCell::format();
    uVar4 = FUN_002c6e70(aQStack_420);
    iVar5 = FUN_002c6e90(aQStack_420);
    if (param_3 <= (int)uVar4 && param_4 <= iVar5) {
      FUN_002ae75c(this_00);
      iVar6 = QTextTableCell::firstPosition((QTextTableCell *)local_430);
      local_40c = uVar4;
      if ((int)uVar4 < 0x101) {
        local_408 = auStack_400;
        local_410 = 0x100;
      }
      else {
        local_408 = malloc(-(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar4 << 2);
        local_410 = uVar4;
      }
      puVar1 = local_408;
      uVar7 = QTextTableCell::lastPosition((QTextTableCell *)local_430);
      iVar16 = iVar2 + uVar4;
      *puVar1 = uVar7;
      lVar17 = 4;
      while (iVar2 = iVar2 + 1, iVar2 < iVar16) {
        iVar14 = iVar3 + iVar2 * *(int *)(lVar15 + 0xbc);
        lVar13 = *(long *)(lVar15 + 0xa8) + *(long *)(*(long *)(lVar15 + 0xa8) + 0x10);
        lVar9 = FUN_002c43b4();
        lVar10 = lVar9 - lVar13 >> 2;
        lVar9 = lVar13;
        while (0 < lVar10) {
          lVar12 = lVar10 >> 1;
          if (iVar14 < *(int *)(lVar9 + lVar12 * 4)) {
            lVar10 = lVar12;
          }
          else {
            lVar9 = lVar9 + lVar12 * 4 + 4;
            lVar10 = (lVar10 - lVar12) + -1;
          }
        }
        local_434 = *(undefined4 *)(lVar15 + 0x80);
        uVar7 = FUN_002c7004(lVar15 + 0xa0,(ulong)(lVar9 - lVar13) >> 2 & 0xffffffff,&local_434);
        uVar7 = FUN_002a05a0(this_00 + 0xf8,uVar7,0);
        *(undefined4 *)((long)local_408 + lVar17) = uVar7;
        lVar17 = lVar17 + 4;
      }
      QTextFormat::clearProperty(aQStack_420,0x4811);
      QTextFormat::clearProperty(aQStack_420,0x4810);
      uVar8 = QTextFormatCollection::indexForFormat
                        ((QTextFormatCollection *)(this_00 + 0xc0),aQStack_420);
      iVar3 = iVar5 - param_4;
      uVar7 = QTextTableCell::lastPosition((QTextTableCell *)local_430);
      uVar11 = FUN_002a0490(this_00 + 0x100,uVar7,0);
      iVar2 = 0;
      uVar7 = *(undefined4 *)(*(long *)(this_00 + 0x100) + (uVar11 & 0xffffffff) * 0x48 + 0x28);
      for (lVar15 = 0; (int)lVar15 < param_3; lVar15 = lVar15 + 1) {
        for (iVar16 = 0; iVar16 < iVar3; iVar16 = iVar16 + 1) {
          QTextDocumentPrivate::insertBlock
                    (this_00,0xfffffdd0,iVar2 + local_408[lVar15] + iVar16,uVar7,uVar8,1);
        }
        iVar2 = iVar2 + iVar3;
      }
      uVar11 = -(ulong)((uint)param_3 >> 0x1f) & 0xfffffffc00000000 | (ulong)(uint)param_3 << 2;
      iVar2 = param_3;
      if (param_3 < 0) {
        iVar2 = 0;
      }
      iVar3 = iVar3 * iVar2;
      for (iVar2 = param_3; iVar2 < (int)uVar4; iVar2 = iVar2 + 1) {
        for (iVar16 = 0; iVar16 < iVar5; iVar16 = iVar16 + 1) {
          QTextDocumentPrivate::insertBlock
                    (this_00,0xfffffdd0,iVar3 + *(int *)((long)local_408 + uVar11) + iVar16,uVar7,
                     uVar8,1);
        }
        iVar3 = iVar3 + iVar5;
        uVar11 = uVar11 + 4;
      }
      FUN_002c6eb0(aQStack_420,param_3);
      FUN_002c6f04(aQStack_420,param_4);
      QTextDocumentPrivate::setCharFormat(this_00,iVar6 + -1,1,aQStack_420);
      QTextDocumentPrivate::endEditBlock(this_00);
      if (local_408 != auStack_400) {
        free(local_408);
      }
    }
    QTextFormat::~QTextFormat(aQStack_420);
  }
  return;
}

