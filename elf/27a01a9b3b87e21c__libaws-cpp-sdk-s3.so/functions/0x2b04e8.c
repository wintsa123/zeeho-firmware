// 功能：析构 S3ClientContextParameters 对象。
// 名称：~S3ClientContextParameters
// 地址：0x2b04e8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Endpoint::S3ClientContextParameters::~S3ClientContextParameters() */

S3ClientContextParameters * __thiscall
Aws::S3::Endpoint::S3ClientContextParameters::~S3ClientContextParameters
          (S3ClientContextParameters *this)

{
  *(undefined ***)this = &PTR__S3ClientContextParameters_00345c14;
  Aws::Endpoint::ClientContextParameters::~ClientContextParameters((ClientContextParameters *)this);
  return this;
}
