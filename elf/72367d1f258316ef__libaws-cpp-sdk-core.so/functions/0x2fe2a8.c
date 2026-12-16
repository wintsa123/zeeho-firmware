// 功能：通过过程链接表转发对 std::thread::__make_invoker 的调用。
// 名称：__make_invoker<void(&)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool),Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>const&,char_const(&)[1],bool>
// 地址：0x2fe2a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::thread::
__make_invoker<void(&)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool),Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>const&,char_const(&)[1],bool>
          (thread *this,_func_void_LogSynchronizationData_ptr_shared_ptr_string_ptr_bool *param_1,
          LogSynchronizationData **param_2,shared_ptr *param_3,char *param_4,bool *param_5)

{
  __make_invoker<void(&)(Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>,std::__cxx11::string_const&,bool),Aws::Utils::Logging::DefaultLogSystem::LogSynchronizationData*,std::shared_ptr<std::ostream>const&,char_const(&)[1],bool>
            (this,param_1,param_2,param_3,param_4,param_5);
  return;
}
