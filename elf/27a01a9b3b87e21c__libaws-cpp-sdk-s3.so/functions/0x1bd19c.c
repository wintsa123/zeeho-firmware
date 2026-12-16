// 功能：通过过程链接表转发对 std::__uninitialized_move_if_noexcept_a 的调用。
// 名称：__uninitialized_move_if_noexcept_a<Aws::S3::Model::ChecksumAlgorithm*,Aws::S3::Model::ChecksumAlgorithm*,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>
// 地址：0x1bd19c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ChecksumAlgorithm *
std::
__uninitialized_move_if_noexcept_a<Aws::S3::Model::ChecksumAlgorithm*,Aws::S3::Model::ChecksumAlgorithm*,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>
          (ChecksumAlgorithm *param_1,ChecksumAlgorithm *param_2,ChecksumAlgorithm *param_3,
          allocator *param_4)

{
  ChecksumAlgorithm *pCVar1;

  pCVar1 = __uninitialized_move_if_noexcept_a<Aws::S3::Model::ChecksumAlgorithm*,Aws::S3::Model::ChecksumAlgorithm*,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>
                     (param_1,param_2,param_3,param_4);
  return pCVar1;
}
