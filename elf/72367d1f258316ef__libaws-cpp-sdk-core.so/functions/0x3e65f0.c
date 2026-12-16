// 功能：_Invoker：执行函数调用运算。
// 名称：operator()
// 地址：0x3e65f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::thread::_Invoker<std::tuple<void
   (*)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*, std::shared_ptr<std::ostream
   >, std::__cxx11::string const&, bool),
   Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*, std::shared_ptr<std::ostream >,
   char const*, bool> >::TEMPNAMEPLACEHOLDERVALUE() */

void __thiscall
std::thread::
_Invoker<std::tuple<void(*)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool),Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,char_const*,bool>>
::operator()(_Invoker<std::tuple<void(*)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool),Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,char_const*,bool>>
             *this)

{
  _M_invoke<0u,1u,2u,3u,4u>(this);
  return;
}
