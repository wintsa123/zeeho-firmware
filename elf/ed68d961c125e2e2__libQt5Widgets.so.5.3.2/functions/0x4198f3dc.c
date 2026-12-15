// 功能：析构 QGraphicsOpacityEffect 对象。
// 名称：~QGraphicsOpacityEffect
// 地址：0x4198f3dc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsOpacityEffect::~QGraphicsOpacityEffect() */

QGraphicsOpacityEffect * __thiscall
QGraphicsOpacityEffect::~QGraphicsOpacityEffect(QGraphicsOpacityEffect *this)

{
  *(undefined ***)this = &PTR_metaObject_41a33f04;
  QGraphicsEffect::~QGraphicsEffect((QGraphicsEffect *)this);
  return this;
}
