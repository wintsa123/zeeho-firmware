// 功能：通过过程链接表转发对 std::allocator_traits::deallocate 的调用。
// 名称：deallocate
// 地址：0x1b8348
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>::deallocate
               (allocator *param_1,NoncurrentVersionTransition *param_2,uint param_3)

{
  deallocate(param_1,param_2,param_3);
  return;
}
