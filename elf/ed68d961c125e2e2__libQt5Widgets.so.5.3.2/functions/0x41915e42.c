// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidgetTextControl::document、QTextDocument::documentLayout、FUN_41917778、QPlainTextDocumentLayout::priv、QTextDocument::documentMargin，操作全局量 LAB_41916038、LAB_41916076，根据条件分支处理，包含循环遍历。
// 名称：FUN_41915e42
// 地址：0x41915e42
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41915e42(int param_1)

{
  undefined1 uVar1;
  QPlainTextDocumentLayout *this;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint in_fpscr;
  float fVar9;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s1;
  float extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  float extraout_s3;
  float extraout_s3_00;
  float fVar10;
  float fVar11;
  undefined8 local_50;
  undefined1 auStack_48 [8];
  float local_40;
  float local_3c;
  undefined4 local_38;
  float local_34;

  iVar8 = *(int *)(param_1 + 4);
  QWidgetTextControl::document(*(QWidgetTextControl **)(param_1 + 0x18c));
  QTextDocument::documentLayout();
  this = (QPlainTextDocumentLayout *)FUN_41917778();
  iVar2 = QPlainTextDocumentLayout::priv(this);
  uVar1 = *(undefined1 *)(iVar2 + 0x65);
  iVar2 = QPlainTextDocumentLayout::priv(this);
  *(undefined1 *)(iVar2 + 0x65) = 1;
  fVar9 = (float)QTextDocument::documentMargin();
  uVar5 = *(byte *)(param_1 + 0x1a8) & 4;
  if (((*(byte *)(param_1 + 0x1a8) & 4) == 0) && (iVar2 = FUN_418739be(iVar8,0xf), iVar2 != 0)) {
    QTextDocument::lastBlock();
    iVar2 = *(int *)(*(int *)(param_1 + 0x150) + 0x14);
    fVar10 = (float)VectorSignedToFloat((*(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14)) + 1,
                                        (byte)(in_fpscr >> 0x16) & 3);
    fVar11 = 0.0;
    fVar9 = (fVar10 - fVar9) - 1.0;
    while (iVar2 = QTextBlock::isValid(), iVar2 != 0) {
      iVar2 = QTextBlock::isVisible();
      if (iVar2 != 0) {
        (**(code **)(*(int *)this + 0x44))(this,&local_50);
        fVar11 = fVar11 + extraout_s3;
        local_40 = extraout_s0;
        local_3c = extraout_s1;
        local_38 = extraout_s2;
        local_34 = extraout_s3;
        QTextBlock::layout();
        iVar2 = QTextLayout::lineCount();
        if (fVar9 < fVar11) {
          iVar8 = 0;
          goto LAB_41916038;
        }
        uVar5 = uVar5 + iVar2;
      }
      QTextBlock::previous();
      local_50._0_4_ = local_40;
      local_50._4_4_ = local_3c;
    }
LAB_41916076:
    iVar2 = QTextDocument::lineCount();
    uVar7 = iVar2 - uVar5 & ~((int)(iVar2 - uVar5) >> 0x1f);
  }
  else {
    iVar2 = QTextDocument::lineCount();
    iVar4 = *(int *)(*(int *)(param_1 + 0x150) + 0x14);
    iVar6 = *(int *)(iVar4 + 0x1c);
    iVar4 = *(int *)(iVar4 + 0x14);
    QFontMetrics::QFontMetrics((QFontMetrics *)&local_40,(QFont *)(*(int *)(iVar8 + 0x14) + 0x28));
    uVar3 = QFontMetrics::lineSpacing();
    uVar7 = iVar2 - 1U & ~((int)(iVar2 - 1U) >> 0x1f);
    uVar5 = __aeabi_idiv((iVar6 - iVar4) + 1,uVar3);
    QFontMetrics::~QFontMetrics((QFontMetrics *)&local_40);
  }
  local_50 = (**(code **)(*(int *)this + 0x3c))(this);
  QAbstractSlider::setRange(*(QAbstractSlider **)(param_1 + 0x134),0,uVar7);
  QAbstractSlider::setPageStep(*(QAbstractSlider **)(param_1 + 0x134),uVar5);
  QPlainTextEdit::firstVisibleBlock();
  iVar2 = QTextBlock::isValid();
  if (iVar2 != 0) {
    QTextBlock::firstLineNumber();
  }
  FUN_418c3812(&local_40,*(undefined4 *)(param_1 + 0x134));
  QAbstractSlider::setValue(*(int *)(param_1 + 0x134));
  FUN_418c382c(&local_40);
  iVar2 = *(int *)(*(int *)(param_1 + 0x150) + 0x14);
  QAbstractSlider::setRange
            (*(QAbstractSlider **)(param_1 + 0x130),0,
             (int)(float)local_50 - ((*(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10)) + 1));
  iVar2 = *(int *)(*(int *)(param_1 + 0x150) + 0x14);
  QAbstractSlider::setPageStep
            (*(QAbstractSlider **)(param_1 + 0x130),
             (*(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10)) + 1);
  iVar2 = QPlainTextDocumentLayout::priv(this);
  *(undefined1 *)(iVar2 + 0x65) = uVar1;
  uVar3 = QAbstractSlider::value(*(QAbstractSlider **)(param_1 + 0x134));
  FUN_419151bc(param_1,uVar3,0);
  return;
LAB_41916038:
  if (iVar2 <= iVar8) goto LAB_41916076;
  QTextLayout::lineAt((int)auStack_48);
  QTextLine::naturalTextRect();
  local_40 = extraout_s0_00;
  local_3c = extraout_s1_00;
  local_38 = extraout_s2_00;
  local_34 = extraout_s3_00;
  if (fVar11 - fVar9 <= extraout_s1_00) {
    uVar5 = uVar5 + (iVar2 - iVar8);
    goto LAB_41916076;
  }
  iVar8 = iVar8 + 1;
  goto LAB_41916038;
}
