// 功能：实现 _S_do_relocate：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::ChecksumAlgorithm>>。
// 名称：_S_do_relocate
// 地址：0x2f262c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::ChecksumAlgorithm, std::allocator<Aws::S3::Model::ChecksumAlgorithm>
   >::_S_do_relocate(Aws::S3::Model::ChecksumAlgorithm*, Aws::S3::Model::ChecksumAlgorithm*,
   Aws::S3::Model::ChecksumAlgorithm*, std::allocator<Aws::S3::Model::ChecksumAlgorithm>&,
   std::integral_constant<bool, true>) */

ChecksumAlgorithm *
std::vector<Aws::S3::Model::ChecksumAlgorithm,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>::
_S_do_relocate(ChecksumAlgorithm *param_1,ChecksumAlgorithm *param_2,ChecksumAlgorithm *param_3,
              allocator *param_4)

{
  ChecksumAlgorithm *pCVar1;

  pCVar1 = __relocate_a<Aws::S3::Model::ChecksumAlgorithm*,Aws::S3::Model::ChecksumAlgorithm*,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>
                     (param_1,param_2,param_3,param_4);
  return pCVar1;
}
