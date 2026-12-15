// 功能：析构 StateStop 对象。
// 名称：~StateStop
// 地址：0xdc4a0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* StateStop::~StateStop() */

StateStop * __thiscall StateStop::~StateStop(StateStop *this)

{
  *(undefined ***)this = &PTR_metaObject_021299c4;
  State::~State((State *)this);
  return this;
}
