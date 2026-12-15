// 功能：析构 QBoxLayout 对象。
// 名称：~QBoxLayout
// 地址：0x41877902
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBoxLayout::~QBoxLayout() */

QBoxLayout * __thiscall QBoxLayout::~QBoxLayout(QBoxLayout *this)

{
  ~QBoxLayout(this);
  operator_delete(this);
  return this;
}
