// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<std::allocator<Aws::Utils::Logging::DefaultLogSystem>,Aws::Utils::Logging::LogLevel_const&,char_const*const&>
// 地址：0x317ac8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<Aws::Utils::Logging::DefaultLogSystem,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<Aws::Utils::Logging::DefaultLogSystem>,
   Aws::Utils::Logging::LogLevel const&, char const*
   const&>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Utils::Logging::DefaultLogSystem> >,
   Aws::Utils::Logging::LogLevel const&, char const* const&) */

__shared_ptr<Aws::Utils::Logging::DefaultLogSystem,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<Aws::Utils::Logging::DefaultLogSystem,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::allocator<Aws::Utils::Logging::DefaultLogSystem>,Aws::Utils::Logging::LogLevel_const&,char_const*const&>
          (__shared_ptr<Aws::Utils::Logging::DefaultLogSystem,(__gnu_cxx::_Lock_policy)2> *this,
          undefined4 param_2,type *param_3,type *param_4)

{
  LogLevel *pLVar1;
  char **ppcVar2;

  *(undefined4 *)this = 0;
  pLVar1 = forward<Aws::Utils::Logging::LogLevel_const&>(param_3);
  ppcVar2 = forward<char_const*const&>(param_4);
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<Aws::Utils::Logging::DefaultLogSystem,std::allocator<Aws::Utils::Logging::DefaultLogSystem>,Aws::Utils::Logging::LogLevel_const&,char_const*const&>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),this,param_2,pLVar1,ppcVar2);
  _M_enable_shared_from_this_with<Aws::Utils::Logging::DefaultLogSystem,Aws::Utils::Logging::DefaultLogSystem>
            ((DefaultLogSystem *)this);
  return this;
}
