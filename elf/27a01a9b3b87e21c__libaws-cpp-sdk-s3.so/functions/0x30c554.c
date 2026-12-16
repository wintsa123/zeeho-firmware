// 功能：析构 S3ClientConfiguration 对象。
// 名称：~S3ClientConfiguration
// 地址：0x30c554
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3ClientConfiguration::~S3ClientConfiguration() */

S3ClientConfiguration * __thiscall
Aws::S3::S3ClientConfiguration::~S3ClientConfiguration(S3ClientConfiguration *this)

{
  ~S3ClientConfiguration(this);
  operator_delete(this);
  return this;
}
