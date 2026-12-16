// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator<Aws::Client::DefaultRetryStrategy>
// 地址：0x2f4c9c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     allocator<std::_Sp_counted_ptr_inplace<Aws::Client::DefaultRetryStrategy,std::allocator<Aws::Client::DefaultRetryStrategy>,(__gnu_cxx::_Lock_policy)2>>
     ::allocator<Aws::Client::DefaultRetryStrategy>(allocator *param_1)

{
  allocator<Aws::Client::DefaultRetryStrategy>(param_1);
  return;
}
