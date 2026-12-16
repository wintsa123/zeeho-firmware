// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator<Aws::Auth::InstanceProfileCredentialsProvider>
// 地址：0x2f70b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     allocator<std::_Sp_counted_ptr_inplace<Aws::Auth::InstanceProfileCredentialsProvider,std::allocator<Aws::Auth::InstanceProfileCredentialsProvider>,(__gnu_cxx::_Lock_policy)2>>
     ::allocator<Aws::Auth::InstanceProfileCredentialsProvider>(allocator *param_1)

{
  allocator<Aws::Auth::InstanceProfileCredentialsProvider>(param_1);
  return;
}
