// 功能：功能未能确认；可见对 QTextBlock::layout、QTextLayout::boundingRect 的调用。
// rea decompile_all
// name: FUN_002b3c2c
// address: 0x2b3c2c
// body: available
// range: 0x2b3c2c-0x2b4393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b3c2c(undefined1 param_1 [16],undefined8 *param_2,double param_3,undefined8 *param_4,
                 long param_5,QPointF *param_6,QPainter *param_7,int *param_8,QTextBlock *param_9,
                 char param_10)

{
  QTextCursor *pQVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  QTextLayout *this;
  long lVar9;
  undefined8 uVar10;
  QPen *pQVar11;
  long *plVar12;
  QTextDocument *this_00;
  undefined8 *puVar13;
  double dVar14;
  undefined8 *puVar15;
  undefined1 auVar16 [8];
  undefined8 *puVar17;
  double dVar18;
  double dVar19;
  undefined1 auVar20 [16];
  QTextCursor *local_c0;
  long local_b8;
  QDebug aQStack_98 [8];
  QDebug aQStack_90 [8];
  QDebug aQStack_88 [8];
  QDebug aQStack_80 [16];
  undefined8 *local_70;
  undefined8 *puStack_68;
  undefined8 *local_60;
  undefined8 *puStack_58;
  double local_50;
  undefined8 *puStack_48;
  undefined1 local_40 [8];
  undefined8 *puStack_38;
  double local_30;
  undefined8 *puStack_28;
  undefined1 local_20 [8];
  undefined8 *puStack_18;
  double local_10;
  undefined8 *puStack_8;
  
  this = (QTextLayout *)QTextBlock::layout(param_9);
  puVar13 = (undefined8 *)QTextLayout::boundingRect(this);
  puVar15 = param_2;
  puVar17 = param_4;
  local_60 = puVar13;
  puStack_58 = param_2;
  local_50 = param_3;
  puStack_48 = param_4;
  dVar14 = (double)QTextLayout::position(this);
  dVar19 = *(double *)param_6;
  dVar18 = *(double *)(param_6 + 8);
  auVar16 = (undefined1  [8])puVar15;
  cVar2 = QTextBlock::isVisible(param_9);
  if (cVar2 == '\0') {
    return;
  }
  param_2 = (undefined8 *)(dVar18 + (double)puVar15 + (double)param_2);
  cVar2 = FUN_002bbf60();
  if (cVar2 != '\0') {
    if ((double)param_4 + (double)param_2 < *(double *)(param_8 + 8)) {
      return;
    }
    auVar16 = *(undefined1 (*) [8])(param_8 + 0xc);
    if (*(double *)(param_8 + 8) + (double)auVar16 < (double)param_2) {
      return;
    }
  }
  lVar9 = FUN_002b1e10();
  cVar2 = FUN_002850bc(lVar9 + 0x10);
  if (cVar2 != '\0') {
    lVar9 = FUN_002b1e10();
    puStack_28 = *(undefined8 **)(lVar9 + 8);
    local_40 = (undefined1  [8])0x2;
    puStack_38 = (undefined8 *)0x0;
    local_30 = 0.0;
    QMessageLogger::debug();
    uVar10 = FUN_001f37f0(aQStack_98,"drawBlock");
    uVar3 = QTextBlock::position(param_9);
    uVar10 = FUN_001f33cc(uVar10,uVar3);
    uVar10 = FUN_001f37f0(uVar10,&DAT_00439ea4);
    FUN_001f3358(aQStack_90,uVar10);
    operator<<(aQStack_88,aQStack_90,param_6);
    uVar10 = FUN_001f37f0(aQStack_88,&DAT_004312db);
    FUN_001f3358(aQStack_80,uVar10);
    local_20 = (undefined1  [8])QTextLayout::boundingRect(this);
    puStack_18 = (undefined8 *)auVar16;
    local_10 = param_3;
    puStack_8 = puVar17;
    operator<<((QDebug *)&local_70,aQStack_80,(QBrush *)local_20);
    QDebug::~QDebug((QDebug *)&local_70);
    QDebug::~QDebug(aQStack_80);
    QDebug::~QDebug(aQStack_88);
    QDebug::~QDebug(aQStack_90);
    QDebug::~QDebug(aQStack_98);
  }
  puVar13 = (undefined8 *)(dVar19 + dVar14 + (double)puVar13);
  QTextBlock::blockFormat();
  QTextFormat::brushProperty((QTextFormat *)aQStack_80,0x820);
  QBrush::QBrush((QBrush *)local_20,0);
  cVar2 = QBrush::operator==((QBrush *)aQStack_90,(QBrush *)local_20);
  QBrush::~QBrush((QBrush *)local_20);
  if (cVar2 == '\0') {
    local_30 = local_50;
    puStack_28 = puStack_48;
    local_60 = puVar13;
    puStack_58 = param_2;
    local_40 = (undefined1  [8])puVar13;
    puStack_38 = param_2;
    if ((param_10 != '\0') &&
       (dVar14 = (double)QTextDocument::pageSize(*(QTextDocument **)(param_5 + 0x80)), dVar14 <= 0.0
       )) {
      QTextDocument::rootFrame(*(QTextDocument **)(param_5 + 0x80));
      lVar9 = FUN_002b3228();
      param_3 = 0.015625;
      local_30 = (double)(*(int *)(lVar9 + 0x10) - *(int *)(lVar9 + 0x24)) * 0.015625 -
                 (double)local_40;
      auVar16 = local_40;
    }
    QBrush::QBrush((QBrush *)aQStack_88,(QBrush *)aQStack_90);
    local_20 = (undefined1  [8])0x0;
    puStack_18 = (undefined8 *)0x0;
    local_10 = 0.0;
    puStack_8 = (undefined8 *)0x0;
    local_70 = puVar13;
    puStack_68 = param_2;
    FUN_002b195c(param_7,local_40,(QBrush *)aQStack_88,&local_70,(QBrush *)local_20);
    QBrush::~QBrush((QBrush *)aQStack_88);
  }
  local_70 = &QArrayData::shared_null;
  iVar4 = QTextBlock::position(param_9);
  iVar5 = QTextBlock::length(param_9);
  local_c0 = (QTextCursor *)0x0;
  local_b8 = 0;
  while( true ) {
    lVar9 = *(long *)(param_8 + 0xe);
    if (*(int *)(lVar9 + 4) <= (int)local_b8) break;
    pQVar1 = (QTextCursor *)(lVar9 + *(long *)(lVar9 + 0x10) + local_b8 * 0x18);
    iVar6 = QTextCursor::selectionStart(pQVar1);
    iVar6 = iVar6 - iVar4;
    iVar7 = QTextCursor::selectionEnd(pQVar1);
    iVar7 = iVar7 - iVar4;
    if ((iVar7 < 1 || iVar5 <= iVar6) || (iVar7 <= iVar6)) {
      cVar2 = QTextCursor::hasSelection(pQVar1);
      if (cVar2 == '\0') {
        cVar2 = QTextFormat::hasProperty((int)pQVar1 + 8);
        if (cVar2 != '\0') {
          iVar8 = QTextCursor::position(pQVar1);
          cVar2 = QTextBlock::contains(param_9,iVar8);
          if (cVar2 != '\0') {
            QTextCharFormat::QTextCharFormat((QTextCharFormat *)&puStack_18);
            iVar8 = QTextCursor::position(pQVar1);
            auVar20 = QTextLayout::lineForTextPosition(this,iVar8 - iVar4);
            _local_40 = auVar20;
            uVar3 = QTextLine::textStart((QTextLine *)local_40);
            local_20._0_4_ = uVar3;
            iVar8 = QTextLine::textLength((QTextLine *)local_40);
            if (iVar8 + local_20._0_4_ == iVar5 + -1) {
              iVar8 = iVar8 + 1;
            }
            local_20._4_4_ = iVar8;
            goto LAB_002b3ff0;
          }
        }
      }
    }
    else {
      QTextCharFormat::QTextCharFormat((QTextCharFormat *)&puStack_18);
      local_20._4_4_ = iVar7 - iVar6;
      local_20._0_4_ = iVar6;
LAB_002b3ff0:
      QTextFormat::operator=((QTextFormat *)&puStack_18,(QTextFormat *)(pQVar1 + 8));
      FUN_002a0870(&local_70,(QBrush *)local_20);
      QTextFormat::~QTextFormat((QTextFormat *)&puStack_18);
    }
    pQVar1 = pQVar1 + 8;
    if (-1 < iVar6 || iVar7 < 1) {
      pQVar1 = local_c0;
    }
    local_b8 = local_b8 + 1;
    local_c0 = pQVar1;
  }
  this_00 = *(QTextDocument **)(param_5 + 0x80);
  QTextBlock::blockFormat();
  lVar9 = QTextDocument::objectForFormat(this_00,(QTextFormat *)local_20);
  QTextFormat::~QTextFormat((QTextFormat *)local_20);
  if (lVar9 != 0) {
    QTextObject::format();
    QTextFormat::toListFormat();
    iVar6 = QTextFormat::intProperty((QTextFormat *)local_20,0x3000);
    QTextFormat::~QTextFormat((QTextFormat *)local_20);
    QTextFormat::~QTextFormat((QTextFormat *)local_40);
    if (iVar6 != 0) {
      FUN_002b297c(param_5,param_6,param_7,param_8,param_9,local_c0);
    }
  }
  pQVar11 = (QPen *)QPainter::pen(param_7);
  QPen::QPen((QPen *)local_40,pQVar11);
  plVar12 = (long *)QPalette::brush((QPalette *)(param_8 + 2),4,6);
  QPainter::setPen(param_7,(QColor *)(*plVar12 + 8));
  cVar2 = FUN_002bbf60((QRectF *)(param_8 + 6));
  if (cVar2 == '\0') {
    local_20 = *(undefined1 (*) [8])(param_5 + 0xd0);
    puStack_18 = *(undefined8 **)(param_5 + 0xd8);
    local_10 = *(double *)(param_5 + 0xe0);
    puStack_8 = *(undefined8 **)(param_5 + 0xe8);
  }
  else {
    local_20 = (undefined1  [8])
               QRectF::operator&((QRectF *)(param_8 + 6),(QRectF *)(param_5 + 0xd0));
    puStack_18 = (undefined8 *)auVar16;
    local_10 = param_3;
    puStack_8 = puVar17;
  }
  QTextLayout::draw(this,param_7,param_6,(QVector *)&local_70,(QRectF *)local_20);
  iVar6 = *param_8;
  if ((iVar6 < iVar4) || (iVar4 + iVar5 <= iVar6)) {
    if (-2 < iVar6) goto LAB_002b4280;
    QTextLayout::preeditAreaText();
    iVar5 = *(int *)((long)local_20 + 4);
    FUN_001f37ac((QBrush *)local_20);
    if (iVar5 == 0) goto LAB_002b4280;
  }
  iVar5 = *param_8;
  if (iVar5 < -1) {
    iVar4 = QTextLayout::preeditAreaPosition(this);
    iVar4 = iVar4 - (iVar5 + 2);
  }
  else {
    iVar4 = iVar5 - iVar4;
  }
  QTextLayout::drawCursor(this,param_7,param_6,iVar4,*(int *)(param_5 + 0x98));
LAB_002b4280:
  iVar4 = (int)aQStack_80;
  cVar2 = QTextFormat::hasProperty(iVar4);
  if (cVar2 != '\0') {
    _local_20 = QTextFormat::lengthProperty(iVar4);
    dVar14 = local_50;
    dVar18 = (double)FUN_002bbf84(local_50,(QBrush *)local_20);
    plVar12 = (long *)QPalette::brush((QPalette *)(param_8 + 2),4);
    QPainter::setPen(param_7,(QColor *)(*plVar12 + 8));
    iVar4 = QTextBlock::length(param_9);
    if (iVar4 == 1) {
      param_4 = (undefined8 *)((double)param_4 * 0.5);
    }
    puStack_18 = (undefined8 *)((double)param_4 + (double)param_2);
    local_10 = (double)puVar13 + dVar14 * 0.5;
    local_20 = (undefined1  [8])(local_10 - dVar18 * 0.5);
    local_10 = local_10 + dVar18 * 0.5;
    puStack_8 = puStack_18;
    QPainter::drawLines(param_7,(QLineF *)local_20,1);
  }
  QPainter::setPen(param_7,(QPen *)local_40);
  QPen::~QPen((QPen *)local_40);
  FUN_0029076c((QVector *)&local_70);
  QBrush::~QBrush((QBrush *)aQStack_90);
  QTextFormat::~QTextFormat((QTextFormat *)aQStack_80);
  return;
}

