// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::S3::Model::AnalyticsConfiguration>
// 地址：0x1c2920
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AnalyticsConfiguration * std::forward<Aws::S3::Model::AnalyticsConfiguration>(type *param_1)

{
  AnalyticsConfiguration *pAVar1;

  pAVar1 = forward<Aws::S3::Model::AnalyticsConfiguration>(param_1);
  return pAVar1;
}
