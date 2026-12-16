// 功能：析构 HMACRAIIGuard 对象。
// 名称：~HMACRAIIGuard
// 地址：0x3ad1ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::HMACRAIIGuard::~HMACRAIIGuard() */

HMACRAIIGuard * __thiscall Aws::Utils::Crypto::HMACRAIIGuard::~HMACRAIIGuard(HMACRAIIGuard *this)

{
  HMAC_CTX_free(*(undefined4 *)this);
  *(undefined4 *)this = 0;
  return this;
}
