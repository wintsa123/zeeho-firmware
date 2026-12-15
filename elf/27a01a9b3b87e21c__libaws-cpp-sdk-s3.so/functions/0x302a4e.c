// 功能：将输入区间的元素复制到目标区间。
// 名称：copy<std::move_iterator<Aws::S3::Model::ChecksumAlgorithm*>,Aws::S3::Model::ChecksumAlgorithm*>
// 地址：0x302a4e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::ChecksumAlgorithm*
   std::copy<std::move_iterator<Aws::S3::Model::ChecksumAlgorithm*>,
   Aws::S3::Model::ChecksumAlgorithm*>(std::move_iterator<Aws::S3::Model::ChecksumAlgorithm*>,
   std::move_iterator<Aws::S3::Model::ChecksumAlgorithm*>, Aws::S3::Model::ChecksumAlgorithm*) */

ChecksumAlgorithm *
std::copy<std::move_iterator<Aws::S3::Model::ChecksumAlgorithm*>,Aws::S3::Model::ChecksumAlgorithm*>
          (undefined4 param_1,undefined4 param_2,ChecksumAlgorithm *param_3)

{
  ChecksumAlgorithm *pCVar1;
  ChecksumAlgorithm *pCVar2;

  pCVar1 = (ChecksumAlgorithm *)__miter_base<Aws::S3::Model::ChecksumAlgorithm*>(param_1);
  pCVar2 = (ChecksumAlgorithm *)__miter_base<Aws::S3::Model::ChecksumAlgorithm*>(param_2);
  pCVar1 = __copy_move_a2<true,Aws::S3::Model::ChecksumAlgorithm*,Aws::S3::Model::ChecksumAlgorithm*>
                     (pCVar1,pCVar2,param_3);
  return pCVar1;
}
