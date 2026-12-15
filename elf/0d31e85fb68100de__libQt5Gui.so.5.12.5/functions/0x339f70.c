// 功能：功能未能确认；可见对 QTextOption::tabArray、QPainter::layoutDirection 的调用。
// rea decompile_all
// name: FUN_00339f70
// address: 0x339f70
// body: available
// range: 0x339f70-0x33a997 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00339f70(QFont *param_1,double *param_2,uint param_3,QTextOption *param_4,long *param_5,
                 double *param_6,int param_7,long param_8,int param_9,QPainter *param_10)

{
  short *psVar1;
  Data *pDVar2;
  short sVar3;
  byte bVar4;
  byte bVar5;
  bool bVar6;
  QStackTextEngine *pQVar7;
  undefined4 uVar8;
  bool bVar9;
  char cVar10;
  int iVar11;
  short *psVar12;
  Data *pDVar13;
  double *pdVar14;
  undefined8 uVar15;
  long lVar16;
  short *psVar17;
  long lVar18;
  short *psVar19;
  ulong uVar20;
  uint uVar21;
  uint uVar22;
  Data *pDVar23;
  long lVar24;
  ulong uVar25;
  int iVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  undefined1 auVar32 [16];
  int local_29d8;
  int local_29d4;
  int local_29bc;
  uint local_29b8;
  QFontMetricsF aQStack_29a8 [8];
  long local_29a0;
  undefined8 *local_2998;
  long local_2990;
  QStackTextEngine *local_2988;
  undefined1 local_2980 [16];
  undefined1 local_2970 [16];
  double local_2960;
  double local_2958;
  double local_2950;
  double local_2948;
  Data *local_2940;
  double dStack_2938;
  double local_2930;
  double dStack_2928;
  undefined8 local_2920;
  int local_2918 [20];
  QTextOption local_28c8;
  byte local_28c7;
  double local_28b8;
  byte local_2890;
  LayoutData aLStack_2860 [10336];
  
  if (param_4 != (QTextOption *)0x0) {
    param_3 = (byte)*param_4 | param_3;
    if (((byte)param_4[1] & 0xf) != 0) {
      param_3 = param_3 | 0x1000;
    }
    if (*(double *)(param_4 + 0x10) < 0.0) {
      QTextOption::tabArray();
      lVar24 = local_2920[1];
      iVar11 = *(int *)((long)local_2920 + 0xc);
      FUN_00340800(&local_2920);
      if (iVar11 == (int)lVar24) goto LAB_0033a020;
    }
    param_3 = param_3 | 0x400;
  }
LAB_0033a020:
  local_2960 = *param_2;
  local_2958 = param_2[1];
  local_2950 = param_2[2];
  local_2948 = param_2[3];
  if ((param_3 >> 0x11 & 1) == 0) {
    if ((param_3 >> 0x12 & 1) == 0) {
      if (param_4 == (QTextOption *)0x0) {
        if (param_10 == (QPainter *)0x0) goto LAB_0033a180;
        local_29b8 = QPainter::layoutDirection(param_10);
      }
      else {
        local_29b8 = (byte)param_4[1] >> 5 & 3;
      }
    }
    else {
      local_29b8 = 1;
    }
  }
  else {
LAB_0033a180:
    local_29b8 = 0;
  }
  uVar21 = param_3;
  if ((param_3 & 0x1f) == 0) {
    uVar21 = param_3 | 1;
  }
  if ((((uVar21 >> 4 & 1) == 0) && ((uVar21 & 3) != 0)) && (local_29b8 == 1)) {
    uVar21 = uVar21 ^ 3;
  }
  if ((uVar21 >> 10 & 1) != 0) {
    if (((uVar21 & 1) != 0) && (local_29b8 != 1)) {
      bVar9 = true;
      goto LAB_0033a0c4;
    }
    if ((uVar21 >> 1 & 1) != 0) {
      bVar9 = local_29b8 == 1;
      goto LAB_0033a0c4;
    }
  }
  bVar9 = false;
LAB_0033a0c4:
  if (param_10 == (QPainter *)0x0) {
    uVar21 = uVar21 | 0x4000;
  }
  uVar25 = 0;
  QFontMetricsF::QFontMetricsF(aQStack_29a8,param_1);
  local_29a0 = *param_5;
  FUN_001f36c8();
  local_29d8 = 0;
  local_29d4 = param_7;
  do {
    uVar20 = -(uVar25 >> 0x1f) & 0xfffffffe00000000 | uVar25 << 1;
    iVar11 = (int)uVar25;
    uVar25 = uVar20;
    for (local_29bc = iVar11; local_29bc < *(int *)(local_29a0 + 4); local_29bc = local_29bc + 1) {
      sVar3 = *(short *)(local_29a0 + uVar25 + *(long *)(local_29a0 + 0x10));
      if (sVar3 == 0xd) {
LAB_0033a14c:
        uVar15 = 0x20;
LAB_0033a1b0:
        local_2918[0] = local_29bc;
        local_2920 = &local_29a0;
        FUN_00268160((QStackTextEngine *)&local_2920,uVar15);
      }
      else {
        if ((param_3 & 0x100) == 0) {
          if (sVar3 != 10) goto LAB_0033a1bc;
          uVar15 = 0x2028;
          goto LAB_0033a1b0;
        }
        if (sVar3 == 10) goto LAB_0033a14c;
LAB_0033a1bc:
        if (sVar3 == 0x26) {
          local_29d8 = local_29d8 + 1;
        }
        else if (sVar3 == 9) {
          if (!bVar9) goto LAB_0033a14c;
          if (local_29d4 == 0 && param_9 == 0) {
            dVar27 = (double)QFontMetricsF::horizontalAdvance(aQStack_29a8,0x78);
            local_29d4 = FUN_001fa1e0(dVar27 * 8.0);
          }
        }
        else if (sVar3 == 0x9c) {
          bVar6 = true;
          goto LAB_0033a234;
        }
      }
      uVar25 = uVar25 + 2;
    }
    bVar6 = false;
LAB_0033a234:
    local_2998 = &QArrayData::shared_null;
    iVar26 = local_29bc - iVar11;
    if (((param_3 & 0x8800) != 0) && (local_29d8 != 0)) {
      FUN_002903c4(&local_29a0);
      psVar1 = (short *)(local_29a0 + uVar20 + *(long *)(local_29a0 + 0x10));
      psVar12 = psVar1;
      psVar17 = psVar1;
      for (; iVar26 != 0; iVar26 = iVar26 + -1) {
        psVar19 = psVar12 + 1;
        if (*psVar12 == 0x26) {
          iVar26 = iVar26 + -1;
          if (iVar26 == 0) break;
          if (((psVar12[1] != 0x26) && ((param_3 & 0x8000) == 0)) && ((uVar21 & 0x4000) == 0)) {
            QTextCharFormat::QTextCharFormat((QTextCharFormat *)local_2918);
            local_2920 = (long *)CONCAT44(1,(int)((long)psVar17 - (long)psVar1 >> 1));
            QVariant::QVariant((QVariant *)&local_2940,1);
            QTextFormat::setProperty((QTextFormat *)local_2918,0x2023,(QVariant *)&local_2940);
            QVariant::~QVariant((QVariant *)&local_2940);
            FUN_002a0870(&local_2998,(QStackTextEngine *)&local_2920);
            QTextFormat::~QTextFormat((QTextFormat *)local_2918);
          }
        }
        else {
          psVar19 = psVar12;
        }
        psVar12 = psVar19 + 1;
        *psVar17 = *psVar19;
        psVar17 = psVar17 + 1;
      }
    }
    QString::mid((int)&local_29a0,iVar11);
    QStackTextEngine::QStackTextEngine
              ((QStackTextEngine *)&local_2920,(QString *)&local_2990,param_1);
    if (param_4 != (QTextOption *)0x0) {
      QTextOption::operator=(&local_28c8,param_4);
    }
    if ((local_28b8 < 0.0) && (0 < local_29d4)) {
      local_28b8 = (double)local_29d4;
    }
    QTextOption::tabs();
    iVar11 = *(int *)(local_2940 + 8);
    iVar26 = *(int *)(local_2940 + 0xc);
    cVar10 = FUN_001f3758();
    pDVar2 = local_2940;
    if (cVar10 == '\0') {
      pDVar13 = local_2940 + (long)*(int *)(local_2940 + 8) * 8 + 0x10;
      pDVar23 = local_2940 + (long)*(int *)(local_2940 + 0xc) * 8 + 0x10;
      while (pDVar13 != pDVar23) {
        pDVar23 = pDVar23 + -8;
        operator_delete(*(void **)pDVar23);
      }
      QListData::dispose(pDVar2);
    }
    if (iVar26 == iVar11 && param_8 != 0) {
      local_2940 = (Data *)&QListData::shared_null;
      if (QListData::shared_null._4_4_ < param_9) {
        cVar10 = FUN_001f4c20();
        iVar11 = (int)(QList *)&local_2940;
        if (cVar10 == '\0') {
          QListData::realloc(iVar11);
        }
        else {
          pDVar2 = local_2940 + (long)*(int *)(local_2940 + 8) * 8 + 0x10;
          pDVar13 = (Data *)QListData::detach(iVar11);
          FUN_003348ac(local_2940 + (long)*(int *)(local_2940 + 8) * 8 + 0x10,
                       local_2940 + (long)*(int *)(local_2940 + 0xc) * 8 + 0x10,pDVar2);
          cVar10 = FUN_001f3758(pDVar13);
          if (cVar10 == '\0') {
            QListData::dispose(pDVar13);
          }
        }
      }
      for (lVar24 = 0; (int)lVar24 < param_9; lVar24 = lVar24 + 1) {
        iVar11 = *(int *)(param_8 + lVar24 * 4);
        cVar10 = FUN_001f4c20(local_2940);
        if (cVar10 == '\0') {
          pdVar14 = (double *)QListData::append();
        }
        else {
          pdVar14 = (double *)FUN_002a1594((QList *)&local_2940,0x7fffffff,1);
        }
        *pdVar14 = (double)iVar11;
      }
      QTextOption::setTabArray(&local_28c8,(QList *)&local_2940);
      FUN_00340800((QList *)&local_2940);
    }
    bVar5 = (byte)((local_29b8 & 3) << 5);
    bVar4 = local_28c7 & 0x80 | local_28c7 & 0x1f | bVar5;
    local_28c8 = (QTextOption)0x8;
    if ((uVar21 & 8) == 0) {
      local_28c8 = (QTextOption)0x1;
    }
    if ((param_4 == (QTextOption *)0x0) && ((uVar21 >> 0xd & 1) != 0)) {
      bVar4 = local_28c7 & 0x80 | local_28c7 & 0x10 | bVar5 | 3;
    }
    local_28c7 = bVar4;
    if ((uVar21 >> 0x10 & 1) != 0) {
      local_2890 = local_2890 | 8;
    }
    local_2988 = (QStackTextEngine *)&local_2920;
    QTextLayout::setCacheEnabled((QTextLayout *)&local_2988,true);
    QTextLayout::setFormats((QTextLayout *)&local_2988,(QVector *)&local_2998);
    if (*(int *)(local_2990 + 4) == 0) {
      dVar28 = (double)QFontMetricsF::height(aQStack_29a8);
      dVar31 = 0.0;
      uVar21 = uVar21 | 0x4000;
    }
    else {
      if (((param_3 & 0x3000) == 0) && ((uVar21 & 0x10000) == 0)) {
        dVar27 = 16777216.0;
      }
      else {
        dVar27 = local_2950;
        if (local_2950 <= 0.0) {
          dVar27 = 0.0;
        }
      }
      QTextLayout::beginLayout((QTextLayout *)&local_2988);
      dVar30 = (double)QFontMetricsF::leading(aQStack_29a8);
      dVar28 = -dVar30;
      dVar31 = 0.0;
      do {
        auVar32 = QTextLayout::createLine((QTextLayout *)&local_2988);
        if (auVar32._8_8_ == 0) break;
        local_2970 = auVar32;
        QTextLine::setLineWidth((QTextLine *)local_2970,dVar27);
        local_2940 = (Data *)0x0;
        dStack_2938 = (double)(int)(dVar28 + dVar30);
        QTextLine::setPosition((QTextLine *)local_2970,(QPointF *)&local_2940);
        pQVar7 = local_2988;
        uVar8 = local_2970._0_4_;
        FUN_00340f10(local_2988);
        lVar18 = *(long *)pQVar7;
        lVar16 = *(long *)(lVar18 + 0x10) + (long)(int)uVar8 * 0x2c;
        lVar24 = lVar18 + lVar16;
        if (*(char *)(lVar24 + 0x2b) < '\0') {
          iVar11 = *(int *)(lVar24 + 8);
          if (iVar11 < 0) {
            iVar11 = 0;
          }
        }
        else {
          iVar11 = 0;
        }
        dVar28 = (double)(int)(dVar28 + dVar30) +
                 (double)(*(int *)(lVar24 + 4) + *(int *)(lVar18 + lVar16) + iVar11) * 0.015625;
        dVar29 = (double)QTextLine::naturalTextWidth((QTextLine *)local_2970);
        if (dVar29 <= dVar31) {
          dVar29 = dVar31;
        }
        dVar31 = dVar29;
      } while ((!((param_3 & 0x200) == 0 && param_6 == (double *)0x0)) ||
              (auVar32 = local_2970, dVar28 < local_2948));
      local_2970 = auVar32;
      QTextLayout::endLayout((QTextLayout *)&local_2988);
    }
    if ((uVar21 >> 6 & 1) == 0) {
      if ((uVar21 >> 7 & 1) == 0) {
        dVar27 = 0.0;
      }
      else {
        dVar27 = (local_2948 - dVar28) * 0.5;
      }
    }
    else {
      dVar27 = local_2948 - dVar28;
    }
    if ((uVar21 >> 1 & 1) == 0) {
      if ((uVar21 >> 2 & 1) == 0) {
        dVar30 = 0.0;
      }
      else {
        dVar30 = (local_2950 - dVar31) * 0.5;
      }
    }
    else {
      dVar30 = local_2950 - dVar31;
    }
    local_2940 = (Data *)(dVar30 + local_2960);
    dStack_2938 = dVar27 + local_2958;
    local_2930 = dVar31;
    dStack_2928 = dVar28;
    if ((!bVar6) || ((uVar21 >> 0x13 & 1) != 0)) break;
    cVar10 = QRectF::contains((QRectF *)&local_2960);
    if (cVar10 != '\0') break;
    uVar25 = (ulong)(local_29bc + 1);
    QTextLayout::~QTextLayout((QTextLayout *)&local_2988);
    QTextEngine::LayoutData::~LayoutData(aLStack_2860);
    QTextEngine::~QTextEngine((QTextEngine *)&local_2920);
    FUN_001f37ac((QString *)&local_2990);
    FUN_0029076c((QVector *)&local_2998);
  } while( true );
  if (param_6 != (double *)0x0) {
    *param_6 = (double)local_2940;
    param_6[1] = dStack_2938;
    param_6[2] = local_2930;
    param_6[3] = dStack_2928;
  }
  uVar22 = uVar21 & 0x4000;
  if ((uVar21 >> 0xe & 1) != 0) goto LAB_0033a92c;
  if ((param_3 & 0x200) == 0) {
    cVar10 = QRectF::contains((QRectF *)&local_2960);
    if (cVar10 != '\0') goto LAB_0033a600;
    bVar9 = true;
    QPainter::save(param_10);
    QPainter::setClipRect(param_10,(QRectF *)&local_2960,2);
  }
  else {
LAB_0033a600:
    bVar9 = false;
  }
  while( true ) {
    iVar11 = QTextLayout::lineCount((QTextLayout *)&local_2988);
    if (iVar11 <= (int)uVar22) break;
    auVar32 = QTextLayout::lineAt((QTextLayout *)&local_2988,uVar22);
    pQVar7 = local_2988;
    *(byte *)(local_2988 + 0x90) = (byte)*(QTextEngine *)(local_2988 + 0x90) | 0x20;
    local_2980 = auVar32;
    dVar31 = (double)QTextLine::horizontalAdvance((QTextLine *)local_2980);
    if ((uVar21 & 2) == 0) {
      if ((uVar21 & 4) == 0) {
        dVar31 = 0.0;
      }
      else {
        dVar31 = (local_2950 - dVar31) * 0.5;
      }
    }
    else {
      uVar8 = local_2980._0_4_;
      dVar31 = local_2950 - dVar31;
      FUN_00340f10(pQVar7);
      iVar11 = QTextEngine::leadingSpaceWidth
                         ((QTextEngine *)pQVar7,
                          (QScriptLine *)
                          (*(long *)pQVar7 +
                          *(long *)(*(long *)pQVar7 + 0x10) + (long)(int)uVar8 * 0x2c));
      dVar31 = dVar31 - (double)iVar11 * 0.015625;
    }
    uVar22 = uVar22 + 1;
    local_2970._0_8_ = dVar31 + local_2960;
    local_2970._8_8_ = dVar27 + local_2958;
    QTextLine::draw((QTextLine *)local_2980,param_10,(QPointF *)local_2970,(FormatRange *)0x0);
    QTextEngine::drawDecorations((QTextEngine *)pQVar7,param_10);
  }
  if (bVar9) {
    QPainter::restore(param_10);
  }
LAB_0033a92c:
  QTextLayout::~QTextLayout((QTextLayout *)&local_2988);
  QTextEngine::LayoutData::~LayoutData(aLStack_2860);
  QTextEngine::~QTextEngine((QTextEngine *)&local_2920);
  FUN_001f37ac((QString *)&local_2990);
  FUN_0029076c((QVector *)&local_2998);
  FUN_001f37ac(&local_29a0);
  QFontMetricsF::~QFontMetricsF(aQStack_29a8);
  return;
}

