// 功能：析构 HMACFactory 对象。
// 名称：~HMACFactory
// 地址：0x35547c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::HMACFactory::~HMACFactory() */

HMACFactory * __thiscall Aws::Utils::Crypto::HMACFactory::~HMACFactory(HMACFactory *this)

{
  ~HMACFactory(this);
  operator_delete(this);
  return this;
}
