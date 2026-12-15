// 功能：析构 S3ExpressSignerProvider 对象。
// 名称：~S3ExpressSignerProvider
// 地址：0x30c3dc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::S3ExpressSignerProvider::~S3ExpressSignerProvider() */

S3ExpressSignerProvider * __thiscall
Aws::Auth::S3ExpressSignerProvider::~S3ExpressSignerProvider(S3ExpressSignerProvider *this)

{
  ~S3ExpressSignerProvider(this);
  operator_delete(this);
  return this;
}
