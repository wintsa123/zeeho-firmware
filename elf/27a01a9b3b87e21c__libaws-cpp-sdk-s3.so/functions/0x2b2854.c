// 功能：析构 Grant 对象。
// 名称：~Grant
// 地址：0x2b2854
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Grant::~Grant() */

Grant * __thiscall Aws::S3::Model::Grant::~Grant(Grant *this)

{
  Grantee::~Grantee((Grantee *)this);
  return this;
}
