// 功能：实现 __make_move_if_noexcept_iterator<Aws::S3::Model::ChecksumAlgorithm,std::move_iterator<Aws::S3::Mo…：复制、移动或整理数据；调用 std::move_iterator<Aws::S3::Model::ChecksumAlgorithm*> >、std::move_iterator<Aws::S3::Model::ChecksumAlgorithm*>>、move_iterator。
// 名称：__make_move_if_noexcept_iterator<Aws::S3::Model::ChecksumAlgorithm,std::move_iterator<Aws::S3::Model::ChecksumAlgorithm*>>
// 地址：0x2f2650
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::move_iterator<Aws::S3::Model::ChecksumAlgorithm*>
   std::__make_move_if_noexcept_iterator<Aws::S3::Model::ChecksumAlgorithm,
   std::move_iterator<Aws::S3::Model::ChecksumAlgorithm*> >(Aws::S3::Model::ChecksumAlgorithm*) */

undefined4
std::
__make_move_if_noexcept_iterator<Aws::S3::Model::ChecksumAlgorithm,std::move_iterator<Aws::S3::Model::ChecksumAlgorithm*>>
          (ChecksumAlgorithm *param_1)

{
  undefined4 local_c;

  move_iterator<Aws::S3::Model::ChecksumAlgorithm*>::move_iterator
            ((move_iterator<Aws::S3::Model::ChecksumAlgorithm*> *)&local_c,param_1);
  return local_c;
}
