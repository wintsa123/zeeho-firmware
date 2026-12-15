// 功能：构造 _State_impl 对象。
// 名称：_State_impl
// 地址：0x3c9164
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::thread::_State_impl<std::thread::_Invoker<std::tuple<std::function<void ()> > >
   >::_State_impl(std::thread::_Invoker<std::tuple<std::function<void ()> > >&&) */

_State_impl<std::thread::_Invoker<std::tuple<std::function<void()>>>> * __thiscall
std::thread::_State_impl<std::thread::_Invoker<std::tuple<std::function<void()>>>>::_State_impl
          (_State_impl<std::thread::_Invoker<std::tuple<std::function<void()>>>> *this,
          _Invoker *param_1)

{
  _Invoker *p_Var1;

  _State::_State((_State *)this);
  *(undefined ***)this = &PTR___State_impl_0065f73c;
  p_Var1 = forward<std::thread::_Invoker<std::tuple<std::function<void()>>>>((type *)param_1);
  _Invoker<std::tuple<std::function<void()>>>::_Invoker
            ((_Invoker<std::tuple<std::function<void()>>> *)(this + 4),p_Var1);
  return this;
}
