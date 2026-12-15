// 功能：构造 StlAllocator 对象。
// 名称：StlAllocator<Aws::Crt::Http::UnmanagedConnection>
// 地址：0x3f932c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::StlAllocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,
   Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>, (__gnu_cxx::_Lock_policy)2>
   >::StlAllocator<Aws::Crt::Http::UnmanagedConnection>(Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>
   const&) */

StlAllocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,(__gnu_cxx::_Lock_policy)2>>
* __thiscall
Aws::Crt::
StlAllocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,(__gnu_cxx::_Lock_policy)2>>
::StlAllocator<Aws::Crt::Http::UnmanagedConnection>
          (StlAllocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,(__gnu_cxx::_Lock_policy)2>>
           *this,StlAllocator *param_1)

{
  std::
  allocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,(__gnu_cxx::_Lock_policy)2>>
  ::allocator<Aws::Crt::Http::UnmanagedConnection>((allocator *)this);
  *(undefined4 *)this = *(undefined4 *)param_1;
  return this;
}
