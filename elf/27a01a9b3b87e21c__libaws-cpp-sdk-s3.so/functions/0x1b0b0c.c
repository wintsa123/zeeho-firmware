// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<Aws::S3::Model::DeleteMarkerEntry>
// 地址：0x1b0b0c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::S3::Model::DeleteMarkerEntry>>::
     destroy<Aws::S3::Model::DeleteMarkerEntry>(allocator *param_1,DeleteMarkerEntry *param_2)

{
  destroy<Aws::S3::Model::DeleteMarkerEntry>(param_1,param_2);
  return;
}
