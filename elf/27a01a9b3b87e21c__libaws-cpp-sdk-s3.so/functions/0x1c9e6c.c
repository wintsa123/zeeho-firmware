// 功能：析构 DefaultAsyncS3ExpressIdentityProvider 对象。
// 名称：~DefaultAsyncS3ExpressIdentityProvider
// 地址：0x1c9e6c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::DefaultAsyncS3ExpressIdentityProvider::~DefaultAsyncS3ExpressIdentityProvider() */

DefaultAsyncS3ExpressIdentityProvider * __thiscall
Aws::S3::DefaultAsyncS3ExpressIdentityProvider::~DefaultAsyncS3ExpressIdentityProvider
          (DefaultAsyncS3ExpressIdentityProvider *this)

{
  ~DefaultAsyncS3ExpressIdentityProvider(this);
  operator_delete(this);
  return this;
}
