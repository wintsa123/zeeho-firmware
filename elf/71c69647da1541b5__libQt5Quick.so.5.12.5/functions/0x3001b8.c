// 功能：功能未能确认；可见对 QTextBlock::textDirection、QTextCharFormat::QTextCharFormat 的调用。
// rea decompile_all
// name: FUN_003001b8
// address: 0x3001b8
// body: available
// range: 0x3001b8-0x3009d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003001b8(undefined1 param_1 [16],double param_2,double param_3,undefined8 param_4,
                 long param_5,QTextFormat *param_6,undefined8 param_7,double *param_8,
                 QColor *param_9,QColor *param_10,int param_11,int param_12)

{
  undefined8 *puVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  long *plVar9;
  QTextBlock *pQVar10;
  long lVar11;
  undefined1 *puVar12;
  QColor *pQVar13;
  undefined1 *puVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  undefined1 auVar20 [16];
  QFontMetricsF aQStack_18d0 [8];
  undefined8 *local_18c8;
  long local_18c0;
  QTextFormat aQStack_18b8 [16];
  double local_18a8;
  double local_18a0;
  undefined1 local_1898 [16];
  QFont aQStack_1888 [16];
  QTextFormat aQStack_1878 [16];
  undefined1 local_1868 [16];
  undefined8 *local_1858;
  undefined8 local_1850;
  int local_1848;
  undefined8 local_1840;
  double local_1838;
  double local_1830;
  undefined8 uStack_1828;
  undefined4 local_1820;
  undefined8 local_181c;
  undefined2 local_1814;
  undefined8 local_1810;
  undefined1 *local_1808;
  undefined1 auStack_1800 [6144];
  
  uVar4 = QTextBlock::textDirection();
  *(undefined4 *)(param_5 + 0x70) = uVar4;
  local_1810 = 0x100;
  puVar12 = auStack_1800;
  local_1808 = auStack_1800;
  while (puVar14 = puVar12, local_1808 != puVar14) {
    puVar12 = puVar14 + -0x18;
    if (puVar12 != (undefined1 *)0x0) {
      QTextCharFormat::QTextCharFormat((QTextCharFormat *)(puVar14 + -0x10));
    }
  }
  uVar8 = QTextBlock::layout();
  FUN_002fff28(param_5,uVar8,&local_1810);
  QTextBlock::charFormat();
  plVar9 = (long *)QTextDocument::documentLayout();
  local_1840 = (double)(**(code **)(*plVar9 + 0x88))(plVar9,param_7);
  dVar18 = local_1840 + *param_8;
  dVar19 = param_2 + param_8[1];
  iVar6 = (int)aQStack_18b8;
  dVar15 = param_3;
  uVar8 = param_4;
  local_1838 = param_2;
  local_1830 = param_3;
  uStack_1828 = param_4;
  QTextFormat::brushProperty(iVar6);
  iVar5 = *(int *)((long)local_1840 + 4);
  QBrush::~QBrush((QBrush *)&local_1840);
  if (iVar5 != 0) {
    QTextFormat::brushProperty(iVar6);
    local_1820 = *(undefined4 *)(local_1858 + 1);
    local_181c = *(undefined8 *)((long)local_1858 + 0xc);
    local_1814 = *(undefined2 *)((long)local_1858 + 0x14);
    local_1840 = dVar18;
    local_1838 = dVar19;
    local_1830 = param_3;
    uStack_1828 = param_4;
    FUN_0030167c(param_5 + 0x78,(QBrush *)&local_1840);
    QBrush::~QBrush((QBrush *)&local_1858);
  }
  pQVar10 = (QTextBlock *)QTextBlock::textList();
  if (pQVar10 == (QTextBlock *)0x0) goto LAB_003005a8;
  local_18a8 = dVar18;
  local_18a0 = dVar19;
  iVar5 = QTextBlock::layout();
  iVar6 = QTextLayout::lineCount();
  if (iVar6 < 1) goto LAB_003005a8;
  local_1898 = QTextLayout::lineAt(iVar5);
  FUN_00301b2c(param_5,local_1898);
  local_1840 = (double)QTextLine::naturalTextRect();
  local_18a8 = local_18a8 + local_1840;
  dVar17 = local_18a0 + param_2;
  local_18a0 = dVar17;
  local_1838 = param_2;
  local_1830 = dVar15;
  uStack_1828 = uVar8;
  iVar5 = QTextBlock::textDirection();
  if (iVar5 == 1) {
    local_18a8 = local_18a8 + local_1830;
    dVar17 = local_1830;
  }
  QTextCharFormat::font();
  QFontMetricsF::QFontMetricsF(aQStack_18d0,aQStack_1888);
  QTextObject::format();
  QTextFormat::toListFormat();
  QTextFormat::~QTextFormat((QTextFormat *)&local_1858);
  local_18c8 = &QArrayData::shared_null;
  uVar4 = QTextFormat::intProperty((int)aQStack_1878);
  switch(uVar4) {
  case 0xfffffff8:
  case 0xfffffff9:
  case 0xfffffffa:
  case 0xfffffffb:
  case 0xfffffffc:
    QTextList::itemText(pQVar10);
    puVar1 = local_18c8;
    local_18c8 = local_1858;
    local_1858 = puVar1;
    FUN_0021a56c((QBrush *)&local_1858);
    goto LAB_00300470;
  case 0xfffffffd:
    uVar8 = 0x25aa;
    break;
  case 0xfffffffe:
    uVar8 = 0x25e6;
    break;
  default:
    uVar8 = 0x2022;
  }
  QString::operator=((QString *)&local_18c8,uVar8);
LAB_00300470:
  dVar15 = (double)QFontMetricsF::width((QString *)aQStack_18d0);
  QFontMetricsF::height();
  dVar16 = (double)QFontMetricsF::width(aQStack_18d0,0x20);
  iVar5 = QTextBlock::textDirection();
  if (iVar5 == 0) {
    dVar16 = -dVar16 - dVar15;
  }
  local_1850 = 0;
  local_1858 = (undefined8 *)dVar16;
  uVar8 = FUN_00297540(&local_18a8,(QBrush *)&local_1858);
  *(undefined8 *)(param_5 + 0x50) = uVar8;
  *(double *)(param_5 + 0x58) = dVar17;
  QTextLayout::QTextLayout((QTextLayout *)&local_18c0);
  QTextLayout::setFont((QFont *)&local_18c0);
  QTextLayout::setText((QString *)&local_18c0);
  QTextLayout::beginLayout();
  local_1868 = QTextLayout::createLine();
  local_1858 = (undefined8 *)0x0;
  local_1850 = 0;
  QTextLine::setPosition((QPointF *)local_1868);
  QTextLayout::endLayout();
  QTextLayout::glyphRuns((int)(QTextLayout *)&local_18c0,-1);
  iVar5 = 0;
  while( true ) {
    iVar6 = FUN_00229c8c((QBrush *)&local_1858);
    if (iVar6 <= iVar5) break;
    uVar8 = FUN_00229cc4((QBrush *)&local_1858,iVar5);
    FUN_002fdc10(param_5,uVar8);
    iVar5 = iVar5 + 1;
  }
  FUN_00300d68((QBrush *)&local_1858);
  QTextLayout::~QTextLayout((QTextLayout *)&local_18c0);
  FUN_0021a56c((QString *)&local_18c8);
  QTextFormat::~QTextFormat(aQStack_1878);
  QFontMetricsF::~QFontMetricsF(aQStack_18d0);
  QFont::~QFont(aQStack_1888);
LAB_003005a8:
  iVar5 = QTextBlock::position();
  QTextBlock::begin();
  do {
    if (local_1850._4_4_ == local_1848) {
      local_1840 = (double)((ulong)local_1840 & 0xffffffff00000000);
      local_1838 = 0.0;
      FUN_00301b2c(param_5,(QBrush *)&local_1840);
      *(byte *)(param_5 + 0xb28) = *(byte *)(param_5 + 0xb28) | 2;
      QTextFormat::~QTextFormat(aQStack_18b8);
      puVar12 = local_1808 + (long)local_1810._4_4_ * 0x18;
      while (puVar12 != local_1808) {
        QTextFormat::~QTextFormat((QTextFormat *)(puVar12 + -0x10));
        puVar12 = puVar12 + -0x18;
      }
      if (puVar12 != auStack_1800) {
        free(puVar12);
      }
      return;
    }
    QTextBlock::iterator::fragment();
    QTextFragment::text();
    if (*(int *)(local_18c0 + 4) != 0) {
      QTextFragment::charFormat();
      QTextCharFormat::font();
      QFontMetricsF::QFontMetricsF((QFontMetricsF *)&local_18a8,(QFont *)aQStack_1878);
      dVar15 = (double)QFontMetricsF::descent();
      dVar17 = (double)QFontMetricsF::ascent();
      iVar6 = (int)(QTextFormat *)aQStack_1888;
      iVar7 = QTextFormat::intProperty(iVar6);
      *(double *)(param_5 + 0x50) = dVar18;
      if (iVar7 == 1) {
        dVar15 = dVar19 - (double)((int)(dVar15 + dVar17) / 2);
LAB_0030068c:
        *(double *)(param_5 + 0x58) = dVar15;
      }
      else {
        if (iVar7 == 2) {
          dVar15 = (double)((int)(dVar15 + dVar17) / 6) + dVar19;
          goto LAB_0030068c;
        }
        *(double *)(param_5 + 0x58) = dVar19;
      }
      iVar7 = QString::indexOf(&local_18c0,0xfffffffc,0,1);
      if (iVar7 == -1) {
        QTextFormat::brushProperty(iVar6);
        iVar7 = *(int *)((long)local_1840 + 4);
        QBrush::~QBrush((QBrush *)&local_1840);
        if (iVar7 == 0) {
          cVar3 = QTextFormat::boolProperty(iVar6);
          if (cVar3 == '\0') {
            pQVar13 = param_9;
          }
          else {
            pQVar13 = param_10;
          }
          QColor::operator=((QColor *)(param_5 + 0x10),pQVar13);
        }
        else {
          QTextFormat::brushProperty(iVar6);
          QColor::operator=((QColor *)(param_5 + 0x10),(QColor *)((long)local_1840 + 8));
          QBrush::~QBrush((QBrush *)&local_1840);
        }
        iVar7 = QTextFragment::length();
        QTextFormat::brushProperty(iVar6);
        iVar6 = *(int *)((long)local_1840 + 4);
        QBrush::~QBrush((QBrush *)&local_1840);
        if (iVar6 != 0) {
          QTextCharFormat::QTextCharFormat((QTextCharFormat *)&local_1838);
          iVar6 = QTextBlock::position();
          local_1840 = (double)CONCAT44(iVar7,iVar5 - iVar6);
          QTextFormat::operator=((QTextFormat *)&local_1838,(QTextFormat *)aQStack_1888);
          FUN_00302174(&local_1810,(QBrush *)&local_1840);
          QTextFormat::~QTextFormat((QTextFormat *)&local_1838);
        }
        iVar5 = FUN_002ff314(param_5,param_7,(QTextFormat *)aQStack_1888,param_9,&local_1810,iVar5,
                             iVar7 + iVar5,param_11,param_12);
      }
      else {
        QTextDocument::objectForFormat(param_6);
        lVar11 = QMetaObject::cast((QObject *)&QTextFrame::staticMetaObject);
        if (lVar11 != 0) {
          FUN_002fcf34((QBrush *)&local_1840);
          iVar6 = QTextFormat::intProperty((int)(QBrush *)&local_1840);
          QTextFormat::~QTextFormat((QTextFormat *)&local_1840);
          if (iVar6 == 0) {
            QTextBlock::position();
            iVar6 = QTextBlock::layout();
            auVar20 = QTextLayout::lineForTextPosition(iVar6);
            local_1868 = auVar20;
            if ((*(long *)(param_5 + 0x68) == 0) ||
               (local_1868._0_4_ = auVar20._0_4_,
               bVar2 = *(int *)(param_5 + 0x60) != local_1868._0_4_, bVar2)) {
              FUN_00301b2c(param_5,local_1868);
            }
            local_1840 = 0.0;
            local_1838 = 0.0;
            FUN_002fe3a0(param_5,param_7,(QBrush *)&local_1840,(QTextFormat *)aQStack_1888,
                         param_11 < iVar5 + *(int *)(local_18c0 + 4) && iVar5 <= param_12,param_6,
                         iVar5,0);
          }
        }
        iVar5 = iVar5 + *(int *)(local_18c0 + 4);
      }
      QTextBlock::iterator::operator++((iterator *)&local_1858);
      QFontMetricsF::~QFontMetricsF((QFontMetricsF *)&local_18a8);
      QFont::~QFont((QFont *)aQStack_1878);
      QTextFormat::~QTextFormat((QTextFormat *)aQStack_1888);
    }
    FUN_0021a56c(&local_18c0);
  } while( true );
}

