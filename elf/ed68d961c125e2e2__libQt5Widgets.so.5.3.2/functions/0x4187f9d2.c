// 功能：析构 QStackedLayout 对象。
// 名称：~QStackedLayout
// 地址：0x4187f9d2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStackedLayout::~QStackedLayout() */

QStackedLayout * __thiscall QStackedLayout::~QStackedLayout(QStackedLayout *this)

{
  ~QStackedLayout(this);
  operator_delete(this);
  return this;
}
