// 功能：从 CredentialsProvider 控制块取出 allocator<void> 分配器：_M_alloc 委托 _Sp_ebo_helper<1,std::allocator<void>,true>::_S_get。
// 名称：_M_alloc
// 地址：0x3f164e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_deleter<Aws::Crt::Auth::CredentialsProvider*,
   Aws::Crt::MakeShared<Aws::Crt::Auth::CredentialsProvider, aws_credentials_provider*&,
   aws_allocator*&>(aws_allocator*, aws_credentials_provider*&,
   aws_allocator*&)::{lambda(Aws::Crt::Auth::CredentialsProvider*)#1}, std::allocator<void>,
   (__gnu_cxx::_Lock_policy)2>::_Impl::_M_alloc() */

undefined4 __thiscall
std::
_Sp_counted_deleter<Aws::Crt::Auth::CredentialsProvider*,Aws::Crt::MakeShared<Aws::Crt::Auth::CredentialsProvider,aws_credentials_provider*&,aws_allocator*&>(aws_allocator*,aws_credentials_provider*&,aws_allocator*&)::{lambda(Aws::Crt::Auth::CredentialsProvider*)#1},std::allocator<void>,(__gnu_cxx::_Lock_policy)2>
::_Impl::_M_alloc(_Impl *this)

{
  undefined4 uVar1;

  uVar1 = _Sp_ebo_helper<1,std::allocator<void>,true>::_S_get((_Sp_ebo_helper *)this);
  return uVar1;
}
