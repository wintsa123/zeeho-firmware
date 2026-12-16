// 功能：通过过程链接表转发对 std::thread::_Invoker::_M_invoke 的调用。
// 名称：_M_invoke<0u,1u,2u,3u,4u>
// 地址：0x31059c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::thread::
     _Invoker<std::tuple<void(*)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool),Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ofstream>,std::__cxx11::string,bool>>
     ::_M_invoke<0u,1u,2u,3u,4u>(void)

{
  _M_invoke<0u,1u,2u,3u,4u>();
  return;
}
