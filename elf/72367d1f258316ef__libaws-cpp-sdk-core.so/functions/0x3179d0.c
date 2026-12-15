// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::allocator<Aws::Utils::Logging::DefaultCRTLogSystem>,Aws::Utils::Logging::LogLevel_const&>
// 地址：0x3179d0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Utils::Logging::DefaultCRTLogSystem>::shared_ptr<std::allocator<Aws::Utils::Logging::DefaultCRTLogSystem>,
   Aws::Utils::Logging::LogLevel
   const&>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Utils::Logging::DefaultCRTLogSystem> >,
   Aws::Utils::Logging::LogLevel const&) */

shared_ptr<Aws::Utils::Logging::DefaultCRTLogSystem> * __thiscall
std::shared_ptr<Aws::Utils::Logging::DefaultCRTLogSystem>::
shared_ptr<std::allocator<Aws::Utils::Logging::DefaultCRTLogSystem>,Aws::Utils::Logging::LogLevel_const&>
          (shared_ptr<Aws::Utils::Logging::DefaultCRTLogSystem> *this,undefined4 param_2,
          type *param_3)

{
  LogLevel *pLVar1;

  pLVar1 = forward<Aws::Utils::Logging::LogLevel_const&>(param_3);
  __shared_ptr<Aws::Utils::Logging::DefaultCRTLogSystem,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<Aws::Utils::Logging::DefaultCRTLogSystem>,Aws::Utils::Logging::LogLevel_const&>
            ((__shared_ptr<Aws::Utils::Logging::DefaultCRTLogSystem,(__gnu_cxx::_Lock_policy)2> *)
             this,param_2,pLVar1);
  return this;
}
