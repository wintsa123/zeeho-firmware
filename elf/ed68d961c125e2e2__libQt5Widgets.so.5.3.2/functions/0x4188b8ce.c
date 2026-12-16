// 功能：析构 QPinchGesture 对象。
// 名称：~QPinchGesture
// 地址：0x4188b8ce
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPinchGesture::~QPinchGesture() */

QPinchGesture * __thiscall QPinchGesture::~QPinchGesture(QPinchGesture *this)

{
  *(undefined ***)this = &PTR_metaObject_41a2897c;
  QGesture::~QGesture((QGesture *)this);
  return this;
}
