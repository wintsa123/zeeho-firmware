// 功能：析构 S3BuiltInParameters 对象。
// 名称：~S3BuiltInParameters
// 地址：0x2b053c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Endpoint::S3BuiltInParameters::~S3BuiltInParameters() */

S3BuiltInParameters * __thiscall
Aws::S3::Endpoint::S3BuiltInParameters::~S3BuiltInParameters(S3BuiltInParameters *this)

{
  *(undefined ***)this = &PTR__S3BuiltInParameters_00344b10;
  Aws::Endpoint::BuiltInParameters::~BuiltInParameters((BuiltInParameters *)this);
  return this;
}
