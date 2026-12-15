// 功能：析构 ScaleSetSlider 对象。
// 名称：~ScaleSetSlider
// 地址：0xa4270
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ScaleSetSlider::~ScaleSetSlider() */

ScaleSetSlider * __thiscall ScaleSetSlider::~ScaleSetSlider(ScaleSetSlider *this)

{
  *(undefined ***)this = &PTR_metaObject_0018840c;
  *(undefined ***)(this + 8) = &PTR__ScaleSetSlider_001884dc;
  QWidget::~QWidget((QWidget *)this);
  return this;
}
