// 功能：从 Credentials 控制块取出 allocator<void> 分配器：_M_alloc 委托 _Sp_ebo_helper<1,std::allocator<void>,true>::_S_get 返回。
// 名称：_M_alloc
// 地址：0x3f1696
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_deleter<Aws::Crt::Auth::Credentials*,
   Aws::Crt::MakeShared<Aws::Crt::Auth::Credentials, aws_credentials*&>(aws_allocator*,
   aws_credentials*&)::{lambda(Aws::Crt::Auth::Credentials*)#1}, std::allocator<void>,
   (__gnu_cxx::_Lock_policy)2>::_Impl::_M_alloc() */

undefined4 __thiscall
std::
_Sp_counted_deleter<Aws::Crt::Auth::Credentials*,Aws::Crt::MakeShared<Aws::Crt::Auth::Credentials,aws_credentials*&>(aws_allocator*,aws_credentials*&)::{lambda(Aws::Crt::Auth::Credentials*)#1},std::allocator<void>,(__gnu_cxx::_Lock_policy)2>
::_Impl::_M_alloc(_Impl *this)

{
  undefined4 uVar1;

  uVar1 = _Sp_ebo_helper<1,std::allocator<void>,true>::_S_get((_Sp_ebo_helper *)this);
  return uVar1;
}
