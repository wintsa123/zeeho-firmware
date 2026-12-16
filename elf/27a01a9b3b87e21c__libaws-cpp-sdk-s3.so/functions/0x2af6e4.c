// 功能：返回表达式 this + 0x30 的值。
// 名称：getSessionToken[abi:cxx11]
// 地址：0x2af6e4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3ExpressIdentity::getSessionToken[abi:cxx11]() const */

S3ExpressIdentity * __thiscall
Aws::S3::S3ExpressIdentity::getSessionToken_abi_cxx11_(S3ExpressIdentity *this)

{
  return this + 0x30;
}
