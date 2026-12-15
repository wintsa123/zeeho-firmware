// 功能：构造 ComListViewSlider 对象。
// 名称：ComListViewSlider
// 地址：0x41ea620c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListViewSlider::ComListViewSlider(ComListView*) */

ComListViewSlider * __thiscall
ComListViewSlider::ComListViewSlider(ComListViewSlider *this,ComListView *param_1)

{
  QSlider::QSlider((QSlider *)this,(QWidget *)param_1);
  *(ComListView **)(this + 0x18) = param_1;
  *(undefined ***)this = &PTR_metaObject_41f05948;
  *(undefined ***)(this + 8) = &PTR__ComListViewSlider_41f05a1c;
  return this;
}
