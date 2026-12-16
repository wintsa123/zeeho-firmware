// 功能：析构 ServerSideEncryptionConfiguration 对象。
// 名称：~ServerSideEncryptionConfiguration
// 地址：0x2b3862
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ServerSideEncryptionConfiguration::~ServerSideEncryptionConfiguration() */

ServerSideEncryptionConfiguration * __thiscall
Aws::S3::Model::ServerSideEncryptionConfiguration::~ServerSideEncryptionConfiguration
          (ServerSideEncryptionConfiguration *this)

{
  std::
  vector<Aws::S3::Model::ServerSideEncryptionRule,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>
  ::~vector((vector<Aws::S3::Model::ServerSideEncryptionRule,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>
             *)this);
  return this;
}
