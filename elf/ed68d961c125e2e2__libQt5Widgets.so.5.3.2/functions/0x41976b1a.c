// 功能：析构 QGraphicsRotation 对象。
// 名称：~QGraphicsRotation
// 地址：0x41976b1a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsRotation::~QGraphicsRotation() */

QGraphicsRotation * __thiscall QGraphicsRotation::~QGraphicsRotation(QGraphicsRotation *this)

{
  *(undefined ***)this = &PTR_metaObject_41a2f7d4;
  QGraphicsTransform::~QGraphicsTransform((QGraphicsTransform *)this);
  return this;
}
