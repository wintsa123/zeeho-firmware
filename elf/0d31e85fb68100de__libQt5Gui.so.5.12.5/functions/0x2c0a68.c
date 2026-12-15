// 功能：功能未能确认；可见对 QTextBlock::isValid、QTextBlock::textDirection 的调用。
// rea decompile_all
// name: QTextCursorPrivate::movePosition
// address: 0x2c0a68
// body: available
// range: 0x2c0a68-0x2c14fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextCursorPrivate::movePosition(QTextCursor::MoveOperation, QTextCursor::MoveMode) */

char __thiscall QTextCursorPrivate::movePosition(QTextCursorPrivate *this,uint param_2,int param_3)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar8;
  QTextLayout *this_00;
  long lVar14;
  QTextTable *pQVar15;
  QTextFrame *this_01;
  QTextDocumentPrivate *pQVar16;
  undefined8 uVar17;
  byte *pbVar18;
  QTextEngine *pQVar19;
  undefined1 auVar20 [16];
  long local_40;
  int local_38;
  undefined1 local_30 [16];
  long local_20;
  undefined4 local_18;
  undefined1 local_10 [16];
  
  *(undefined4 *)(this + 0x24) = 0xffffffff;
  FUN_002c2198((QTextBlock *)&local_40);
  iVar12 = *(int *)(*(long *)(this + 8) + 0x160);
  cVar5 = QTextBlock::isValid((QTextBlock *)&local_40);
  if (cVar5 == '\0') {
    return '\0';
  }
  iVar7 = QTextBlock::textDirection((QTextBlock *)&local_40);
  if (iVar7 == 1) {
    if (param_2 == 10) {
      param_2 = 0x12;
    }
    else if (param_2 == 0x14) {
      param_2 = 8;
    }
    else if (iVar12 != 1) {
      if (param_2 == 9) {
        param_2 = 0x11;
      }
      else if (param_2 == 0x13) {
        param_2 = 7;
      }
    }
  }
  this_00 = (QTextLayout *)blockLayout(this,(QTextBlock *)&local_40);
  iVar7 = *(int *)(this + 0x18);
  iVar8 = QTextBlock::position((QTextBlock *)&local_40);
  uVar2 = local_30._4_4_;
  iVar7 = iVar7 - iVar8;
  local_30._0_8_ = (ulong)(uint)local_30._4_4_ << 0x20;
  local_30._8_8_ = 0;
  auVar20 = ZEXT416((uint)uVar2) << 0x20;
  if (*(int *)(*(long *)(this + 8) + 0xa4) == 0) {
    auVar20 = QTextLayout::lineForTextPosition(this_00,iVar7);
  }
  iVar8 = *(int *)(this + 0x18);
  local_30 = auVar20;
  if (param_3 == 1) {
    lVar14 = complexSelectionTable(this);
    if ((lVar14 != 0) && (param_2 - 0xd < 8)) {
      QTextDocumentPrivate::frameAt(*(QTextDocumentPrivate **)(this + 8),*(int *)(this + 0x18));
      pQVar15 = (QTextTable *)FUN_002bc434();
      QTextTable::cellAt((int)pQVar15);
      iVar9 = QTextTableCell::column((QTextTableCell *)local_10);
      iVar10 = QTextTableCell::columnSpan();
      iVar11 = QTextTable::columns(pQVar15);
      if (iVar9 + iVar10 != iVar11) {
        param_2 = 0x15;
      }
    }
  }
  if (((*(double *)(this + 0x10) == -1.0) && (*(int *)(*(long *)(this + 8) + 0xa4) == 0)) &&
     (param_2 == 2 || param_2 == 0xc)) {
    setX(this);
  }
  auVar1._8_8_ = local_10._8_8_;
  auVar1._0_8_ = local_10._0_8_;
  auVar20._8_8_ = local_10._8_8_;
  auVar20._0_8_ = local_10._0_8_;
  uVar2 = local_30._0_4_;
  switch(param_2) {
  case 0:
    return cVar5;
  case 1:
    iVar8 = 0;
    auVar20 = local_10;
    break;
  case 2:
    iVar12 = local_30._0_4_ + -1;
    if (local_30._0_4_ == 0) {
      FUN_002c1f4c((QTextTableCell *)local_10,*(undefined8 *)(this + 8));
      if ((local_40 == local_10._0_8_) && (local_38 == local_10._8_4_)) {
        return '\0';
      }
      iVar12 = QTextBlock::position((QTextBlock *)&local_40);
      QTextDocumentPrivate::frameAt(*(QTextDocumentPrivate **)(this + 8),iVar12);
      this_01 = (QTextFrame *)FUN_002bc434();
      if (this_01 == (QTextFrame *)0x0) {
LAB_002c0eb0:
        QTextBlock::previous();
      }
      else {
        QTextTable::cellAt((int)this_01);
        iVar7 = QTextTableCell::firstPosition((QTextTableCell *)&local_20);
        if (iVar7 != iVar12) goto LAB_002c0eb0;
        iVar12 = QTextTableCell::row((QTextTableCell *)&local_20);
        if (iVar12 + -1 < 0) {
          iVar12 = QTextFrame::firstPosition(this_01);
          iVar12 = iVar12 + -1;
        }
        else {
          QTextTableCell::column((QTextTableCell *)&local_20);
          QTextTable::cellAt((int)this_01,iVar12 + -1);
          iVar12 = QTextTableCell::lastPosition((QTextTableCell *)local_10);
        }
        FUN_002aeca0((QTextTableCell *)local_10,*(undefined8 *)(this + 8),iVar12);
      }
      local_40 = local_10._0_8_;
      local_38 = local_10._8_4_;
      this_00 = (QTextLayout *)blockLayout(this,(QTextBlock *)&local_40);
      iVar12 = QTextLayout::lineCount(this_00);
      iVar12 = iVar12 + -1;
    }
    goto LAB_002c0f4c;
  case 3:
    iVar8 = QTextBlock::position((QTextBlock *)&local_40);
    auVar20._8_8_ = local_10._8_8_;
    auVar20._0_8_ = local_10._0_8_;
    if (local_30._8_8_ != 0) {
      iVar12 = QTextLine::textStart((QTextLine *)local_30);
      auVar20._8_8_ = local_10._8_8_;
      auVar20._0_8_ = local_10._0_8_;
      iVar8 = iVar8 + iVar12;
    }
    break;
  case 4:
    goto switchD_002c0c2c_caseD_4;
  case 5:
    auVar20 = auVar1;
    if (iVar7 != 0) {
      pQVar19 = *(QTextEngine **)this_00;
      lVar14 = QTextEngine::attributes(pQVar19);
      iVar12 = QTextBlock::length((QTextBlock *)&local_40);
      if (iVar12 + -1 == iVar7) {
        if ((*(byte *)(lVar14 + iVar7 + -1) >> 4 & 1) != 0) {
          return '\0';
        }
        cVar6 = QTextEngine::atWordSeparator((int)pQVar19);
        if (cVar6 != '\0') {
          return '\0';
        }
      }
      iVar12 = QTextBlock::length((QTextBlock *)&local_40);
      if (iVar7 < iVar12 + -1) {
        *(int *)(this + 0x18) = *(int *)(this + 0x18) + 1;
      }
      goto switchD_002c0c2c_caseD_8;
    }
    break;
  case 6:
    FUN_002c1f4c(local_10,*(undefined8 *)(this + 8));
    if ((local_40 == local_10._0_8_) && (local_38 == local_10._8_4_)) {
      return '\0';
    }
    QTextBlock::previous();
    local_40 = local_10._0_8_;
    local_38 = local_10._8_4_;
    goto switchD_002c0c2c_caseD_4;
  case 7:
    iVar7 = *(int *)(this + 0x18);
    if (param_3 == 0) {
      iVar8 = *(int *)(this + 0x20);
      bVar3 = SBORROW4(iVar8,iVar7);
      iVar12 = iVar8 - iVar7;
      bVar4 = iVar8 == iVar7;
      if (!bVar4) {
LAB_002c0d54:
        if (!bVar4 && iVar12 < 0 == bVar3) {
          iVar8 = iVar7;
        }
        goto LAB_002c0d58;
      }
    }
    uVar17 = 0;
    goto LAB_002c0d88;
  case 8:
  case 10:
switchD_002c0c2c_caseD_8:
    uVar17 = 1;
    iVar7 = *(int *)(this + 0x18);
LAB_002c0d88:
    pQVar16 = *(QTextDocumentPrivate **)(this + 8);
LAB_002c0dcc:
    iVar8 = QTextDocumentPrivate::previousCursorPosition(pQVar16,iVar7,uVar17);
    goto LAB_002c0d38;
  case 9:
    iVar7 = *(int *)(this + 0x18);
    if ((param_3 == 0) && (iVar8 = *(int *)(this + 0x20), iVar8 != iVar7)) {
      if (iVar12 != 1) {
LAB_002c11ec:
        bVar3 = SBORROW4(iVar8,iVar7);
        iVar12 = iVar8 - iVar7;
        bVar4 = iVar8 == iVar7;
        goto LAB_002c0d54;
      }
LAB_002c0dac:
      bVar4 = SBORROW4(iVar8,iVar7);
      iVar12 = iVar8 - iVar7;
LAB_002c11bc:
      if (iVar12 < 0 != bVar4) {
        iVar8 = iVar7;
      }
      goto LAB_002c0d58;
    }
    pQVar16 = *(QTextDocumentPrivate **)(this + 8);
    if (iVar12 == 1) {
      iVar8 = QTextDocumentPrivate::leftCursorPosition(pQVar16,iVar7);
      goto LAB_002c0d38;
    }
    uVar17 = 0;
    goto LAB_002c0dcc;
  case 0xb:
    iVar8 = FUN_002aec3c(*(long *)(this + 8) + 0xf8,0);
    auVar20._8_8_ = local_10._8_8_;
    auVar20._0_8_ = local_10._0_8_;
    iVar8 = iVar8 + -1;
    break;
  case 0xc:
    iVar7 = QTextLayout::lineCount(this_00);
    iVar12 = uVar2 + 1;
    if (iVar12 < iVar7) goto LAB_002c0f4c;
    iVar12 = QTextBlock::position((QTextBlock *)&local_40);
    iVar7 = QTextBlock::length((QTextBlock *)&local_40);
    iVar12 = iVar12 + iVar7 + -1;
    QTextDocumentPrivate::frameAt(*(QTextDocumentPrivate **)(this + 8),iVar12);
    pQVar15 = (QTextTable *)FUN_002bc434();
    if (pQVar15 == (QTextTable *)0x0) {
LAB_002c133c:
      QTextBlock::next();
    }
    else {
      QTextTable::cellAt((int)pQVar15);
      iVar7 = QTextTableCell::lastPosition((QTextTableCell *)&local_20);
      if (iVar7 != iVar12) goto LAB_002c133c;
      iVar12 = QTextTableCell::row((QTextTableCell *)&local_20);
      iVar7 = QTextTableCell::rowSpan();
      iVar8 = QTextTable::rows(pQVar15);
      if (iVar12 + iVar7 < iVar8) {
        QTextTableCell::column((QTextTableCell *)&local_20);
        QTextTable::cellAt((int)pQVar15,iVar12 + iVar7);
        iVar12 = QTextTableCell::firstPosition((QTextTableCell *)local_10);
      }
      else {
        iVar12 = QTextFrame::lastPosition((QTextFrame *)pQVar15);
        iVar12 = iVar12 + 1;
      }
      FUN_002aeca0((QTextTableCell *)local_10,*(undefined8 *)(this + 8),iVar12);
    }
    local_40 = local_10._0_8_;
    local_38 = local_10._8_4_;
    if ((*(long *)(this + 8) == local_10._0_8_) && (local_10._8_4_ == 0)) {
      return '\0';
    }
    iVar12 = 0;
    this_00 = (QTextLayout *)blockLayout(this,(QTextBlock *)&local_40);
LAB_002c0f4c:
    iVar7 = QTextLayout::lineCount(this_00);
    if (iVar7 == 0) {
      iVar8 = QTextBlock::position((QTextBlock *)&local_40);
    }
    else {
      local_10 = QTextLayout::lineAt(this_00,iVar12);
      iVar8 = QTextLine::xToCursor(*(QTextLine **)(this + 0x10),local_10,0);
      iVar12 = QTextBlock::position((QTextBlock *)&local_40);
      iVar8 = iVar8 + iVar12;
    }
    cVar5 = '\0';
    auVar20 = local_10;
    break;
  case 0xd:
    if (local_30._8_8_ != 0) {
      iVar12 = QTextLine::textLength((QTextLine *)local_30);
      if (iVar12 != 0) {
        iVar12 = QTextBlock::position((QTextBlock *)&local_40);
        iVar7 = QTextLine::textStart((QTextLine *)local_30);
        iVar8 = QTextLine::textLength((QTextLine *)local_30);
        iVar8 = iVar12 + iVar7 + iVar8;
        iVar12 = FUN_002aec3c(*(long *)(this + 8) + 0xf8,0);
        if (iVar12 <= iVar8) {
          iVar8 = iVar12 + -1;
        }
        uVar2 = local_30._0_4_;
        iVar12 = QTextLayout::lineCount(this_00);
        auVar20._8_8_ = local_10._8_8_;
        auVar20._0_8_ = local_10._0_8_;
        if (iVar12 + -1 <= (int)uVar2) break;
        QTextBlock::text();
        iVar12 = QTextLine::textStart((QTextLine *)local_30);
        iVar7 = QTextLine::textLength((QTextLine *)local_30);
        uVar13 = FUN_00201720(local_10,iVar12 + iVar7 + -1);
        uVar13 = uVar13 & 0xffff;
        if (uVar13 == 0x20 || uVar13 - 9 < 5) {
LAB_002c1094:
          iVar8 = iVar8 + -1;
        }
        else if (0x7f < uVar13) {
          if (uVar13 != 0x85 && uVar13 != 0xa0) {
            cVar6 = QChar::isSpace_helper(uVar13);
            if (cVar6 == '\0') goto LAB_002c1098;
          }
          goto LAB_002c1094;
        }
LAB_002c1098:
        FUN_001f37ac(local_10);
        auVar20._8_8_ = local_10._8_8_;
        auVar20._0_8_ = local_10._0_8_;
        break;
      }
    }
  case 0xf:
    iVar12 = QTextBlock::length((QTextBlock *)&local_40);
    auVar20._8_8_ = local_10._8_8_;
    auVar20._0_8_ = local_10._0_8_;
    if (0 < iVar12) {
      iVar12 = QTextBlock::position((QTextBlock *)&local_40);
      iVar7 = QTextBlock::length((QTextBlock *)&local_40);
      auVar20._8_8_ = local_10._8_8_;
      auVar20._0_8_ = local_10._0_8_;
      iVar8 = iVar12 + iVar7 + -1;
    }
    break;
  case 0xe:
    pQVar19 = *(QTextEngine **)this_00;
    lVar14 = QTextEngine::attributes(pQVar19);
    iVar12 = QTextBlock::length((QTextBlock *)&local_40);
    iVar12 = iVar12 + -1;
    if (iVar12 <= iVar7) {
      return '\0';
    }
    iVar8 = (int)pQVar19;
    cVar6 = QTextEngine::atWordSeparator(iVar8);
    if (cVar6 == '\0') {
      pbVar18 = (byte *)(lVar14 + iVar7);
      do {
        if ((*pbVar18 >> 4 & 1) != 0) break;
        cVar6 = QTextEngine::atWordSeparator(iVar8);
        if (cVar6 != '\0') break;
        iVar7 = iVar7 + 1;
        pbVar18 = pbVar18 + 1;
      } while (iVar7 < iVar12);
    }
    else {
      do {
        iVar7 = iVar7 + 1;
        if (iVar12 <= iVar7) break;
        cVar6 = QTextEngine::atWordSeparator(iVar8);
      } while (cVar6 != '\0');
    }
    iVar8 = QTextBlock::position((QTextBlock *)&local_40);
    auVar20._8_8_ = local_10._8_8_;
    auVar20._0_8_ = local_10._0_8_;
    iVar8 = iVar8 + iVar7;
    break;
  case 0x10:
    QTextBlock::next();
    local_40 = local_10._0_8_;
    local_38 = local_10._8_4_;
    cVar5 = QTextBlock::isValid((QTextBlock *)&local_40);
    if (cVar5 == '\0') {
      return '\0';
    }
switchD_002c0c2c_caseD_4:
    iVar8 = QTextBlock::position((QTextBlock *)&local_40);
LAB_002c0d38:
    auVar20._8_8_ = local_10._8_8_;
    auVar20._0_8_ = local_10._0_8_;
    break;
  case 0x11:
    iVar7 = *(int *)(this + 0x18);
    if (param_3 == 0) {
      iVar8 = *(int *)(this + 0x20);
      bVar4 = SBORROW4(iVar8,iVar7);
      iVar12 = iVar8 - iVar7;
      if (iVar8 != iVar7) goto LAB_002c11bc;
    }
    uVar17 = 0;
    goto LAB_002c11c8;
  case 0x12:
  case 0x14:
    uVar17 = 1;
    iVar7 = *(int *)(this + 0x18);
LAB_002c11c8:
    pQVar16 = *(QTextDocumentPrivate **)(this + 8);
LAB_002c120c:
    iVar8 = QTextDocumentPrivate::nextCursorPosition(pQVar16,iVar7,uVar17);
    goto LAB_002c0d38;
  case 0x13:
    iVar7 = *(int *)(this + 0x18);
    if ((param_3 == 0) && (iVar8 = *(int *)(this + 0x20), iVar8 != iVar7)) {
      if (iVar12 == 1) goto LAB_002c11ec;
      goto LAB_002c0dac;
    }
    pQVar16 = *(QTextDocumentPrivate **)(this + 8);
    if (iVar12 == 1) {
      iVar8 = QTextDocumentPrivate::rightCursorPosition(pQVar16,iVar7);
      goto LAB_002c0d38;
    }
    uVar17 = 0;
    goto LAB_002c120c;
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
    QTextDocumentPrivate::frameAt(*(QTextDocumentPrivate **)(this + 8),*(int *)(this + 0x18));
    pQVar15 = (QTextTable *)FUN_002bc434();
    if (pQVar15 == (QTextTable *)0x0) {
      return '\0';
    }
    iVar7 = (int)pQVar15;
    QTextTable::cellAt(iVar7);
    iVar12 = QTextTableCell::column((QTextTableCell *)&local_20);
    iVar9 = QTextTableCell::row((QTextTableCell *)&local_20);
    if ((param_2 & 0xfffffffd) == 0x15) {
      iVar10 = iVar9;
LAB_002c13b4:
      do {
        iVar11 = QTextTableCell::columnSpan();
        iVar12 = iVar12 + iVar11;
        iVar11 = QTextTable::columns(pQVar15);
        if (iVar11 <= iVar12) {
          iVar10 = iVar10 + 1;
          iVar12 = 0;
        }
        QTextTable::cellAt(iVar7,iVar10);
        local_20 = local_10._0_8_;
        local_18 = local_10._8_4_;
        if (local_10._0_8_ == 0) break;
        if (param_2 == 0x17) {
          iVar11 = QTextTableCell::row((QTextTableCell *)&local_20);
          if (iVar11 == iVar9) goto LAB_002c13b4;
        }
        iVar11 = QTextTableCell::row((QTextTableCell *)&local_20);
      } while (iVar11 < iVar10);
    }
    else if (param_2 == 0x16 || param_2 == 0x18) {
      iVar10 = iVar9;
LAB_002c145c:
      do {
        iVar12 = iVar12 + -1;
        if (iVar12 < 0) {
          iVar10 = iVar10 + -1;
          iVar12 = QTextTable::columns(pQVar15);
          iVar12 = iVar12 + -1;
        }
        QTextTable::cellAt(iVar7,iVar10);
        local_20 = local_10._0_8_;
        local_18 = local_10._8_4_;
        if (local_10._0_8_ == 0) break;
        if (param_2 == 0x18) {
          iVar11 = QTextTableCell::row((QTextTableCell *)&local_20);
          if (iVar11 == iVar9) goto LAB_002c145c;
        }
        iVar11 = QTextTableCell::row((QTextTableCell *)&local_20);
      } while (iVar11 < iVar10);
    }
    auVar20._8_8_ = local_10._8_8_;
    auVar20._0_8_ = local_10._0_8_;
    if (local_20 == 0) break;
    iVar8 = QTextTableCell::firstPosition((QTextTableCell *)&local_20);
    goto LAB_002c0d38;
  }
  local_10 = auVar20;
  if (param_3 == 1) {
    QTextDocumentPrivate::frameAt(*(QTextDocumentPrivate **)(this + 8),*(int *)(this + 0x18));
    lVar14 = FUN_002bc434();
    if ((lVar14 != 0) && (param_2 - 6 < 5 || param_2 - 0x10 < 5)) {
      QTextTable::cellAt((int)lVar14);
      iVar12 = QTextTableCell::column((QTextTableCell *)local_10);
      QTextTable::cellAt((int)lVar14);
      if (local_10._0_8_ != 0) {
        iVar7 = QTextTableCell::column((QTextTableCell *)local_10);
        if ((iVar12 <= iVar7 || (int)param_2 < 0xb) && (iVar7 <= iVar12 || 10 < (int)param_2))
        goto LAB_002c0d58;
      }
      return '\0';
    }
  }
LAB_002c0d58:
  cVar6 = FUN_002c1f80(this,iVar8);
  if (param_3 == 0) {
    *(undefined4 *)(this + 0x1c) = *(undefined4 *)(this + 0x18);
    *(undefined4 *)(this + 0x20) = *(undefined4 *)(this + 0x18);
  }
  else {
    adjustCursor(this,param_2);
  }
  if (cVar5 != '\0') {
    setX(this);
  }
  return cVar6;
}

