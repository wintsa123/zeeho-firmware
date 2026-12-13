// 功能：功能未能确认；可见对 QTextBlock::blockFormat、QTextCursor::QTextCursor 的调用。
// rea decompile_all
// name: FUN_002b297c
// address: 0x2b297c
// body: available
// range: 0x2b297c-0x2b2fdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b297c(undefined1 param_1 [16],double param_2,undefined1 param_3 [16],double param_4,
                 long param_5,double *param_6,QPainter *param_7,long param_8,QTextBlock *param_9,
                 QTextFormat *param_10)

{
  byte bVar1;
  byte bVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  QAbstractTextDocumentLayout *this;
  long lVar8;
  QPaintDevice *pQVar9;
  QTextBlock *pQVar10;
  QTextLayout *this_00;
  undefined8 uVar11;
  QTextCursor *this_01;
  QBrush *pQVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  int local_114;
  QFontMetrics aQStack_108 [8];
  undefined8 *local_100;
  QBrush aQStack_f8 [8];
  QTextLayout aQStack_f0 [8];
  undefined8 *local_e8;
  QTextFormat aQStack_e0 [16];
  QTextFormat aQStack_d0 [16];
  undefined8 *local_c0;
  undefined4 local_b8;
  QTextFormat aQStack_b0 [16];
  undefined1 local_a0 [16];
  double local_90;
  double local_88;
  undefined1 local_80 [16];
  undefined8 *local_70;
  double local_68;
  undefined8 *local_60;
  double local_58;
  double local_50;
  double local_48;
  undefined8 local_40;
  double local_38;
  undefined8 *local_20;
  double local_18;
  double local_10;
  double local_8;
  
  this = *(QAbstractTextDocumentLayout **)(param_5 + 8);
  QTextBlock::blockFormat();
  QTextCursor::QTextCursor((QTextCursor *)&local_20,param_9);
  QTextCursor::charFormat();
  QTextCursor::~QTextCursor((QTextCursor *)&local_20);
  QTextCharFormat::font();
  lVar8 = QAbstractTextDocumentLayout::paintDevice(this);
  if (lVar8 != 0) {
    pQVar9 = (QPaintDevice *)QAbstractTextDocumentLayout::paintDevice(this);
    QFont::QFont((QFont *)&local_20,(QFont *)&local_c0,pQVar9);
    uVar4 = local_b8;
    puVar3 = local_c0;
    local_c0 = local_20;
    local_20 = puVar3;
    local_b8 = local_18._0_4_;
    local_18 = (double)CONCAT44(local_18._4_4_,uVar4);
    QFont::~QFont((QFont *)&local_20);
  }
  QFontMetrics::QFontMetrics(aQStack_108,(QFont *)&local_c0);
  pQVar10 = (QTextBlock *)
            QTextDocument::objectForFormat(*(QTextDocument **)(param_5 + 0x80),aQStack_e0);
  QTextObject::format();
  QTextFormat::toListFormat();
  QTextFormat::~QTextFormat((QTextFormat *)&local_20);
  local_114 = QTextFormat::intProperty(aQStack_b0,0x3000);
  local_100 = &QArrayData::shared_null;
  cVar5 = QTextFormat::hasProperty((int)aQStack_e0);
  if (cVar5 != '\0') {
    local_114 = QTextFormat::intProperty(aQStack_e0,0x3000);
  }
  this_00 = (QTextLayout *)QTextBlock::layout(param_9);
  iVar6 = QTextLayout::lineCount(this_00);
  if (iVar6 == 0) goto switchD_002b2bd0_default;
  local_a0 = QTextLayout::lineAt(this_00,0);
  dVar13 = (double)QTextLayout::position(this_00);
  param_2 = param_6[1] + param_2;
  dVar14 = *param_6;
  local_20 = (undefined8 *)(dVar14 + dVar13);
  local_18 = param_2;
  uVar11 = FUN_001fa22c((QTextCursor *)&local_20);
  local_90 = (double)(int)uVar11;
  local_88 = (double)(int)((ulong)uVar11 >> 0x20);
  uVar7 = QTextBlock::textDirection(param_9);
  local_60 = (undefined8 *)QTextLine::naturalTextRect((QTextLine *)local_a0);
  local_58 = param_2;
  local_20 = local_60;
  local_18 = param_2;
  local_10 = dVar14;
  local_8 = param_4;
  uVar11 = FUN_001fa22c((QRectF *)&local_60);
  local_40 = (double)(int)uVar11;
  local_38 = (double)(int)((ulong)uVar11 >> 0x20);
  FUN_002bbf18(&local_90,(QBrush *)&local_40);
  if (uVar7 == 1) {
    local_90 = local_90 + local_10;
  }
  switch(local_114 + 8) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
    QTextList::itemText(pQVar10);
    puVar3 = local_100;
    local_100 = local_20;
    local_20 = puVar3;
    FUN_001f37ac((QTextCursor *)&local_20);
    iVar6 = QFontMetrics::horizontalAdvance(aQStack_108,(QString *)&local_100,-1);
    dVar14 = (double)iVar6;
    iVar6 = QFontMetrics::height(aQStack_108);
    dVar13 = (double)iVar6;
    break;
  case 5:
  case 6:
  case 7:
    iVar6 = QFontMetrics::lineSpacing(aQStack_108);
    dVar14 = (double)(iVar6 / 3);
    dVar13 = dVar14;
    break;
  default:
    goto switchD_002b2bd0_default;
  }
  local_60 = (undefined8 *)local_90;
  local_58 = local_88;
  local_50 = dVar14;
  local_48 = dVar13;
  iVar6 = QFontMetrics::horizontalAdvance(aQStack_108,0x20);
  dVar15 = (double)iVar6;
  if (uVar7 == 0) {
    dVar15 = -dVar15 - dVar14;
  }
  iVar6 = QFontMetrics::height(aQStack_108);
  local_60 = (undefined8 *)((double)local_60 + dVar15);
  local_58 = local_58 + ((double)(iVar6 / 2) - dVar13 * 0.5);
  QPainter::save(param_7);
  QPainter::setRenderHint(param_7,1,1);
  if (param_10 == (QTextFormat *)0x0) {
    QTextFormat::brushProperty(aQStack_d0,0x821);
    QBrush::QBrush((QBrush *)&local_20,0);
    cVar5 = QBrush::operator==((QBrush *)&local_40,(QBrush *)&local_20);
    QBrush::~QBrush((QBrush *)&local_20);
    if (cVar5 != '\0') {
      pQVar12 = (QBrush *)QPalette::brush((QPalette *)(param_8 + 8),4,6);
      QBrush::operator=((QBrush *)&local_40,pQVar12);
    }
    QPen::QPen((QPen *)0x0,(QTextCursor *)&local_20,(QBrush *)&local_40,1,0x10,0x40);
    QPainter::setPen(param_7,(QPen *)&local_20);
    QPen::~QPen((QPen *)&local_20);
    this_01 = (QTextCursor *)&local_40;
  }
  else {
    QTextFormat::brushProperty(param_10,0x821);
    QPen::QPen((QPen *)0x0,(QTextCursor *)&local_20,(QBrush *)&local_40,1,0x10,0x40);
    QPainter::setPen(param_7,(QPen *)&local_20);
    QPen::~QPen((QPen *)&local_20);
    QBrush::~QBrush((QBrush *)&local_40);
    QTextFormat::brushProperty(param_10,0x820);
    QPainter::fillRect(param_7,(QRectF *)&local_60,(QBrush *)&local_20);
    this_01 = (QTextCursor *)&local_20;
  }
  QBrush::~QBrush((QBrush *)this_01);
  pQVar12 = (QBrush *)QPalette::brush((QPalette *)(param_8 + 8),4,6);
  QBrush::QBrush(aQStack_f8,pQVar12);
  switch(local_114 + 8) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
    pQVar9 = (QPaintDevice *)QAbstractTextDocumentLayout::paintDevice(this);
    QTextLayout::QTextLayout(aQStack_f0,(QString *)&local_100,(QFont *)&local_c0,pQVar9);
    QTextLayout::setCacheEnabled(aQStack_f0,true);
    QTextOption::QTextOption((QTextOption *)&local_40,0x11);
    bVar1 = local_40._1_1_ & 0x80;
    bVar2 = local_40._1_1_ & 0x1f;
    local_40._0_2_ = CONCAT11(bVar1 | bVar2 | (byte)((uVar7 & 3) << 5),local_40._0_1_);
    QTextLayout::setTextOption(aQStack_f0,(QTextOption *)&local_40);
    QTextLayout::beginLayout(aQStack_f0);
    local_80 = QTextLayout::createLine(aQStack_f0);
    if (local_80._8_8_ != 0) {
      QTextLine::setLeadingIncluded((QTextLine *)local_80,true);
    }
    QTextLayout::endLayout(aQStack_f0);
    local_20 = (undefined8 *)0x0;
    local_18 = 0.0;
    local_e8 = &QArrayData::shared_null;
    local_70 = local_60;
    local_10 = 0.0;
    local_8 = 0.0;
    local_68 = local_88;
    QTextLayout::draw(aQStack_f0,param_7,(QPointF *)&local_70,(QVector *)&local_e8,
                      (QRectF *)&local_20);
    FUN_0029076c((QVector *)&local_e8);
    QTextOption::~QTextOption((QTextOption *)&local_40);
    QTextLayout::~QTextLayout(aQStack_f0);
    break;
  case 5:
    QPainter::fillRect(param_7,(QRectF *)&local_60,aQStack_f8);
    break;
  case 6:
    QPen::QPen((QPen *)0x0,(QTextCursor *)&local_20,aQStack_f8,1,0x10,0x40);
    QPainter::setPen(param_7,(QPen *)&local_20);
    QPen::~QPen((QPen *)&local_20);
    local_18 = local_58 + 0.5;
    local_20 = (undefined8 *)((double)local_60 + 0.5);
    local_10 = local_50;
    local_8 = local_48;
    goto LAB_002b2fb0;
  case 7:
    QPainter::setBrush(param_7,aQStack_f8);
    QPainter::setPen(param_7,0);
LAB_002b2fb0:
    QPainter::drawEllipse((QRectF *)param_7);
  }
  QPainter::restore(param_7);
  QBrush::~QBrush(aQStack_f8);
switchD_002b2bd0_default:
  FUN_001f37ac((QString *)&local_100);
  QTextFormat::~QTextFormat(aQStack_b0);
  QFontMetrics::~QFontMetrics(aQStack_108);
  QFont::~QFont((QFont *)&local_c0);
  QTextFormat::~QTextFormat(aQStack_d0);
  QTextFormat::~QTextFormat(aQStack_e0);
  return;
}

