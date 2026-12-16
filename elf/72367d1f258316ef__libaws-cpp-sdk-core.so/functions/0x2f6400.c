// 功能：通过过程链接表转发对 std::__get_helper 的调用。
// 名称：__get_helper<1u,Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ofstream>,std::__cxx11::string,bool>
// 地址：0x2f6400
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

LogSynchronizationData **
std::
__get_helper<1u,Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ofstream>,std::__cxx11::string,bool>
          (_Tuple_impl *param_1)

{
  LogSynchronizationData **ppLVar1;

  ppLVar1 = __get_helper<1u,Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ofstream>,std::__cxx11::string,bool>
                      (param_1);
  return ppLVar1;
}
