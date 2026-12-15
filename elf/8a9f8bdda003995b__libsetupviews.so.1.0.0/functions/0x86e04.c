// 功能：StringWheelWidget::itemHeight：用当前字体 QFontMetrics::height() 加 10 像素作为单项高度。
// 名称：itemHeight
// 地址：0x86e04
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* StringWheelWidget::itemHeight() const */

int StringWheelWidget::itemHeight(void)

{
  int in_r0;
  int iVar1;
  QFontMetrics aQStack_14 [8];

  QFontMetrics::QFontMetrics(aQStack_14,(QFont *)(*(int *)(in_r0 + 0x14) + 0x28));
  iVar1 = QFontMetrics::height();
  QFontMetrics::~QFontMetrics(aQStack_14);
  return iVar1 + 10;
}
