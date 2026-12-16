// 功能：析构 QFlickGesture 对象。
// 名称：~QFlickGesture
// 地址：0x4198cc04
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFlickGesture::~QFlickGesture() */

QFlickGesture * __thiscall QFlickGesture::~QFlickGesture(QFlickGesture *this)

{
  *(undefined ***)this = &PTR_metaObject_41a33bd8;
  QGesture::~QGesture((QGesture *)this);
  return this;
}
