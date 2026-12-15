// 功能：实现 uninitialized_copy<std::move_iterator<Aws::S3::Model::TopicConfiguration*>,Aws::S3::Model::TopicC…：复制、移动或整理数据；使用常量 0x002f7eae。
// 名称：uninitialized_copy<std::move_iterator<Aws::S3::Model::TopicConfiguration*>,Aws::S3::Model::TopicConfiguration*>
// 地址：0x2f7e98
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002f7eae */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::TopicConfiguration*
   std::uninitialized_copy<std::move_iterator<Aws::S3::Model::TopicConfiguration*>,
   Aws::S3::Model::TopicConfiguration*>(std::move_iterator<Aws::S3::Model::TopicConfiguration*>,
   std::move_iterator<Aws::S3::Model::TopicConfiguration*>, Aws::S3::Model::TopicConfiguration*) */

TopicConfiguration *
std::
uninitialized_copy<std::move_iterator<Aws::S3::Model::TopicConfiguration*>,Aws::S3::Model::TopicConfiguration*>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  TopicConfiguration *pTVar1;

  pTVar1 = __uninitialized_copy<false>::
           __uninit_copy<std::move_iterator<Aws::S3::Model::TopicConfiguration*>,Aws::S3::Model::TopicConfiguration*>
                     (param_1,param_2,param_3);
  return pTVar1;
}
