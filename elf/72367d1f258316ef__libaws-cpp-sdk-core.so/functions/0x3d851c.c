// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<aws_byte_cursor,aws_byte_cursor,aws_byte_cursor,long_long>
// 地址：0x3d851c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Crt::Auth::Credentials,
   std::allocator<Aws::Crt::Auth::Credentials>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<aws_byte_cursor, aws_byte_cursor,
   aws_byte_cursor, long long>(std::allocator<Aws::Crt::Auth::Credentials>, aws_byte_cursor&&,
   aws_byte_cursor&&, aws_byte_cursor&&, long long&&) */

_Sp_counted_ptr_inplace<Aws::Crt::Auth::Credentials,std::allocator<Aws::Crt::Auth::Credentials>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Crt::Auth::Credentials,std::allocator<Aws::Crt::Auth::Credentials>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<aws_byte_cursor,aws_byte_cursor,aws_byte_cursor,long_long>
          (_Sp_counted_ptr_inplace<Aws::Crt::Auth::Credentials,std::allocator<Aws::Crt::Auth::Credentials>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2,type *param_3,type *param_4,type *param_5,type *param_6)

{
  Credentials *pCVar1;
  aws_byte_cursor *paVar2;
  aws_byte_cursor *paVar3;
  aws_byte_cursor *paVar4;
  longlong *plVar5;
  allocator aaStack_1c [4];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_0065f4c0;
  allocator<Aws::Crt::Auth::Credentials>::allocator(aaStack_1c);
  _Impl::_Impl((_Impl *)(this + 0xc),aaStack_1c);
  allocator<Aws::Crt::Auth::Credentials>::~allocator
            ((allocator<Aws::Crt::Auth::Credentials> *)aaStack_1c);
  pCVar1 = (Credentials *)_M_ptr(this);
  paVar2 = forward<aws_byte_cursor>(param_3);
  paVar3 = forward<aws_byte_cursor>(param_4);
  paVar4 = forward<aws_byte_cursor>(param_5);
  plVar5 = forward<long_long>(param_6);
  allocator_traits<std::allocator<Aws::Crt::Auth::Credentials>>::
  construct<Aws::Crt::Auth::Credentials,aws_byte_cursor,aws_byte_cursor,aws_byte_cursor,long_long>
            (param_2,pCVar1,paVar2,paVar3,paVar4,plVar5);
  return this;
}
