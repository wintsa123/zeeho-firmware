// 功能：析构 StateNone 对象。
// 名称：~StateNone
// 地址：0xdc4d4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* StateNone::~StateNone() */

StateNone * __thiscall StateNone::~StateNone(StateNone *this)

{
  *(undefined ***)this = &PTR_metaObject_0212997c;
  State::~State((State *)this);
  return this;
}
