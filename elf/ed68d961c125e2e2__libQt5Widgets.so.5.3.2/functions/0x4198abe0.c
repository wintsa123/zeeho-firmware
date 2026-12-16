// 功能：析构 QScroller 对象。
// 名称：~QScroller
// 地址：0x4198abe0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScroller::~QScroller() */

QScroller * __thiscall QScroller::~QScroller(QScroller *this)

{
  ~QScroller(this);
  operator_delete(this);
  return this;
}
