// 功能：析构 CustomButtons 对象。
// 名称：~CustomButtons
// 地址：0x184684
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CustomButtons::~CustomButtons() */

CustomButtons * __thiscall CustomButtons::~CustomButtons(CustomButtons *this)

{
  ~CustomButtons(this);
  operator_delete(this,0xac);
  return this;
}
