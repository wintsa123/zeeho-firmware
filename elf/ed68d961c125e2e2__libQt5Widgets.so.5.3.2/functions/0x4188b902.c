// 功能：析构 QSwipeGesture 对象。
// 名称：~QSwipeGesture
// 地址：0x4188b902
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSwipeGesture::~QSwipeGesture() */

QSwipeGesture * __thiscall QSwipeGesture::~QSwipeGesture(QSwipeGesture *this)

{
  *(undefined ***)this = &PTR_metaObject_41a289b4;
  QGesture::~QGesture((QGesture *)this);
  return this;
}
