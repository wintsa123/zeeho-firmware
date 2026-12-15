// 功能：析构 QGestureRecognizer 对象。
// 名称：~QGestureRecognizer
// 地址：0x4188db22
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGestureRecognizer::~QGestureRecognizer() */

QGestureRecognizer * __thiscall QGestureRecognizer::~QGestureRecognizer(QGestureRecognizer *this)

{
  ~QGestureRecognizer(this);
  operator_delete(this);
  return this;
}
