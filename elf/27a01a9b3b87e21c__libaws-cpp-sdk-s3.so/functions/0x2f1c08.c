// 功能：实现 __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::AnalyticsConfiguration*>,Aws::S3::Model…：复制、移动或整理数据；使用常量 0x002f1c1c。
// 名称：__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::AnalyticsConfiguration*>,Aws::S3::Model::AnalyticsConfiguration*,Aws::S3::Model::AnalyticsConfiguration>
// 地址：0x2f1c08
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002f1c1c */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::AnalyticsConfiguration*
   std::__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::AnalyticsConfiguration*>,
   Aws::S3::Model::AnalyticsConfiguration*,
   Aws::S3::Model::AnalyticsConfiguration>(std::move_iterator<Aws::S3::Model::AnalyticsConfiguration*>,
   std::move_iterator<Aws::S3::Model::AnalyticsConfiguration*>,
   Aws::S3::Model::AnalyticsConfiguration*, std::allocator<Aws::S3::Model::AnalyticsConfiguration>&)
    */

AnalyticsConfiguration *
std::
__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::AnalyticsConfiguration*>,Aws::S3::Model::AnalyticsConfiguration*,Aws::S3::Model::AnalyticsConfiguration>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  AnalyticsConfiguration *pAVar1;

  pAVar1 = uninitialized_copy<std::move_iterator<Aws::S3::Model::AnalyticsConfiguration*>,Aws::S3::Model::AnalyticsConfiguration*>
                     (param_1,param_2,param_3);
  return pAVar1;
}
