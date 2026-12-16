// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<Aws::S3::Model::IntelligentTieringConfiguration>
// 地址：0x1bbd44
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>::
     destroy<Aws::S3::Model::IntelligentTieringConfiguration>
               (allocator *param_1,IntelligentTieringConfiguration *param_2)

{
  destroy<Aws::S3::Model::IntelligentTieringConfiguration>(param_1,param_2);
  return;
}
