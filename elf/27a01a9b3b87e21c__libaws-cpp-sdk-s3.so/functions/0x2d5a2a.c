// 功能：实现 _Destroy<Aws::S3::Model::MetricsConfiguration*,Aws::S3::Model::MetricsConfiguration>：清理、释放相关资源或注销对象；调用 _Destroy<Aws::S3::Model::MetricsConfiguration*>。
// 名称：_Destroy<Aws::S3::Model::MetricsConfiguration*,Aws::S3::Model::MetricsConfiguration>
// 地址：0x2d5a2a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::S3::Model::MetricsConfiguration*,
   Aws::S3::Model::MetricsConfiguration>(Aws::S3::Model::MetricsConfiguration*,
   Aws::S3::Model::MetricsConfiguration*, std::allocator<Aws::S3::Model::MetricsConfiguration>&) */

void std::_Destroy<Aws::S3::Model::MetricsConfiguration*,Aws::S3::Model::MetricsConfiguration>
               (MetricsConfiguration *param_1,MetricsConfiguration *param_2,allocator *param_3)

{
  _Destroy<Aws::S3::Model::MetricsConfiguration*>(param_1,param_2);
  return;
}
