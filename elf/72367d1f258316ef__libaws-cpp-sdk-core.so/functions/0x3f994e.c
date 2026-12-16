// 功能：_Sp_counted_ptr_inplace：销毁受管理的对象或存储。
// 名称：_M_destroy
// 地址：0x3f994e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,
   Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,
   (__gnu_cxx::_Lock_policy)2>::_M_destroy() */

void __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,(__gnu_cxx::_Lock_policy)2>
::_M_destroy(_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,(__gnu_cxx::_Lock_policy)2>
             *this)

{
  StlAllocator *pSVar1;
  __allocated_ptr<Aws::Crt::StlAllocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,(__gnu_cxx::_Lock_policy)2>>>
  a_Stack_14 [8];
  StlAllocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,(__gnu_cxx::_Lock_policy)2>>
  aSStack_c [4];

  pSVar1 = (StlAllocator *)_Impl::_M_alloc((_Impl *)(this + 0xc));
  Aws::Crt::
  StlAllocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,(__gnu_cxx::_Lock_policy)2>>
  ::StlAllocator<Aws::Crt::Http::UnmanagedConnection>(aSStack_c,pSVar1);
  __allocated_ptr<Aws::Crt::StlAllocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,(__gnu_cxx::_Lock_policy)2>>>
  ::__allocated_ptr(a_Stack_14,(StlAllocator *)aSStack_c,(_Sp_counted_ptr_inplace *)this);
  ~_Sp_counted_ptr_inplace(this);
  __allocated_ptr<Aws::Crt::StlAllocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,(__gnu_cxx::_Lock_policy)2>>>
  ::~__allocated_ptr(a_Stack_14);
  Aws::Crt::
  StlAllocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,(__gnu_cxx::_Lock_policy)2>>
  ::~StlAllocator(aSStack_c);
  return;
}
