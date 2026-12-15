// 功能：析构 Bucket 对象。
// 名称：~Bucket
// 地址：0x2b4d72
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Bucket::~Bucket() */

Bucket * __thiscall Aws::S3::Model::Bucket::~Bucket(Bucket *this)

{
  std::__cxx11::string::~string((string *)this);
  return this;
}
