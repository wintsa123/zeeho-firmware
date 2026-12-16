// 功能：通过过程链接表转发对 Aws::Crt::StlAllocator::allocate 的调用。
// 名称：allocate
// 地址：0x309f50
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void Aws::Crt::
     StlAllocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Http::UnmanagedConnection,Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>,(__gnu_cxx::_Lock_policy)2>>
     ::allocate(uint param_1,void *param_2)

{
  allocate(param_1,param_2);
  return;
}
