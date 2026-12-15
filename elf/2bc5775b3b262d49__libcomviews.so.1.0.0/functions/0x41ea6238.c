// 功能：析构 ComListViewSlider 对象。
// 名称：~ComListViewSlider
// 地址：0x41ea6238
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListViewSlider::~ComListViewSlider() */

ComListViewSlider * __thiscall ComListViewSlider::~ComListViewSlider(ComListViewSlider *this)

{
  *(undefined ***)this = &PTR_metaObject_41f05948;
  *(undefined ***)(this + 8) = &PTR__ComListViewSlider_41f05a1c;
  QSlider::~QSlider((QSlider *)this);
  return this;
}
