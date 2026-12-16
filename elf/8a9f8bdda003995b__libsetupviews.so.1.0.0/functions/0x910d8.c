// 功能：SetupBongiovi：更新 Label。
// 名称：updateLabel
// 地址：0x910d8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBongiovi::updateLabel(int) */

void SetupBongiovi::updateLabel(int param_1)

{
  int in_r1;
  QString *pQVar1;
  QString aQStack_14 [8];

  pQVar1 = *(QString **)(param_1 + 0x24);
  if (pQVar1 != (QString *)0x0) {
    QString::number((int)aQStack_14,in_r1);
    QLabel::setText(pQVar1);
    QString::~QString(aQStack_14);
  }
  return;
}
