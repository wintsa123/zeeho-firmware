// 功能：析构 S3Client 对象。
// 名称：~S3Client
// 地址：0x229752
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3Client::~S3Client() */

S3Client * __thiscall Aws::S3::S3Client::~S3Client(S3Client *this)

{
  ~S3Client(this);
  operator_delete(this);
  return this;
}
