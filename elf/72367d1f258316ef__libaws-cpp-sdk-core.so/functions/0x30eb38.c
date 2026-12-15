// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator<Aws::Crt::Auth::Credentials>
// 地址：0x30eb38
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     allocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Auth::Credentials,std::allocator<Aws::Crt::Auth::Credentials>,(__gnu_cxx::_Lock_policy)2>>
     ::allocator<Aws::Crt::Auth::Credentials>(allocator *param_1)

{
  allocator<Aws::Crt::Auth::Credentials>(param_1);
  return;
}
