// 功能：析构 QStatusBar 对象。
// 名称：~QStatusBar
// 地址：0x418f6d4a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStatusBar::~QStatusBar() */

QStatusBar * __thiscall QStatusBar::~QStatusBar(QStatusBar *this)

{
  ~QStatusBar(this);
  operator_delete(this);
  return this;
}
