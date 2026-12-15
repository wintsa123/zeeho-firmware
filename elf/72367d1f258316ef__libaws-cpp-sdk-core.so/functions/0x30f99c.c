// 功能：通过过程链接表转发对 std::thread::_S_make_state 的调用。
// 名称：_S_make_state<std::thread::_Invoker<std::tuple<void(*)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool),Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,char_const*,bool>>>
// 地址：0x30f99c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::thread::
_S_make_state<std::thread::_Invoker<std::tuple<void(*)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool),Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,char_const*,bool>>>
          (thread *this,_Invoker *param_1)

{
  _S_make_state<std::thread::_Invoker<std::tuple<void(*)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool),Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,char_const*,bool>>>
            (this,param_1);
  return;
}
