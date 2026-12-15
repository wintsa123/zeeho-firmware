// 功能：析构 StyleSelector 对象。
// 名称：~StyleSelector
// 地址：0x41b48614
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::StyleSelector::~StyleSelector() */

StyleSelector * __thiscall QCss::StyleSelector::~StyleSelector(StyleSelector *this)

{
  ~StyleSelector(this);
  operator_delete(this);
  return this;
}
