// 功能：析构 QVBoxLayout 对象。
// 名称：~QVBoxLayout
// 地址：0x4187798a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVBoxLayout::~QVBoxLayout() */

QVBoxLayout * __thiscall QVBoxLayout::~QVBoxLayout(QVBoxLayout *this)

{
  ~QVBoxLayout(this);
  operator_delete(this);
  return this;
}
