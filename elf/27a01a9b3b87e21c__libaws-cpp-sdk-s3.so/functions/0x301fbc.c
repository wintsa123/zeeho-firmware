// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<Aws::S3::Model::TopicConfiguration,Aws::S3::Model::TopicConfiguration>
// 地址：0x301fbc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<Aws::S3::Model::TopicConfiguration,
   Aws::S3::Model::TopicConfiguration>(Aws::S3::Model::TopicConfiguration*,
   Aws::S3::Model::TopicConfiguration&&) */

void std::_Construct<Aws::S3::Model::TopicConfiguration,Aws::S3::Model::TopicConfiguration>
               (TopicConfiguration *param_1,TopicConfiguration *param_2)

{
  TopicConfiguration *pTVar1;
  TopicConfiguration *this;

  pTVar1 = forward<Aws::S3::Model::TopicConfiguration>((type *)param_2);
  this = operator_new(0x60,param_1);
  Aws::S3::Model::TopicConfiguration::TopicConfiguration(this,pTVar1);
  return;
}
