// 功能：S3ExpressIdentity：读取 Expiration。
// 名称：getExpiration
// 地址：0x2af6fc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3ExpressIdentity::getExpiration() const */

S3ExpressIdentity * __thiscall Aws::S3::S3ExpressIdentity::getExpiration(S3ExpressIdentity *this)

{
  return this + 0x48;
}
