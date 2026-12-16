// 功能：SpRollingText：设置 FontSize。
// 名称：setFontSize
// 地址：0x41fec408
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpRollingText::setFontSize(int) */

void __thiscall SpRollingText::setFontSize(SpRollingText *this,int param_1)

{
  SpRollingText *pSStack_18;
  int iStack_14;

  pSStack_18 = this;
  iStack_14 = param_1;
  QFont::QFont((QFont *)&pSStack_18,(QFont *)(*(int *)(this + 0x14) + 0x28));
  QFont::setPixelSize((int)&pSStack_18);
  QWidget::setFont((QFont *)this);
  *(int *)(this + 0x38) = param_1;
  QFont::~QFont((QFont *)&pSStack_18);
  return;
}
