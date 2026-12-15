// 功能：析构 SpIconButton 对象。
// 名称：~SpIconButton
// 地址：0x41fe7624
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpIconButton::~SpIconButton() */

SpIconButton * __thiscall SpIconButton::~SpIconButton(SpIconButton *this)

{
  ~SpIconButton(this);
  operator_delete(this,0xc0);
  return this;
}
