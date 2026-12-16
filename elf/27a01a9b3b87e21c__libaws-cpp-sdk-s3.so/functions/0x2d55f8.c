// 功能：实现 _Destroy<Aws::S3::Model::AnalyticsConfiguration*,Aws::S3::Model::AnalyticsConfiguration>：清理、释放相关资源或注销对象；调用 _Destroy<Aws::S3::Model::AnalyticsConfiguration*>。
// 名称：_Destroy<Aws::S3::Model::AnalyticsConfiguration*,Aws::S3::Model::AnalyticsConfiguration>
// 地址：0x2d55f8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::S3::Model::AnalyticsConfiguration*,
   Aws::S3::Model::AnalyticsConfiguration>(Aws::S3::Model::AnalyticsConfiguration*,
   Aws::S3::Model::AnalyticsConfiguration*, std::allocator<Aws::S3::Model::AnalyticsConfiguration>&)
    */

void std::_Destroy<Aws::S3::Model::AnalyticsConfiguration*,Aws::S3::Model::AnalyticsConfiguration>
               (AnalyticsConfiguration *param_1,AnalyticsConfiguration *param_2,allocator *param_3)

{
  _Destroy<Aws::S3::Model::AnalyticsConfiguration*>(param_1,param_2);
  return;
}
