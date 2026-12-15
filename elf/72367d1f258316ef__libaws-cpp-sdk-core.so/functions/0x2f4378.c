// 功能：通过过程链接表转发对 Aws::Crt::StlAllocator::StlAllocator 的调用。
// 名称：StlAllocator<Aws::Crt::Http::UnmanagedConnection>
// 地址：0x2f4378
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Crt::
StlAllocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,(__gnu_cxx::_Lock_policy)2>>
::StlAllocator<Aws::Crt::Http::UnmanagedConnection>
          (StlAllocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,(__gnu_cxx::_Lock_policy)2>>
           *this,StlAllocator *param_1)

{
  StlAllocator<Aws::Crt::Http::UnmanagedConnection>(this,param_1);
  return;
}
