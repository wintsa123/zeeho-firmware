// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTextDocument::findBlock、QTextBlock::isValid、QTextDocument::documentLayout、QTextBlock::layout、QTextBlock::position，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4190a1b4
// 地址：0x4190a1b4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

float FUN_4190a1b4(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint in_fpscr;
  float extraout_s0;
  float fVar5;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  QFontMetrics local_64 [4];
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [4];
  int local_54;
  float local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;

  piVar4 = *(int **)(param_1 + 4);
  QTextDocument::findBlock((int)auStack_60);
  iVar1 = QTextBlock::isValid();
  if (iVar1 == 0) {
    local_50 = 0.0;
  }
  else {
    QTextDocument::documentLayout();
    QTextBlock::layout();
    (**(code **)(*piVar4 + 0x3c))(piVar4,auStack_60);
    local_50 = extraout_s0;
    local_4c = extraout_s1;
    local_48 = extraout_s2;
    local_44 = extraout_s3;
    iVar1 = QTextBlock::position();
    param_2 = param_2 - iVar1;
    if (*(int *)(param_1 + 0x9c) != 0) {
      iVar1 = QTextLayout::preeditAreaPosition();
      if (param_2 == iVar1) {
        param_2 = param_2 + *(int *)(param_1 + 0x9c);
      }
      else if (iVar1 < param_2) {
        QTextLayout::preeditAreaText();
        param_2 = param_2 + *(int *)((int)local_50 + 4);
        FUN_4186e0ca((QVariant *)&local_50);
      }
    }
    QTextLayout::lineForTextPosition((int)auStack_58);
    local_64[0] = (QFontMetrics)0x0;
    QObject::property((char *)&local_50);
    uVar2 = QVariant::toInt((bool *)&local_50);
    QVariant::~QVariant((QVariant *)&local_50);
    if (local_64[0] == (QFontMetrics)0x0) {
      uVar2 = 1;
    }
    VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
    fVar5 = extraout_s0;
    if (local_54 != 0) {
      local_50 = (float)param_2;
      fVar5 = (float)QTextLine::cursorToX(auStack_58,(QVariant *)&local_50,0);
      if (*(char *)(param_1 + 0x98) != '\0') {
        iVar1 = QTextLine::textLength();
        iVar3 = QTextLine::textStart();
        if (param_2 < iVar1 - iVar3) {
          local_50 = (float)(param_2 + 1);
          QTextLine::cursorToX(auStack_58,(QVariant *)&local_50,0);
        }
        else {
          QTextBlock::layout();
          QTextLayout::font();
          QFontMetrics::QFontMetrics(local_64,(QFont *)&local_50);
          uVar2 = QFontMetrics::width(local_64,0x20);
          QFontMetrics::~QFontMetrics(local_64);
          VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
          QFont::~QFont((QFont *)&local_50);
        }
      }
      QTextLine::y();
      fVar5 = extraout_s0 + fVar5;
      QTextLine::height();
    }
    local_50 = fVar5;
  }
  return local_50;
}
