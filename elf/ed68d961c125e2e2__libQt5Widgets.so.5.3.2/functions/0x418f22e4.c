// 功能：将调用转交给 QAbstractSlider::sliderChange，不传入参数。
// 名称：sliderChange
// 地址：0x418f22e4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScrollBar::sliderChange(QAbstractSlider::SliderChange) */

void QScrollBar::sliderChange(void)

{
  QAbstractSlider::sliderChange();
  return;
}
