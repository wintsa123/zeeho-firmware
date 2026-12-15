// 功能：析构 Sha256HMAC 对象。
// 名称：~Sha256HMAC
// 地址：0x353d00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::Sha256HMAC::~Sha256HMAC() */

Sha256HMAC * __thiscall Aws::Utils::Crypto::Sha256HMAC::~Sha256HMAC(Sha256HMAC *this)

{
  *(undefined ***)this = &PTR__Sha256HMAC_0065dbb0;
  std::shared_ptr<Aws::Utils::Crypto::HMAC>::~shared_ptr
            ((shared_ptr<Aws::Utils::Crypto::HMAC> *)(this + 4));
  HMAC::~HMAC((HMAC *)this);
  return this;
}
