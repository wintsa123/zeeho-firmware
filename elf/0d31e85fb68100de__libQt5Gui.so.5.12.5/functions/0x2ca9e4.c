// 功能：功能未能确认；可见对 Qt::mightBeRichText、QTextDocument::QTextDocument 的调用。
// rea decompile_all
// name: FUN_002ca9e4
// address: 0x2ca9e4
// body: available
// range: 0x2ca9e4-0x2caec3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ca9e4(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 long param_5,QPointF *param_6,QPainter *param_7,QColor *param_8)

{
  QString *pQVar1;
  QArrayData *pQVar2;
  QTextCursor *pQVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  long *plVar7;
  QTextCursor *this;
  QArrayData *pQVar8;
  double dVar9;
  undefined8 uVar10;
  double dVar11;
  undefined1 auVar12 [16];
  undefined8 local_90;
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [8];
  QTextLayout aQStack_58 [8];
  undefined1 local_50 [16];
  undefined8 local_40;
  double dStack_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  QArrayData *local_8;
  
  bVar4 = *(byte *)(param_5 + 0xe0) & 0xc;
  pQVar1 = (QString *)(param_5 + 8);
  if ((bVar4 == 4) || ((bVar4 == 8 && (cVar5 = Qt::mightBeRichText(pQVar1), cVar5 != '\0')))) {
    QTextDocument::QTextDocument((QTextDocument *)local_50,(QObject *)0x0);
    local_90 = QString::fromLatin1_helper("body { color: rgba(%1, %2, %3, %4%) }",0x25);
    iVar6 = QColor::red(param_8);
    QString::number(iVar6,10);
    QString::arg(auStack_80,&local_90,auStack_88,0,0x20);
    iVar6 = QColor::green(param_8);
    QString::number(iVar6,10);
    QString::arg(auStack_70,auStack_80,auStack_78,0,0x20);
    iVar6 = QColor::blue(param_8);
    QString::number(iVar6,10);
    QString::arg(auStack_60,auStack_70,auStack_68,0,0x20);
    iVar6 = QColor::alpha(param_8);
    QString::number(iVar6,10);
    QString::arg((QString *)&local_40,auStack_60,aQStack_58,0,0x20);
    QTextDocument::setDefaultStyleSheet((QTextDocument *)local_50,(QString *)&local_40);
    FUN_001f37ac((QString *)&local_40);
    FUN_001f37ac(aQStack_58);
    FUN_001f37ac(auStack_60);
    FUN_001f37ac(auStack_68);
    FUN_001f37ac(auStack_70);
    FUN_001f37ac(auStack_78);
    FUN_001f37ac(auStack_80);
    FUN_001f37ac(auStack_88);
    FUN_001f37ac(&local_90);
    QTextDocument::setDefaultFont((QTextDocument *)local_50,(QFont *)(param_5 + 0x10));
    QTextDocument::setDocumentMargin((QTextDocument *)local_50,0.0);
    QTextDocument::setPlainText((QTextDocument *)local_50,pQVar1);
    if (0.0 <= *(double *)(param_5 + 0x20)) {
      QTextDocument::setTextWidth((QTextDocument *)local_50,*(double *)(param_5 + 0x20));
    }
    else {
      QTextDocument::adjustSize();
    }
    QTextDocument::setDefaultTextOption((QTextDocument *)local_50,(QTextOption *)(param_5 + 0xc0));
    QPainter::save(param_7);
    QPainter::translate(param_7,param_6);
    local_40 = CONCAT44(local_40._4_4_,0xffffffff);
    QPalette::QPalette((QPalette *)&dStack_38);
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    uStack_10 = 0;
    local_8 = (QArrayData *)&QArrayData::shared_null;
    QBrush::QBrush((QBrush *)aQStack_58,param_8,1);
    QPalette::setBrush((QPalette *)&dStack_38,5,6,aQStack_58);
    QBrush::~QBrush((QBrush *)aQStack_58);
    plVar7 = (long *)QTextDocument::documentLayout((QTextDocument *)local_50);
    (**(code **)(*plVar7 + 0x60))(plVar7,param_7,(QString *)&local_40);
    QPainter::restore(param_7);
    uVar10 = QTextDocument::size((QTextDocument *)local_50);
    *(undefined8 *)(param_5 + 0x28) = uVar10;
    *(undefined8 *)(param_5 + 0x30) = param_2;
    cVar5 = FUN_001f3758(local_8);
    pQVar8 = local_8;
    if (cVar5 == '\0') {
      pQVar3 = (QTextCursor *)
               (local_8 + *(long *)(local_8 + 0x10) + (long)*(int *)(local_8 + 4) * 0x18);
      for (this = (QTextCursor *)(local_8 + *(long *)(local_8 + 0x10)); this != pQVar3;
          this = this + 0x18) {
        QTextFormat::~QTextFormat((QTextFormat *)(this + 8));
        QTextCursor::~QTextCursor(this);
      }
      QArrayData::deallocate(pQVar8,0x18,8);
    }
    QPalette::~QPalette((QPalette *)&dStack_38);
    QTextDocument::~QTextDocument((QTextDocument *)local_50);
  }
  else {
    QTextLayout::QTextLayout(aQStack_58);
    QTextLayout::setText(aQStack_58,pQVar1);
    QTextLayout::setFont(aQStack_58,(QFont *)(param_5 + 0x10));
    QTextLayout::setTextOption(aQStack_58,(QTextOption *)(param_5 + 0xc0));
    QTextLayout::setCacheEnabled(aQStack_58,true);
    QTextLayout::beginLayout(aQStack_58);
    dVar11 = 0.0;
    while( true ) {
      auVar12 = QTextLayout::createLine(aQStack_58);
      local_50 = auVar12;
      if (auVar12._8_8_ == 0) break;
      QTextLine::setLeadingIncluded((QTextLine *)local_50,true);
      dVar9 = *(double *)(param_5 + 0x20);
      if (*(double *)(param_5 + 0x20) < 0.0) {
        dVar9 = 8388607.0;
      }
      QTextLine::setLineWidth((QTextLine *)local_50,dVar9);
      local_40 = 0;
      dStack_38 = dVar11;
      QTextLine::setPosition((QTextLine *)local_50,(QPointF *)&local_40);
      dVar9 = (double)QTextLine::height((QTextLine *)local_50);
      dVar11 = dVar11 + dVar9;
      dVar9 = (double)QTextLine::leading((QTextLine *)local_50);
      if (dVar9 < 0.0) {
        dVar9 = (double)QTextLine::leading((QTextLine *)local_50);
        dVar11 = dVar11 + (double)(int)dVar9;
      }
    }
    QTextLayout::endLayout(aQStack_58);
    local_40 = QTextLayout::boundingRect(aQStack_58);
    *(undefined8 *)(param_5 + 0x28) = param_3;
    *(undefined8 *)(param_5 + 0x30) = param_4;
    dStack_38 = (double)param_2;
    local_30 = param_3;
    local_28 = param_4;
    QPainter::setPen(param_7,param_8);
    local_50._0_8_ = &QArrayData::shared_null;
    local_40 = 0;
    dStack_38 = 0.0;
    local_30 = 0;
    local_28 = 0;
    QTextLayout::draw(aQStack_58,param_7,param_6,(QVector *)local_50,(QRectF *)&local_40);
    cVar5 = FUN_001f3758(local_50._0_8_);
    uVar10 = local_50._0_8_;
    if (cVar5 == '\0') {
      pQVar2 = (QArrayData *)
               (local_50._0_8_ +
               *(long *)(local_50._0_8_ + 0x10) + (long)*(int *)(local_50._0_8_ + 4) * 0x18);
      for (pQVar8 = (QArrayData *)(local_50._0_8_ + *(long *)(local_50._0_8_ + 0x10));
          pQVar8 != pQVar2; pQVar8 = pQVar8 + 0x18) {
        QTextFormat::~QTextFormat((QTextFormat *)(pQVar8 + 8));
      }
      QArrayData::deallocate((QArrayData *)uVar10,0x18,8);
    }
    QTextLayout::~QTextLayout(aQStack_58);
  }
  return;
}

