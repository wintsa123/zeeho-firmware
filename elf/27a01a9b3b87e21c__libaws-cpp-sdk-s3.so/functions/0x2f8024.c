// 功能：实现 uninitialized_copy<std::move_iterator<Aws::S3::Model::QueueConfiguration*>,Aws::S3::Model::QueueC…：复制、移动或整理数据；使用常量 0x002f803a。
// 名称：uninitialized_copy<std::move_iterator<Aws::S3::Model::QueueConfiguration*>,Aws::S3::Model::QueueConfiguration*>
// 地址：0x2f8024
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002f803a */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::QueueConfiguration*
   std::uninitialized_copy<std::move_iterator<Aws::S3::Model::QueueConfiguration*>,
   Aws::S3::Model::QueueConfiguration*>(std::move_iterator<Aws::S3::Model::QueueConfiguration*>,
   std::move_iterator<Aws::S3::Model::QueueConfiguration*>, Aws::S3::Model::QueueConfiguration*) */

QueueConfiguration *
std::
uninitialized_copy<std::move_iterator<Aws::S3::Model::QueueConfiguration*>,Aws::S3::Model::QueueConfiguration*>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  QueueConfiguration *pQVar1;

  pQVar1 = __uninitialized_copy<false>::
           __uninit_copy<std::move_iterator<Aws::S3::Model::QueueConfiguration*>,Aws::S3::Model::QueueConfiguration*>
                     (param_1,param_2,param_3);
  return pQVar1;
}
