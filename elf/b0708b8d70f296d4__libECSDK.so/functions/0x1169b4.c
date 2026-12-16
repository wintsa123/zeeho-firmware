// 功能：析构 _State_impl 对象。
// 名称：~_State_impl
// 地址：0x1169b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::thread::_State_impl<std::thread::_Invoker<std::tuple<void (*)(void*),
   CarbitECSDK::P2CService*> > >::~_State_impl() */

_State_impl<std::thread::_Invoker<std::tuple<void(*)(void*),CarbitECSDK::P2CService*>>> * __thiscall
std::thread::_State_impl<std::thread::_Invoker<std::tuple<void(*)(void*),CarbitECSDK::P2CService*>>>
::~_State_impl(_State_impl<std::thread::_Invoker<std::tuple<void(*)(void*),CarbitECSDK::P2CService*>>>
               *this)

{
  *(undefined ***)this = &PTR___State_impl_00322470;
  _State::~_State((_State *)this);
  operator_delete(this);
  return this;
}
