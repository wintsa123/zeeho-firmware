// 功能：构造 _State_impl 对象。
// 名称：_State_impl
// 地址：0x3c8dac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::thread::_State_impl<std::thread::_Invoker<std::tuple<void
   (*)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*, std::shared_ptr<std::ostream
   >, std::__cxx11::string const&, bool),
   Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*, std::shared_ptr<std::ostream >,
   char const*, bool> > >::_State_impl(std::thread::_Invoker<std::tuple<void
   (*)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*, std::shared_ptr<std::ostream
   >, std::__cxx11::string const&, bool),
   Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*, std::shared_ptr<std::ostream >,
   char const*, bool> >&&) */

_State_impl<std::thread::_Invoker<std::tuple<void(*)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool),Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,char_const*,bool>>>
* __thiscall
std::thread::
_State_impl<std::thread::_Invoker<std::tuple<void(*)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool),Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,char_const*,bool>>>
::_State_impl(_State_impl<std::thread::_Invoker<std::tuple<void(*)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool),Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,char_const*,bool>>>
              *this,_Invoker *param_1)

{
  _Invoker *p_Var1;

  _State::_State((_State *)this);
  *(undefined ***)this = &PTR___State_impl_0065f764;
  p_Var1 = forward<std::thread::_Invoker<std::tuple<void(*)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool),Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,char_const*,bool>>>
                     ((type *)param_1);
  _Invoker<std::tuple<void(*)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool),Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,char_const*,bool>>
  ::_Invoker((_Invoker<std::tuple<void(*)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool),Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,char_const*,bool>>
              *)(this + 4),p_Var1);
  return this;
}
