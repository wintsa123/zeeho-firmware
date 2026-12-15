// 功能：析构 QGraphicsEffect 对象。
// 名称：~QGraphicsEffect
// 地址：0x4198ee20
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsEffect::~QGraphicsEffect() */

QGraphicsEffect * __thiscall QGraphicsEffect::~QGraphicsEffect(QGraphicsEffect *this)

{
  ~QGraphicsEffect(this);
  operator_delete(this);
  return this;
}
