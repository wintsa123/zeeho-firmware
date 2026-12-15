// 功能：SpSetupSlider::changeColor：记录 isChangeColor 标志，并据其把偏移 0x34、0x38 的两个 QLabel 样式设为白色或 rgb(235,179,79) 金黄色。
// 名称：changeColor
// 地址：0x41fea930
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpSetupSlider::changeColor(bool) */

void __thiscall SpSetupSlider::changeColor(SpSetupSlider *this,bool param_1)

{
  QString *pQVar1;
  uint uStack_14;

  uStack_14 = (uint)param_1;
  pQVar1 = *(QString **)(this + 0x34);
  this[0x24] = (SpSetupSlider)param_1;
  if (uStack_14 == 0) {
    QString::QString((QString *)&uStack_14,"QLabel{font-size:24px;color:rgb(255,255,255);}");
    QWidget::setStyleSheet(pQVar1);
    QString::~QString((QString *)&uStack_14);
    pQVar1 = *(QString **)(this + 0x38);
    QString::QString((QString *)&uStack_14,"QLabel{font-size:24px;color:rgb(255,255,255);}");
    QWidget::setStyleSheet(pQVar1);
  }
  else {
    QString::QString((QString *)&uStack_14,"QLabel{font-size:24px;color:rgb(235,179,79);}");
    QWidget::setStyleSheet(pQVar1);
    QString::~QString((QString *)&uStack_14);
    pQVar1 = *(QString **)(this + 0x38);
    QString::QString((QString *)&uStack_14,"QLabel{font-size:24px;color:rgb(235,179,79);}");
    QWidget::setStyleSheet(pQVar1);
  }
  QString::~QString((QString *)&uStack_14);
  return;
}
