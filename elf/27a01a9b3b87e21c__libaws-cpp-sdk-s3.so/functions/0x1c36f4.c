// 功能：通过过程链接表转发对 std::allocator_traits::deallocate 的调用。
// 名称：deallocate
// 地址：0x1c36f4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>::deallocate
               (allocator *param_1,shared_ptr *param_2,uint param_3)

{
  deallocate(param_1,param_2,param_3);
  return;
}
