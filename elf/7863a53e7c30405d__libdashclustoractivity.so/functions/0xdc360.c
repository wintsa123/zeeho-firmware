// 功能：析构 State 对象。
// 名称：~State
// 地址：0xdc360
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* State::~State() */

State * __thiscall State::~State(State *this)

{
  *(undefined ***)this = &PTR_metaObject_02129934;
  QObject::~QObject((QObject *)this);
  return this;
}
