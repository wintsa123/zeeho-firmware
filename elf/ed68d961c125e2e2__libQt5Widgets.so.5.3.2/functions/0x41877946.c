// 功能：析构 QHBoxLayout 对象。
// 名称：~QHBoxLayout
// 地址：0x41877946
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHBoxLayout::~QHBoxLayout() */

QHBoxLayout * __thiscall QHBoxLayout::~QHBoxLayout(QHBoxLayout *this)

{
  ~QHBoxLayout(this);
  operator_delete(this);
  return this;
}
