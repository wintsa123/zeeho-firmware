// 功能：析构 QToolBar 对象。
// 名称：~QToolBar
// 地址：0x4190020e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBar::~QToolBar() */

QToolBar * __thiscall QToolBar::~QToolBar(QToolBar *this)

{
  ~QToolBar(this);
  operator_delete(this);
  return this;
}
