// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<Aws::S3::Model::CompletedPart,Aws::S3::Model::CompletedPart>
// 地址：0x1b7c34
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::S3::Model::CompletedPart>>::
     construct<Aws::S3::Model::CompletedPart,Aws::S3::Model::CompletedPart>
               (allocator *param_1,CompletedPart *param_2,CompletedPart *param_3)

{
  construct<Aws::S3::Model::CompletedPart,Aws::S3::Model::CompletedPart>(param_1,param_2,param_3);
  return;
}
