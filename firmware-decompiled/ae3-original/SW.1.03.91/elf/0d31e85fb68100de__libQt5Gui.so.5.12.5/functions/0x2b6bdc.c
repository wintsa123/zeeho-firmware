// 功能：功能未能确认；可见对 QTextBlock::isVisible、QTextBlock::layout 的调用。
// rea decompile_all
// name: FUN_002b6bdc
// address: 0x2b6bdc
// body: available
// range: 0x2b6bdc-0x2b799f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b6bdc(undefined1 param_1 [16],double param_2,undefined1 param_3 [16],double param_4,
                 long param_5,QTextBlock *param_6,int param_7,QTextFormat *param_8,long param_9,
                 int param_10,int param_11,long param_12)

{
  Data *pDVar1;
  int *piVar2;
  undefined1 auVar3 [16];
  char cVar4;
  int iVar7;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  char cVar5;
  byte bVar6;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  QAbstractTextDocumentLayout *this;
  QTextLayout *this_00;
  long lVar17;
  undefined8 uVar18;
  undefined8 *puVar19;
  long lVar20;
  uint uVar21;
  Data *pDVar22;
  int iVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  undefined1 auVar28 [16];
  int local_80 [2];
  int local_78 [2];
  int local_70 [2];
  int local_68 [2];
  int local_60 [2];
  int local_58 [2];
  int local_50 [2];
  int local_48 [2];
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  undefined1 local_20 [8];
  double dStack_18;
  double local_10;
  double dStack_8;
  
  this = *(QAbstractTextDocumentLayout **)(param_5 + 8);
  cVar4 = QTextBlock::isVisible(param_6);
  if (cVar4 == '\0') {
    return;
  }
  this_00 = (QTextLayout *)QTextBlock::layout(param_6);
  iVar7 = QTextBlock::length(param_6);
  lVar17 = FUN_002b1f0c();
  cVar5 = FUN_002850bc(lVar17 + 0x10);
  if (cVar5 != '\0') {
    lVar17 = FUN_002b1f0c();
    dStack_8 = *(double *)(lVar17 + 8);
    local_20 = (undefined1  [8])0x2;
    dStack_18 = 0.0;
    local_10 = 0.0;
    QMessageLogger::debug();
    uVar18 = FUN_001f37f0((QDebug *)local_30,"layoutBlock from=");
    uVar18 = FUN_001f33cc(uVar18,param_10);
    uVar18 = FUN_001f37f0(uVar18,&DAT_00431312);
    uVar18 = FUN_001f33cc(uVar18,param_11);
    FUN_001f37f0(uVar18,"; width");
    local_40._0_4_ = *(int *)(param_9 + 0xc) - *(int *)(param_9 + 8);
    uVar18 = FUN_002bc0d0();
    uVar18 = FUN_001f37f0(uVar18,"(maxWidth is btw");
    QTextLayout::maximumWidth(this_00);
    puVar19 = (undefined8 *)FUN_0021c288(uVar18);
    QTextStream::operator<<((QTextStream *)*puVar19,')');
    FUN_001f3370(puVar19);
    QDebug::~QDebug((QDebug *)local_30);
  }
  iVar8 = (int)param_8;
  if (param_12 != 0) {
    dVar24 = (double)QTextFormat::doubleProperty(iVar8);
    dVar25 = (double)QTextFormat::doubleProperty((int)param_12);
    if (dVar25 <= dVar24) {
      dVar25 = dVar24;
    }
    if ((0.0 < dVar25) && (lVar17 = QAbstractTextDocumentLayout::paintDevice(this), lVar17 != 0)) {
      QAbstractTextDocumentLayout::paintDevice(this);
      iVar9 = FUN_0027e398();
      iVar10 = qt_defaultDpi();
      param_2 = (double)iVar10;
      dVar25 = dVar25 * ((double)iVar9 / param_2);
    }
    *(int *)(param_9 + 0x14) = *(int *)(param_9 + 0x14) + (int)(dVar25 * 64.0);
  }
  uVar11 = QTextBlock::textDirection(param_6);
  local_80[0] = 0;
  if ((*(uint *)(*(long *)(param_5 + 0x88) + 0x148) >> 2 & 1) != 0) {
    QTextBlock::charFormat();
    QTextCharFormat::font();
    QFontMetricsF::QFontMetricsF((QFontMetricsF *)local_40,(QFont *)local_20);
    QFont::~QFont((QFont *)local_20);
    QTextFormat::~QTextFormat((QTextFormat *)local_30);
    dVar25 = (double)QFontMetricsF::horizontalAdvance((QFontMetricsF *)local_40,0x21b5);
    local_80[0] = (int)(dVar25 * 64.0);
    QFontMetricsF::~QFontMetricsF((QFontMetricsF *)local_40);
  }
  local_78[0] = FUN_002b20ec(param_5,param_8);
  dVar25 = (double)QTextFormat::doubleProperty(iVar8);
  piVar2 = local_78;
  if (uVar11 == 1) {
    piVar2 = local_80;
  }
  iVar9 = (int)(dVar25 * 64.0) + *piVar2;
  dVar25 = (double)QTextFormat::doubleProperty(iVar8);
  piVar2 = local_80;
  if (uVar11 == 1) {
    piVar2 = local_78;
  }
  iVar10 = (int)(dVar25 * 64.0) + *piVar2;
  dVar25 = (double)QTextLayout::position(this_00);
  dVar27 = (double)*(int *)(param_9 + 8) * 0.015625;
  dVar24 = (double)*(int *)(param_9 + 0x14) * 0.015625;
  local_20 = (undefined1  [8])dVar27;
  dStack_18 = dVar24;
  QTextLayout::setPosition(this_00,(QPointF *)local_20);
  if (*(char *)(param_9 + 0x24) != '\0') {
LAB_002b6ee4:
    lVar17 = FUN_002b1f0c();
    cVar5 = FUN_002850bc(lVar17 + 0x10);
    if (cVar5 != '\0') {
      lVar17 = FUN_002b1f0c();
      dStack_8 = *(double *)(lVar17 + 8);
      local_20 = (undefined1  [8])0x2;
      dStack_18 = 0.0;
      local_10 = 0.0;
      QMessageLogger::debug();
      FUN_001f37f0((QDebug *)local_30,"do layout");
      QDebug::~QDebug((QDebug *)local_30);
    }
    QTextOption::QTextOption
              ((QTextOption *)local_20,(QTextOption *)(*(long *)(param_5 + 0x88) + 0x140));
    local_20[1] = local_20[1] & 0x80 | local_20[1] & 0x1f | (byte)((uVar11 & 3) << 5);
    QTextBlockFormat::tabPositions();
    QTextOption::setTabs((QTextOption *)local_20,(QList *)local_30);
    cVar5 = FUN_001f3758(local_30._0_8_);
    uVar18 = local_30._0_8_;
    if (cVar5 == '\0') {
      pDVar1 = (Data *)(local_30._0_8_ + (long)*(int *)(local_30._0_8_ + 8) * 8 + 0x10);
      pDVar22 = (Data *)(local_30._0_8_ + (long)*(int *)(local_30._0_8_ + 0xc) * 8 + 0x10);
      while (pDVar1 != pDVar22) {
        pDVar22 = pDVar22 + -8;
        operator_delete(*(void **)pDVar22);
      }
      QListData::dispose((Data *)uVar18);
    }
    uVar21 = (uint)*(byte *)(*(long *)(param_5 + 0x88) + 0x140);
    cVar5 = QTextFormat::hasProperty(iVar8);
    if ((cVar5 != '\0') && (uVar21 = QTextFormat::intProperty(param_8,0x1010), uVar21 == 0)) {
      uVar21 = 1;
    }
    if ((uVar21 & 0x1f) == 0) {
      uVar21 = uVar21 | 1;
    }
    bVar6 = (byte)uVar21;
    if (((uVar21 >> 4 & 1) == 0) && ((uVar21 & 3) != 0)) {
      if (uVar11 == 1) {
        bVar6 = bVar6 ^ 3;
      }
      bVar6 = bVar6 | 0x10;
    }
    local_20[0] = (QFont)bVar6;
    cVar5 = QTextFormat::boolProperty(iVar8);
    if ((cVar5 != '\0') ||
       (dVar25 = (double)QTextDocument::pageSize(*(QTextDocument **)(param_5 + 0x80)), dVar25 < 0.0)
       ) {
      local_20 = (undefined1  [8])((ulong)local_20 & 0xfffffffffffff0ff | 0x200);
    }
    QTextLayout::setTextOption(this_00,(QTextOption *)local_20);
    iVar23 = 0;
    bVar6 = local_20[1] & 0xf;
    iVar12 = *(int *)(param_9 + 0x14);
    iVar7 = iVar9 + *(int *)(param_9 + 8);
    iVar16 = *(int *)(param_9 + 0xc) - iVar10;
    QTextLayout::beginLayout(this_00);
    while( true ) {
      auVar28 = QTextLayout::createLine(this_00);
      local_40 = auVar28;
      if (auVar28._8_8_ == 0) break;
      QTextLine::setLeadingIncluded((QTextLine *)local_40,true);
      local_70[0] = 0;
      local_68[0] = 0;
      FUN_002b4db4(param_5,param_9 + 0x14,param_9,local_70,local_68);
      if (local_70[0] < iVar7) {
        local_70[0] = iVar7;
      }
      if (iVar16 <= local_68[0]) {
        local_68[0] = iVar16;
      }
      if (cVar4 == '\0') {
        iVar23 = 0;
      }
      else {
        dVar25 = (double)QTextFormat::doubleProperty(iVar8);
        iVar23 = (int)(dVar25 * 64.0);
        if (uVar11 == 0) {
          local_70[0] = local_70[0] + iVar23;
        }
        else {
          local_68[0] = local_68[0] - iVar23;
        }
      }
      dVar25 = (double)(local_68[0] - local_70[0]) * 0.015625;
      if (*(int *)(param_5 + 0x94) == -1) {
        QTextLine::setLineWidth((QTextLine *)local_40,dVar25);
      }
      else {
        QTextLine::setNumColumns((QTextLine *)local_40,*(int *)(param_5 + 0x94),dVar25);
      }
      FUN_002b4db4(param_5,param_9 + 0x14,param_9,local_70,local_68);
      if (local_70[0] < iVar7) {
        local_70[0] = iVar7;
      }
      if (iVar16 <= local_68[0]) {
        local_68[0] = iVar16;
      }
      if (uVar11 == 0) {
        local_70[0] = local_70[0] + iVar23;
      }
      else {
        local_68[0] = local_68[0] - iVar23;
      }
      lVar17 = param_9 + 0x28;
      if (*(int *)(param_5 + 0x94) == -1) {
        dVar25 = (double)QTextLine::naturalTextWidth((QTextLine *)local_40);
        if (local_68[0] - local_70[0] < (int)(dVar25 * 64.0)) {
          FUN_002bc668(param_9 + 0x28);
          QTextLine::setLineWidth
                    ((QTextLine *)local_40,(double)(local_68[0] - local_70[0]) * 0.015625);
          dVar25 = (double)QTextLine::naturalTextWidth((QTextLine *)local_40);
          if (local_68[0] - local_70[0] < (int)(dVar25 * 64.0)) {
            if (bVar6 == 4) {
              local_20 = (undefined1  [8])((ulong)local_20 & 0xfffffffffffff0ff | 0x300);
              QTextLayout::setTextOption(this_00,(QTextOption *)local_20);
            }
            FUN_002bc668(param_9 + 0x28);
            dVar25 = (double)QTextLine::naturalTextWidth((QTextLine *)local_40);
            uVar13 = FUN_002b4ee8(param_5,*(undefined4 *)(param_9 + 0x14),param_9,
                                  (int)(dVar25 * 64.0));
            *(undefined4 *)(param_9 + 0x14) = uVar13;
            FUN_002b4db4(param_5,param_9 + 0x14,param_9,local_70,local_68);
            if (local_70[0] < iVar7) {
              local_70[0] = iVar7;
            }
            if (iVar16 <= local_68[0]) {
              local_68[0] = iVar16;
            }
            if (uVar11 == 0) {
              local_70[0] = local_70[0] + iVar23;
            }
            else {
              local_68[0] = local_68[0] - iVar23;
            }
            dVar24 = (double)QTextLine::naturalTextWidth((QTextLine *)local_40);
            dVar25 = (double)(local_68[0] - local_70[0]) * 0.015625;
            if (dVar25 <= dVar24) {
              dVar25 = dVar24;
            }
            QTextLine::setLineWidth((QTextLine *)local_40,dVar25);
            if (bVar6 == 4) {
              local_20 = (undefined1  [8])((ulong)local_20 & 0xfffffffffffff0ff | 0x100);
              QTextLayout::setTextOption(this_00,(QTextOption *)local_20);
            }
          }
        }
      }
      local_60[0] = 0;
      local_58[0] = 0;
      local_50[0] = 0;
      local_48[0] = 0;
      lVar20 = QAbstractTextDocumentLayout::paintDevice(this);
      if (lVar20 == 0) {
LAB_002b7514:
        dVar25 = 1.0;
      }
      else {
        QAbstractTextDocumentLayout::paintDevice(this);
        iVar15 = FUN_0027e398();
        iVar14 = qt_defaultDpi();
        if (iVar15 == iVar14) goto LAB_002b7514;
        QAbstractTextDocumentLayout::paintDevice(this);
        iVar15 = FUN_0027e398();
        iVar14 = qt_defaultDpi();
        dVar25 = (double)iVar15 / (double)iVar14;
      }
      FUN_002b1ca4(dVar25,param_8,(QTextLine *)local_40,local_50,local_60,local_58,local_48);
      while( true ) {
        if (((*(int *)(param_9 + 0x30) < 1) ||
            (*(int *)(param_9 + 0x14) + *(int *)(param_9 + 0x10) + local_60[0] <=
             *(int *)(param_9 + 0x34))) ||
           ((*(int *)(param_9 + 0x30) - *(int *)(param_9 + 0x3c)) - *(int *)(param_9 + 0x38) <
            local_60[0])) break;
        FUN_002bc1d4(param_9);
        FUN_002b4db4(param_5,param_9 + 0x14,param_9,local_70,local_68);
        if (local_70[0] < iVar7) {
          local_70[0] = iVar7;
        }
        if (iVar16 <= local_68[0]) {
          local_68[0] = iVar16;
        }
        if (uVar11 == 0) {
          local_70[0] = local_70[0] + iVar23;
        }
        else {
          local_68[0] = local_68[0] - iVar23;
        }
      }
      local_30._0_8_ = (double)(local_70[0] - *(int *)(param_9 + 8)) * 0.015625;
      local_30._8_8_ = (double)((*(int *)(param_9 + 0x14) - iVar12) - local_50[0]) * 0.015625;
      QTextLine::setPosition((QTextLine *)local_40,(QPointF *)local_30);
      iVar23 = *(int *)(param_9 + 0x14);
      *(int *)(param_9 + 0x14) = local_58[0] + iVar23;
      iVar23 = iVar23 + local_48[0];
      dVar25 = (double)QTextLine::x((QTextLine *)local_40);
      dVar24 = (double)QTextLine::naturalTextWidth((QTextLine *)local_40);
      iVar15 = (int)((dVar25 + dVar24) * 64.0) + iVar10;
      if (*(int *)(param_9 + 0x18) < iVar15) {
        *(int *)(param_9 + 0x18) = iVar15;
      }
      iVar15 = 0;
      while( true ) {
        iVar14 = FUN_001fa21c(lVar17);
        if (iVar14 <= iVar15) break;
        puVar19 = (undefined8 *)FUN_0020da18(lVar17,iVar15);
        FUN_002b68f8(param_5,*puVar19,0);
        iVar15 = iVar15 + 1;
      }
      FUN_002bc668(lVar17);
      cVar4 = '\0';
    }
    if (*(int *)(param_9 + 0x14) < iVar23) {
      *(int *)(param_9 + 0x14) = iVar23;
    }
    QTextLayout::endLayout(this_00);
    QTextOption::~QTextOption((QTextOption *)local_20);
    goto LAB_002b7774;
  }
  if (param_10 < iVar7 + param_7) {
    if (param_7 <= param_11) goto LAB_002b6ee4;
  }
  if (*(int *)(param_9 + 0x30) != 0x1fffffc0) {
    iVar23 = *(int *)(param_9 + 0x10);
    iVar12 = *(int *)(param_9 + 0x14);
    local_20 = (undefined1  [8])QTextLayout::boundingRect(this_00);
    dStack_18 = dVar24;
    local_10 = dVar27;
    dStack_8 = param_4;
    if (*(int *)(param_9 + 0x34) < (int)(param_4 * 64.0) + iVar12 + iVar23) goto LAB_002b6ee4;
  }
  iVar12 = QTextLayout::lineCount(this_00);
  iVar23 = 0;
  for (iVar8 = 0; iVar8 < iVar12; iVar8 = iVar8 + 1) {
    lVar17 = FUN_002b1f0c();
    cVar4 = FUN_002850bc(lVar17 + 0x10);
    if (cVar4 != '\0') {
      lVar17 = FUN_002b1f0c();
      dStack_8 = *(double *)(lVar17 + 8);
      local_20 = (undefined1  [8])0x2;
      dStack_18 = 0.0;
      local_10 = 0.0;
      QMessageLogger::debug();
      uVar18 = FUN_001f37f0((QDebug *)local_30,"going to move text line");
      FUN_001f33cc(uVar18,iVar8);
      QDebug::~QDebug((QDebug *)local_30);
    }
    auVar28 = QTextLayout::lineAt(this_00,iVar8);
    local_30 = auVar28;
    dVar27 = (double)QTextLine::x((QTextLine *)local_30);
    auVar28 = QTextLayout::lineAt(this_00,iVar8);
    _local_20 = auVar28;
    dVar26 = (double)QTextLine::naturalTextWidth((QTextLine *)local_20);
    iVar23 = (int)((dVar27 + dVar26) * 64.0) + iVar10;
    if (*(int *)(param_9 + 0x18) < iVar23) {
      *(int *)(param_9 + 0x18) = iVar23;
    }
    local_58[0] = 0;
    local_50[0] = 0;
    local_48[0] = 0;
    local_40._0_8_ = local_40._0_8_ & 0xffffffff00000000;
    lVar17 = QAbstractTextDocumentLayout::paintDevice(this);
    if (lVar17 == 0) {
LAB_002b70f8:
      dVar27 = 1.0;
    }
    else {
      QAbstractTextDocumentLayout::paintDevice(this);
      iVar23 = FUN_0027e398();
      iVar16 = qt_defaultDpi();
      if (iVar23 == iVar16) goto LAB_002b70f8;
      QAbstractTextDocumentLayout::paintDevice(this);
      iVar23 = FUN_0027e398();
      iVar16 = qt_defaultDpi();
      dVar24 = (double)iVar16;
      dVar27 = (double)iVar23 / dVar24;
    }
    FUN_002b1ca4(dVar27,param_8,(QDebug *)local_30,local_48,local_58,local_50,local_40);
    if (*(int *)(param_9 + 0x30) != 0x1fffffc0) {
      if (*(int *)(param_9 + 0x34) <
          *(int *)(param_9 + 0x10) + *(int *)(param_9 + 0x14) + local_58[0]) {
        FUN_002bc1d4(param_9);
      }
      uVar18 = QTextLine::position((QTextLine *)local_30);
      iVar23 = *(int *)(param_9 + 0x14) - local_48[0];
      QTextLayout::position(this_00);
      dVar24 = (double)iVar23 * 0.015625 - dVar24;
      local_20 = (undefined1  [8])uVar18;
      dStack_18 = dVar24;
      QTextLine::setPosition((QTextLine *)local_30,(QPointF *)local_20);
    }
    iVar23 = *(int *)(param_9 + 0x14);
    *(int *)(param_9 + 0x14) = local_50[0] + iVar23;
    iVar23 = iVar23 + local_40._0_4_;
  }
  if (*(int *)(param_9 + 0x14) < iVar23) {
    *(int *)(param_9 + 0x14) = iVar23;
  }
  cVar4 = FUN_002bbf60(param_9 + 0x40);
  auVar3._8_8_ = local_40._8_8_;
  auVar3._0_8_ = local_40._0_8_;
  auVar28._8_8_ = local_40._8_8_;
  auVar28._0_8_ = local_40._0_8_;
  if ((cVar4 == '\0') || (local_40 = auVar28, iVar7 < 2)) goto LAB_002b7774;
  if (param_10 < iVar7 + param_7) {
    local_40 = auVar3;
    if (param_7 <= param_11) goto LAB_002b7774;
    dVar27 = (double)QTextLayout::position(this_00);
    if ((dVar25 == 0.0) || (dVar27 == 0.0)) {
      dVar25 = dVar25 - dVar27;
      if (dVar25 < 0.0) {
        dVar25 = -dVar25;
      }
      if (dVar25 <= 1e-12) goto LAB_002b78fc;
    }
    else {
      cVar4 = FUN_002b18e0(dVar25,dVar27);
      if (cVar4 != '\0') {
LAB_002b78fc:
        if ((param_2 == 0.0) || (dVar24 == 0.0)) {
          dVar24 = param_2 - dVar24;
          if (dVar24 < 0.0) {
            dVar24 = -dVar24;
          }
          if (dVar24 <= 1e-12) goto LAB_002b792c;
        }
        else {
          cVar4 = FUN_002b18e0(param_2);
          if (cVar4 != '\0') {
LAB_002b792c:
            dVar25 = *(double *)(param_9 + 0x48) + *(double *)(param_9 + 0x58);
            QTextLayout::position(this_00);
            if (dVar24 <= dVar25) {
              dVar25 = dVar24;
            }
            *(double *)(param_9 + 0x58) = dVar25 - *(double *)(param_9 + 0x48);
            goto LAB_002b7774;
          }
        }
      }
    }
    dVar25 = *(double *)(param_9 + 0x48);
    dVar24 = 2147483647.0;
  }
  else {
    dVar24 = *(double *)(param_9 + 0x48);
    dVar25 = (double)*(int *)(param_9 + 0x14) * 0.015625;
    if (dVar25 <= dVar24) {
      dVar25 = dVar24;
    }
    dVar25 = dVar25 - dVar24;
    *(double *)(param_9 + 0x48) = dVar24 + dVar25;
    dVar24 = *(double *)(param_9 + 0x58);
  }
  *(double *)(param_9 + 0x58) = dVar24 - dVar25;
LAB_002b7774:
  iVar10 = iVar10 + iVar9;
  dVar25 = (double)QTextLayout::minimumWidth(this_00);
  iVar7 = (int)(dVar25 * 64.0) + iVar10;
  if (*(int *)(param_9 + 0x1c) < iVar7) {
    *(int *)(param_9 + 0x1c) = iVar7;
  }
  dVar25 = (double)QTextLayout::maximumWidth(this_00);
  iVar10 = (int)(dVar25 * 64.0) + iVar10;
  if ((0 < iVar10) &&
     ((*(int *)(param_9 + 0x20) == 0x1fffffc0 || (*(int *)(param_9 + 0x20) < iVar10)))) {
    *(int *)(param_9 + 0x20) = iVar10;
  }
  return;
}

