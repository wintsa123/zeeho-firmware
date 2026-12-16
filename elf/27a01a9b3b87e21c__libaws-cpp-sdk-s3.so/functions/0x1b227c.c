// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator<Aws::Http::ServiceSpecificParameters>
// 地址：0x1b227c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::
     allocator<std::_Sp_counted_ptr_inplace<Aws::Http::ServiceSpecificParameters,std::allocator<Aws::Http::ServiceSpecificParameters>,(__gnu_cxx::_Lock_policy)2>>
     ::allocator<Aws::Http::ServiceSpecificParameters>(allocator *param_1)

{
  allocator<Aws::Http::ServiceSpecificParameters>(param_1);
  return;
}
