// 功能：调用 QAbstractTextDocumentLayout::documentSizeChanged 处理状态变化。
// 名称：layoutBlock
// 地址：0x41913de4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextDocumentLayout::layoutBlock(QTextBlock const&) */

void __thiscall
QPlainTextDocumentLayout::layoutBlock(QPlainTextDocumentLayout *this,QTextBlock *param_1)

{
  QTextOption *pQVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint in_fpscr;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 local_74;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  undefined8 local_5c;
  QTextOption aQStack_54 [8];
  uint local_4c;

  iVar6 = *(int *)(this + 4);
  QAbstractTextDocumentLayout::document();
  fVar7 = (float)QTextDocument::documentMargin();
  pQVar1 = (QTextOption *)QTextBlock::layout();
  QTextDocument::defaultTextOption();
  QTextLayout::setTextOption(pQVar1);
  if ((local_4c & 4) == 0) {
    local_74 = 0;
  }
  else {
    QTextBlock::charFormat();
    QTextCharFormat::font();
    QFontMetrics::QFontMetrics((QFontMetrics *)&local_6c,(QFont *)&local_5c);
    QFont::~QFont((QFont *)&local_5c);
    QTextFormat::~QTextFormat((QTextFormat *)&local_64);
    local_74 = QFontMetrics::width((QFontMetrics *)&local_6c,0x21b5);
    QFontMetrics::~QFontMetrics((QFontMetrics *)&local_6c);
  }
  fVar11 = 0.0;
  QTextLayout::beginLayout();
  fVar8 = *(float *)(iVar6 + 0x50);
  fVar10 = (float)VectorSignedToFloat(local_74,(byte)(in_fpscr >> 0x16) & 3);
  if (fVar8 <= 0.0) {
    fVar8 = 2.1474836e+09;
  }
  fVar12 = fVar11;
  while (QTextLayout::createLine(), local_60 != 0.0) {
    QTextLine::setLeadingIncluded(SUB41((QTextFormat *)&local_64,0));
    QTextLine::setLineWidth(fVar8 - (fVar10 + fVar7 + fVar7));
    local_5c._0_4_ = fVar7;
    local_5c._4_4_ = fVar11;
    QTextLine::setPosition((QPointF *)&local_64);
    fVar9 = (float)QTextLine::height();
    fVar11 = fVar11 + fVar9;
    fVar9 = (float)QTextLine::naturalTextWidth();
    fVar9 = fVar7 + fVar7 + fVar9;
    if (fVar12 < fVar9) {
      fVar12 = fVar9;
    }
  }
  QTextLayout::endLayout();
  iVar2 = QTextDocument::lineCount();
  iVar3 = QTextBlock::isVisible();
  if (iVar3 != 0) {
    QTextLayout::lineCount();
  }
  QTextBlock::setLineCount((int)param_1);
  iVar3 = QTextDocument::lineCount();
  if (fVar12 <= *(float *)(iVar6 + 0x54)) {
    iVar5 = QTextBlock::blockNumber();
    if ((iVar5 == *(int *)(iVar6 + 0x58)) && (fVar12 < *(float *)(iVar6 + 0x54))) {
      QTextDocument::firstBlock();
      *(undefined4 *)(iVar6 + 0x54) = 0;
      local_64 = 0.0;
      local_60 = 0.0;
      while (iVar5 = QTextBlock::isValid(), iVar5 != 0) {
        fVar7 = (float)blockWidth((QTextBlock *)this);
        if (*(float *)(iVar6 + 0x54) < fVar7) {
          *(float *)(iVar6 + 0x54) = fVar7;
          local_64 = local_6c;
          local_60 = local_68;
        }
        QTextBlock::next();
        local_6c = (float)local_5c;
        local_68 = local_5c._4_4_;
      }
      iVar5 = QTextBlock::isValid();
      if (iVar5 != 0) goto LAB_41913f3a;
    }
    if (iVar2 == iVar3) goto LAB_41913fe4;
  }
  else {
    *(float *)(iVar6 + 0x54) = fVar12;
LAB_41913f3a:
    uVar4 = QTextBlock::blockNumber();
    *(undefined4 *)(iVar6 + 0x58) = uVar4;
  }
  if (*(char *)(iVar6 + 0x65) == '\0') {
    local_5c = (**(code **)(*(int *)this + 0x3c))(this);
    QAbstractTextDocumentLayout::documentSizeChanged((QSizeF *)this);
  }
LAB_41913fe4:
  QTextOption::~QTextOption(aQStack_54);
  return;
}
