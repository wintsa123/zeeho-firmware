// 功能：析构 QApplicationPrivate 对象。
// 名称：~QApplicationPrivate
// 地址：0x4186f940
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplicationPrivate::~QApplicationPrivate() */

QApplicationPrivate * __thiscall
QApplicationPrivate::~QApplicationPrivate(QApplicationPrivate *this)

{
  ~QApplicationPrivate(this);
  operator_delete(this);
  return this;
}
