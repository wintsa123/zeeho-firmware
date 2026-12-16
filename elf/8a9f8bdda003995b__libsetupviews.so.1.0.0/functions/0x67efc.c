// 功能：构造 Slider 对象。
// 名称：Slider
// 地址：0x67efc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Slider::Slider(QWidget*) */

Slider * __thiscall Slider::Slider(Slider *this,QWidget *param_1)

{
  QSlider::QSlider((QSlider *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_00188504;
  *(undefined ***)(this + 8) = &PTR__Slider_001885d8;
  return this;
}
