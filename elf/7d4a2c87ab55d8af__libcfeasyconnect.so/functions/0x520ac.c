// 功能：析构 ecLockView 对象。
// 名称：~ecLockView
// 地址：0x520ac
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ecLockView::~ecLockView() */

ecLockView * __thiscall ecLockView::~ecLockView(ecLockView *this)

{
  ~ecLockView(this);
  operator_delete(this);
  return this;
}
