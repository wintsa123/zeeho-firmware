// 功能：析构 S3ExpressIdentityProvider 对象。
// 名称：~S3ExpressIdentityProvider
// 地址：0x2af904
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3ExpressIdentityProvider::~S3ExpressIdentityProvider() */

S3ExpressIdentityProvider * __thiscall
Aws::S3::S3ExpressIdentityProvider::~S3ExpressIdentityProvider(S3ExpressIdentityProvider *this)

{
  ~S3ExpressIdentityProvider(this);
  operator_delete(this);
  return this;
}
