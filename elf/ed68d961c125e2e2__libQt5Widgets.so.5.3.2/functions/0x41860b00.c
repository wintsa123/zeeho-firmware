// 功能：通过过程链接表转发对 QLayout::~QLayout 的调用。
// 名称：~QLayout
// 地址：0x41860b00
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QLayout::~QLayout(QLayout *this)

{
  ~QLayout(this);
  return;
}
