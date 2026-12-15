// 功能：通过过程链接表转发对 std::__copy_move::__copy_m 的调用。
// 名称：__copy_m<Aws::S3::Model::ChecksumAlgorithm>
// 地址：0x1c4420
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

ChecksumAlgorithm *
std::__copy_move<true,true,std::random_access_iterator_tag>::
__copy_m<Aws::S3::Model::ChecksumAlgorithm>
          (ChecksumAlgorithm *param_1,ChecksumAlgorithm *param_2,ChecksumAlgorithm *param_3)

{
  ChecksumAlgorithm *pCVar1;

  pCVar1 = __copy_m<Aws::S3::Model::ChecksumAlgorithm>(param_1,param_2,param_3);
  return pCVar1;
}
