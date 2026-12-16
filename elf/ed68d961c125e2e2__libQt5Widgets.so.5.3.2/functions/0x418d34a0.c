// 功能：将调用转交给 QAbstractSlider::sliderChange，不传入参数。
// 名称：sliderChange
// 地址：0x418d34a0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDial::sliderChange(QAbstractSlider::SliderChange) */

void QDial::sliderChange(void)

{
  QAbstractSlider::sliderChange();
  return;
}
