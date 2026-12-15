// 功能：实现 __make_move_if_noexcept_iterator<Aws::S3::Model::NoncurrentVersionTransition,std::move_iterator<A…：复制、移动或整理数据；调用 std::move_iterator<Aws::S3::Model::NoncurrentVersionTransition*> >、std::move_iterator<Aws::S3::Model::NoncurrentVersionTransition*>>、move_ite…
// 名称：__make_move_if_noexcept_iterator<Aws::S3::Model::NoncurrentVersionTransition,std::move_iterator<Aws::S3::Model::NoncurrentVersionTransition*>>
// 地址：0x2f0104
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::move_iterator<Aws::S3::Model::NoncurrentVersionTransition*>
   std::__make_move_if_noexcept_iterator<Aws::S3::Model::NoncurrentVersionTransition,
   std::move_iterator<Aws::S3::Model::NoncurrentVersionTransition*>
   >(Aws::S3::Model::NoncurrentVersionTransition*) */

undefined4
std::
__make_move_if_noexcept_iterator<Aws::S3::Model::NoncurrentVersionTransition,std::move_iterator<Aws::S3::Model::NoncurrentVersionTransition*>>
          (NoncurrentVersionTransition *param_1)

{
  undefined4 local_c;

  move_iterator<Aws::S3::Model::NoncurrentVersionTransition*>::move_iterator
            ((move_iterator<Aws::S3::Model::NoncurrentVersionTransition*> *)&local_c,param_1);
  return local_c;
}
