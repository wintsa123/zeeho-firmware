// 功能：析构 QGraphicsEffectSource 对象。
// 名称：~QGraphicsEffectSource
// 地址：0x4198eca4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsEffectSource::~QGraphicsEffectSource() */

QGraphicsEffectSource * __thiscall
QGraphicsEffectSource::~QGraphicsEffectSource(QGraphicsEffectSource *this)

{
  ~QGraphicsEffectSource(this);
  operator_delete(this);
  return this;
}
