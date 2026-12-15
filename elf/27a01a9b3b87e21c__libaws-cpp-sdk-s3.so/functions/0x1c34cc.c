// 功能：通过过程链接表转发对 std::__relocate_a_1 的调用。
// 名称：__relocate_a_1<Aws::S3::Model::AnalyticsConfiguration*,Aws::S3::Model::AnalyticsConfiguration*,std::allocator<Aws::S3::Model::AnalyticsConfiguration>>
// 地址：0x1c34cc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AnalyticsConfiguration *
std::
__relocate_a_1<Aws::S3::Model::AnalyticsConfiguration*,Aws::S3::Model::AnalyticsConfiguration*,std::allocator<Aws::S3::Model::AnalyticsConfiguration>>
          (AnalyticsConfiguration *param_1,AnalyticsConfiguration *param_2,
          AnalyticsConfiguration *param_3,allocator *param_4)

{
  AnalyticsConfiguration *pAVar1;

  pAVar1 = __relocate_a_1<Aws::S3::Model::AnalyticsConfiguration*,Aws::S3::Model::AnalyticsConfiguration*,std::allocator<Aws::S3::Model::AnalyticsConfiguration>>
                     (param_1,param_2,param_3,param_4);
  return pAVar1;
}
