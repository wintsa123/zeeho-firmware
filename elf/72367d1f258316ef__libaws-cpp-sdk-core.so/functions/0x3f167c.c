// 功能：从 Credentials 的 counted-deleter 控制块取出删除器 lambda：_M_del 经 _Sp_ebo_helper<0,lambda>::_S_get 返回删除器对象。
// 名称：_M_del
// 地址：0x3f167c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_deleter<Aws::Crt::Auth::Credentials*,
   Aws::Crt::MakeShared<Aws::Crt::Auth::Credentials, aws_credentials*&>(aws_allocator*,
   aws_credentials*&)::{lambda(Aws::Crt::Auth::Credentials*)#1}, std::allocator<void>,
   (__gnu_cxx::_Lock_policy)2>::_Impl::_M_del() */

undefined4 __thiscall
std::
_Sp_counted_deleter<Aws::Crt::Auth::Credentials*,Aws::Crt::MakeShared<Aws::Crt::Auth::Credentials,aws_credentials*&>(aws_allocator*,aws_credentials*&)::{lambda(Aws::Crt::Auth::Credentials*)#1},std::allocator<void>,(__gnu_cxx::_Lock_policy)2>
::_Impl::_M_del(_Impl *this)

{
  undefined4 uVar1;

  uVar1 = _Sp_ebo_helper<0,Aws::Crt::MakeShared<Aws::Crt::Auth::Credentials,aws_credentials*&>(aws_allocator*,aws_credentials*&)::{lambda(Aws::Crt::Auth::Credentials*)#1},false>
          ::_S_get((_Sp_ebo_helper *)this);
  return uVar1;
}
