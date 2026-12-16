// 功能：构造 S3BuiltInParameters 对象。
// 名称：S3BuiltInParameters
// 地址：0x2bb334
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Endpoint::S3BuiltInParameters::S3BuiltInParameters() */

S3BuiltInParameters * __thiscall
Aws::S3::Endpoint::S3BuiltInParameters::S3BuiltInParameters(S3BuiltInParameters *this)

{
  Aws::Endpoint::BuiltInParameters::BuiltInParameters((BuiltInParameters *)this);
  *(undefined ***)this = &PTR__S3BuiltInParameters_00344b10;
  return this;
}
