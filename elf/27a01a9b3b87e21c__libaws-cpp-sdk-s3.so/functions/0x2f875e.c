// 功能：实现 uninitialized_copy<std::move_iterator<Aws::S3::Model::AnalyticsConfiguration*>,Aws::S3::Model::An…：复制、移动或整理数据；使用常量 0x002f8774。
// 名称：uninitialized_copy<std::move_iterator<Aws::S3::Model::AnalyticsConfiguration*>,Aws::S3::Model::AnalyticsConfiguration*>
// 地址：0x2f875e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002f8774 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::AnalyticsConfiguration*
   std::uninitialized_copy<std::move_iterator<Aws::S3::Model::AnalyticsConfiguration*>,
   Aws::S3::Model::AnalyticsConfiguration*>(std::move_iterator<Aws::S3::Model::AnalyticsConfiguration*>,
   std::move_iterator<Aws::S3::Model::AnalyticsConfiguration*>,
   Aws::S3::Model::AnalyticsConfiguration*) */

AnalyticsConfiguration *
std::
uninitialized_copy<std::move_iterator<Aws::S3::Model::AnalyticsConfiguration*>,Aws::S3::Model::AnalyticsConfiguration*>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  AnalyticsConfiguration *pAVar1;

  pAVar1 = __uninitialized_copy<false>::
           __uninit_copy<std::move_iterator<Aws::S3::Model::AnalyticsConfiguration*>,Aws::S3::Model::AnalyticsConfiguration*>
                     (param_1,param_2,param_3);
  return pAVar1;
}
