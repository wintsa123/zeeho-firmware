// 功能：析构 HMAC 对象。
// 名称：~HMAC
// 地址：0x353dec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::HMAC::~HMAC() */

HMAC * __thiscall Aws::Utils::Crypto::HMAC::~HMAC(HMAC *this)

{
  ~HMAC(this);
  operator_delete(this);
  return this;
}
