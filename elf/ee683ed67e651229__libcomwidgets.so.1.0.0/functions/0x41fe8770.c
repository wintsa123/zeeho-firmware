// 功能：析构 SpVerStrButton 对象。
// 名称：~SpVerStrButton
// 地址：0x41fe8770
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpVerStrButton::~SpVerStrButton() */

SpVerStrButton * __thiscall SpVerStrButton::~SpVerStrButton(SpVerStrButton *this)

{
  ~SpVerStrButton(this);
  operator_delete(this,0x9c);
  return this;
}
