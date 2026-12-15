// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<Aws::Crt::StlAllocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,(__gnu_cxx::_Lock_policy)2>>>
// 地址：0x2ef148
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

StlAllocator *
std::
__addressof<Aws::Crt::StlAllocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,(__gnu_cxx::_Lock_policy)2>>>
          (StlAllocator *param_1)

{
  StlAllocator *pSVar1;

  pSVar1 = __addressof<Aws::Crt::StlAllocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,(__gnu_cxx::_Lock_policy)2>>>
                     (param_1);
  return pSVar1;
}
