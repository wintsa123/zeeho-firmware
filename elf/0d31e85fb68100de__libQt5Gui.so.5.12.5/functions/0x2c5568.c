// 功能：功能未能确认；可见对 cellAt、QTextTableCell::row 的调用。
// rea decompile_all
// name: QTextTable::mergeCells
// address: 0x2c5568
// body: available
// range: 0x2c5568-0x2c5c9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextTable::mergeCells(int, int, int, int) */

void __thiscall
QTextTable::mergeCells(QTextTable *this,int param_1,int param_2,int param_3,int param_4)

{
  QTextDocumentPrivate *pQVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  undefined8 uVar21;
  long lVar22;
  long lVar23;
  QTextCursor *this_00;
  int iVar24;
  int iVar25;
  long lVar26;
  QTextDocumentPrivate *this_01;
  long lVar27;
  int local_7c;
  int local_68;
  int local_64;
  QTextCursor aQStack_60 [8];
  QArrayData *local_58;
  long local_50 [2];
  QTextFormat aQStack_40 [16];
  int local_30 [2];
  QTextDocumentPrivate *local_28;
  QTextDocumentPrivate *local_20;
  int local_18;
  uint local_10;
  undefined4 uStack_c;
  QTextDocumentPrivate *local_8;
  
  lVar26 = *(long *)(this + 8);
  if (*(char *)(lVar26 + 0xc0) != '\0') {
    FUN_002c4c34(lVar26);
  }
  this_01 = *(QTextDocumentPrivate **)(lVar26 + 0x70);
  iVar8 = (int)this;
  cellAt(iVar8,param_1);
  if (((local_50[0] != 0) &&
      (local_64 = QTextTableCell::row((QTextTableCell *)local_50), local_64 == param_1)) &&
     (iVar9 = QTextTableCell::column((QTextTableCell *)local_50), iVar9 == param_2)) {
    QTextTableCell::format();
    iVar10 = FUN_002c6e70(aQStack_40);
    iVar11 = FUN_002c6e90(aQStack_40);
    iVar12 = rows(this);
    iVar13 = QTextTableCell::row((QTextTableCell *)local_50);
    iVar9 = iVar12 - iVar13;
    if (param_3 < iVar12 - iVar13) {
      iVar9 = param_3;
    }
    iVar12 = columns(this);
    iVar13 = QTextTableCell::column((QTextTableCell *)local_50);
    if (iVar10 <= iVar9) {
      iVar4 = iVar12 - iVar13;
      if (param_4 < iVar12 - iVar13) {
        iVar4 = param_4;
      }
      if (iVar11 <= iVar4) {
        for (iVar12 = param_1; iVar13 = param_1 + iVar9, iVar12 < iVar13; iVar12 = iVar12 + 1) {
          cellAt(iVar8,iVar12);
          cellAt(iVar8,iVar12);
          if ((local_20 == (QTextDocumentPrivate *)CONCAT44(uStack_c,local_10)) &&
             (local_18 == (int)local_8)) goto LAB_002c5c7c;
          cellAt(iVar8,iVar12);
          cellAt(iVar8,iVar12);
          if ((local_20 == (QTextDocumentPrivate *)CONCAT44(uStack_c,local_10)) &&
             (local_18 == (int)local_8)) goto LAB_002c5c7c;
        }
        for (iVar12 = param_2; iVar12 < param_2 + iVar4; iVar12 = iVar12 + 1) {
          cellAt(iVar8,param_1);
          cellAt(iVar8,param_1 + -1);
          if ((local_20 == (QTextDocumentPrivate *)CONCAT44(uStack_c,local_10)) &&
             (local_18 == (int)local_8)) goto LAB_002c5c7c;
          cellAt(iVar8,iVar13);
          cellAt(iVar8,iVar13 + -1);
          if ((local_20 == (QTextDocumentPrivate *)CONCAT44(uStack_c,local_10)) &&
             (local_18 == (int)local_8)) goto LAB_002c5c7c;
        }
        FUN_002ae75c(this_01);
        iVar14 = QTextTableCell::firstPosition((QTextTableCell *)local_50);
        iVar5 = *(int *)(*(long *)(lVar26 + 0xb0) +
                        (long)(param_2 + param_1 * *(int *)(lVar26 + 0xbc)) * 4);
        pQVar1 = this_01 + 0xf8;
        local_28 = this_01 + 0xf8;
        lVar2 = lVar26 + 0xa0;
        lVar23 = *(long *)(lVar26 + 0xa0) + *(long *)(*(long *)(lVar26 + 0xa0) + 0x10);
        local_30[0] = iVar14 + -1;
        uVar21 = FUN_002c43b4();
        lVar22 = FUN_002c4784(lVar23,uVar21,local_30);
        iVar8 = (int)(lVar22 - lVar23 >> 2) + 1;
        local_10 = *(uint *)(lVar26 + 0x80);
        uVar15 = FUN_002c7004(lVar26 + 0xa0,iVar8,(QTextBlock *)&local_10);
        iVar12 = FUN_002a05a0(this_01 + 0xf8,uVar15,0);
        *(undefined1 *)(lVar26 + 0xc1) = 1;
        QTextTableCell::firstCursorPosition();
        QTextCursor::block();
        iVar16 = QTextBlock::length((QTextBlock *)&local_10);
        QTextCursor::~QTextCursor((QTextCursor *)&local_20);
        bVar3 = iVar16 != 0;
        bVar6 = bVar3 && iVar11 == iVar4;
        for (; local_64 < iVar13; local_64 = local_64 + 1) {
          local_7c = param_2 + iVar11;
          if (param_1 + iVar10 <= local_64) {
            local_7c = param_2;
          }
          iVar16 = iVar8;
          if (local_64 != param_1) {
            iVar16 = -1;
          }
          local_68 = iVar16;
          for (; local_7c < param_2 + iVar4; local_7c = local_7c + 1) {
            iVar24 = *(int *)(*(long *)(lVar26 + 0xb0) +
                             (long)(local_7c + local_64 * *(int *)(lVar26 + 0xbc)) * 4);
            if (iVar5 != iVar24) {
              local_20 = pQVar1;
              local_18 = iVar24;
              uVar17 = FUN_002c702c((QTextCursor *)&local_20);
              if (local_68 == -1) {
                lVar23 = *(long *)(lVar26 + 0xa0) + *(long *)(*(long *)(lVar26 + 0xa0) + 0x10);
                local_10 = uVar17;
                local_8 = pQVar1;
                uVar21 = FUN_002c43b4();
                lVar22 = FUN_002c4784(lVar23,uVar21,(QTextBlock *)&local_10);
                iVar16 = (int)(lVar22 - lVar23 >> 2);
                local_68 = iVar16;
              }
              iVar16 = iVar16 + 1;
              lVar23 = FUN_002a0444((QTextCursor *)&local_20);
              FUN_00290488((QTextBlock *)&local_10,this_01 + 0xc0,*(undefined4 *)(lVar23 + 0x1c));
              iVar18 = FUN_002c6e70((QTextBlock *)&local_10);
              iVar19 = FUN_002c6e90((QTextBlock *)&local_10);
              for (iVar24 = local_64; iVar24 < local_64 + iVar18; iVar24 = iVar24 + 1) {
                for (iVar25 = local_7c; iVar25 < local_7c + iVar19; iVar25 = iVar25 + 1) {
                  *(int *)(*(long *)(lVar26 + 0xb0) +
                          (long)(iVar25 + iVar24 * *(int *)(lVar26 + 0xbc)) * 4) = iVar5;
                }
              }
              QTextDocumentPrivate::remove(this_01,uVar17,1);
              local_58 = (QArrayData *)CONCAT44(local_58._4_4_,*(undefined4 *)(lVar26 + 0x80));
              uVar15 = FUN_002c7004(lVar2,iVar16,(QTextCursor *)&local_58);
              uVar20 = FUN_002a05a0(pQVar1,uVar15,0);
              iVar24 = iVar12;
              if (uVar17 < uVar20) {
                iVar18 = uVar20 - uVar17;
                if (bVar6) {
                  QTextCursor::QTextCursor((QTextCursor *)&local_58,this_01,iVar12);
                  QTextCursor::insertBlock((QTextCursor *)&local_58);
                  this_00 = (QTextCursor *)&local_58;
LAB_002c5b00:
                  iVar12 = iVar12 + 1;
                  QTextCursor::~QTextCursor(this_00);
                  uVar17 = uVar17 + 1;
                }
                else if (bVar3) {
                  QTextCursor::QTextCursor(aQStack_60,this_01,iVar12);
                  local_58 = (QArrayData *)QString::fromLatin1_helper(" ",1);
                  QTextCursor::insertText(aQStack_60,(QString *)&local_58);
                  cVar7 = FUN_001f3758(local_58);
                  if (cVar7 == '\0') {
                    QArrayData::deallocate(local_58,2,8);
                  }
                  this_00 = aQStack_60;
                  goto LAB_002c5b00;
                }
                iVar24 = iVar12 + iVar18;
                bVar3 = true;
                QTextDocumentPrivate::move(this_01,uVar17,iVar12,iVar18,1);
                bVar6 = false;
              }
              QTextFormat::~QTextFormat((QTextFormat *)&local_10);
              iVar12 = iVar24;
            }
          }
          if (bVar3) {
            bVar6 = true;
          }
          if (-1 < local_68) {
            lVar23 = *(long *)(lVar26 + 0xa8);
            lVar27 = (long)local_68 * 4;
            FUN_002c7088(lVar26 + 0xa8,lVar23 + *(long *)(lVar23 + 0x10) + lVar27,
                         lVar23 + *(long *)(lVar23 + 0x10) +
                                  ((long)local_68 + (long)(iVar16 - local_68)) * 4);
            lVar23 = FUN_002c705c(lVar2);
            lVar22 = FUN_002c705c(lVar2);
            FUN_002c7088(lVar2,lVar23 + lVar27,lVar22 + (long)iVar16 * 4);
          }
          bVar3 = false;
        }
        *(undefined4 *)(lVar26 + 0x7c) =
             *(undefined4 *)(*(long *)(lVar26 + 0xa0) + *(long *)(*(long *)(lVar26 + 0xa0) + 0x10));
        FUN_002c6eb0(aQStack_40,iVar9);
        FUN_002c6f04(aQStack_40,iVar4);
        QTextDocumentPrivate::setCharFormat(this_01,iVar14 + -1,1,aQStack_40);
        *(undefined1 *)(lVar26 + 0xc0) = 0;
        *(undefined1 *)(lVar26 + 0xc1) = 0;
        QTextDocumentPrivate::endEditBlock(this_01);
      }
    }
LAB_002c5c7c:
    QTextFormat::~QTextFormat(aQStack_40);
  }
  return;
}

