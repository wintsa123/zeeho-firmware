// 功能：析构 SpLockButton 对象。
// 名称：~SpLockButton
// 地址：0x41febe8c
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpLockButton::~SpLockButton() */

SpLockButton * __thiscall SpLockButton::~SpLockButton(SpLockButton *this)

{
  ~SpLockButton(this);
  operator_delete(this,0xb4);
  return this;
}
