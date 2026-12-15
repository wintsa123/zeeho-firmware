// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<aws_http_connection*&,aws_allocator*&>
// 地址：0x3f942c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,
   Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<aws_http_connection*&,
   aws_allocator*&>(Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,
   aws_http_connection*&, aws_allocator*&) */

_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<aws_http_connection*&,aws_allocator*&>
          (_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,(__gnu_cxx::_Lock_policy)2>
           *this,StlAllocator *param_2,type *param_3,type *param_4)

{
  UnmanagedConnection *pUVar1;
  aws_http_connection **ppaVar2;
  aws_allocator **ppaVar3;
  StlAllocator<Aws::Crt::Http::UnmanagedConnection> aSStack_14 [4];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_006604a4;
  Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>::StlAllocator(aSStack_14,param_2);
  _Impl::_Impl((_Impl *)(this + 0xc),aSStack_14);
  Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>::~StlAllocator(aSStack_14);
  pUVar1 = (UnmanagedConnection *)_M_ptr(this);
  ppaVar2 = forward<aws_http_connection*&>(param_3);
  ppaVar3 = forward<aws_allocator*&>(param_4);
  allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>>::
  construct<Aws::Crt::Http::UnmanagedConnection,aws_http_connection*&,aws_allocator*&>
            (param_2,pUVar1,ppaVar2,ppaVar3);
  return this;
}
