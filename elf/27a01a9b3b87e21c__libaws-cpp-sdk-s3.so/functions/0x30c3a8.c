// 功能：析构 S3ExpressSignerProvider 对象。
// 名称：~S3ExpressSignerProvider
// 地址：0x30c3a8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::S3ExpressSignerProvider::~S3ExpressSignerProvider() */

S3ExpressSignerProvider * __thiscall
Aws::Auth::S3ExpressSignerProvider::~S3ExpressSignerProvider(S3ExpressSignerProvider *this)

{
  *(undefined ***)this = &PTR_GetSigner_00345aa4;
  DefaultAuthSignerProvider::~DefaultAuthSignerProvider((DefaultAuthSignerProvider *)this);
  return this;
}
