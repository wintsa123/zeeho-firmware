// 功能：SpSetupSlider：设置 SliderPressImage。
// 名称：setSliderPressImage
// 地址：0x41fea832
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpSetupSlider::setSliderPressImage(QPixmap const&) */

void __thiscall SpSetupSlider::setSliderPressImage(SpSetupSlider *this,QPixmap *param_1)

{
  QPixmap::operator=((QPixmap *)(this + 0x84),param_1);
  return;
}
