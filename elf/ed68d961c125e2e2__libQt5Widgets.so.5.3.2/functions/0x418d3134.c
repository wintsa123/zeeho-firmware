// 功能：析构 QDial 对象。
// 名称：~QDial
// 地址：0x418d3134
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDial::~QDial() */

QDial * __thiscall QDial::~QDial(QDial *this)

{
  *(undefined ***)this = &PTR_metaObject_41a31680;
  *(undefined ***)(this + 8) = &PTR__QDial_41a31754;
  QAbstractSlider::~QAbstractSlider((QAbstractSlider *)this);
  return this;
}
