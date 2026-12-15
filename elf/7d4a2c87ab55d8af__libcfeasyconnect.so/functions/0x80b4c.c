// 功能：析构 DashTheme01DoubleClickDelegate 对象。
// 名称：~DashTheme01DoubleClickDelegate
// 地址：0x80b4c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01DoubleClickDelegate::~DashTheme01DoubleClickDelegate() */

DashTheme01DoubleClickDelegate * __thiscall
DashTheme01DoubleClickDelegate::~DashTheme01DoubleClickDelegate
          (DashTheme01DoubleClickDelegate *this)

{
  ~DashTheme01DoubleClickDelegate(this);
  operator_delete(this);
  return this;
}
