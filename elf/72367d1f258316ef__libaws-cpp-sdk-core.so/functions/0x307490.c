// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator<Aws::Internal::ECSCredentialsClient>
// 地址：0x307490
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     allocator<std::_Sp_counted_ptr_inplace<Aws::Internal::ECSCredentialsClient,std::allocator<Aws::Internal::ECSCredentialsClient>,(__gnu_cxx::_Lock_policy)2>>
     ::allocator<Aws::Internal::ECSCredentialsClient>(allocator *param_1)

{
  allocator<Aws::Internal::ECSCredentialsClient>(param_1);
  return;
}
