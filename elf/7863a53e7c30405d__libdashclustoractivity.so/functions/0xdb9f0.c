// 功能：构造 State 对象。
// 名称：State
// 地址：0xdb9f0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* State::State(PasswordUL*) */

State * __thiscall State::State(State *this,PasswordUL *param_1)

{
  QObject::QObject((QObject *)this,(QObject *)0x0);
  *(undefined ***)this = &PTR_metaObject_02129934;
  *(PasswordUL **)(this + 8) = param_1;
  *(undefined4 *)(this + 0xc) = 0;
  return this;
}
