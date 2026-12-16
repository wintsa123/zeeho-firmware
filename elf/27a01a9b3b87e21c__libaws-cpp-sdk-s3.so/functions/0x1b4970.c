// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<Aws::S3::Model::ChecksumAlgorithm,Aws::S3::Model::ChecksumAlgorithm>
// 地址：0x1b4970
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::S3::Model::ChecksumAlgorithm>>::
     construct<Aws::S3::Model::ChecksumAlgorithm,Aws::S3::Model::ChecksumAlgorithm>
               (allocator *param_1,ChecksumAlgorithm *param_2,ChecksumAlgorithm *param_3)

{
  construct<Aws::S3::Model::ChecksumAlgorithm,Aws::S3::Model::ChecksumAlgorithm>
            (param_1,param_2,param_3);
  return;
}
