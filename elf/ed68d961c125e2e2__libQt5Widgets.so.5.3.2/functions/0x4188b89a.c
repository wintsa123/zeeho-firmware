// 功能：析构 QPanGesture 对象。
// 名称：~QPanGesture
// 地址：0x4188b89a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPanGesture::~QPanGesture() */

QPanGesture * __thiscall QPanGesture::~QPanGesture(QPanGesture *this)

{
  *(undefined ***)this = &PTR_metaObject_41a28944;
  QGesture::~QGesture((QGesture *)this);
  return this;
}
