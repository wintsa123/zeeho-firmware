// 功能：析构 TouchLight 对象。
// 名称：~TouchLight
// 地址：0x8052c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* TouchLight::~TouchLight() */

TouchLight * __thiscall TouchLight::~TouchLight(TouchLight *this)

{
  *(undefined ***)this = &PTR_metaObject_00188eac;
  *(undefined ***)(this + 8) = &PTR__TouchLight_00188f7c;
  QList<QPixmap>::~QList((QList<QPixmap> *)(this + 0x1c));
  QWidget::~QWidget((QWidget *)this);
  return this;
}
