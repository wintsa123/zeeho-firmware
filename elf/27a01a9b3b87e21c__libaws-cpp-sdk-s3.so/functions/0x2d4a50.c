// 功能：实现 _Destroy<Aws::S3::Model::TopicConfiguration*,Aws::S3::Model::TopicConfiguration>：清理、释放相关资源或注销对象；调用 _Destroy<Aws::S3::Model::TopicConfiguration*>。
// 名称：_Destroy<Aws::S3::Model::TopicConfiguration*,Aws::S3::Model::TopicConfiguration>
// 地址：0x2d4a50
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::S3::Model::TopicConfiguration*,
   Aws::S3::Model::TopicConfiguration>(Aws::S3::Model::TopicConfiguration*,
   Aws::S3::Model::TopicConfiguration*, std::allocator<Aws::S3::Model::TopicConfiguration>&) */

void std::_Destroy<Aws::S3::Model::TopicConfiguration*,Aws::S3::Model::TopicConfiguration>
               (TopicConfiguration *param_1,TopicConfiguration *param_2,allocator *param_3)

{
  _Destroy<Aws::S3::Model::TopicConfiguration*>(param_1,param_2);
  return;
}
