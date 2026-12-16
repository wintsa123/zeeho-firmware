// 功能：析构 Sha256HMACOpenSSLImpl 对象。
// 名称：~Sha256HMACOpenSSLImpl
// 地址：0x3e2920
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::Sha256HMACOpenSSLImpl::~Sha256HMACOpenSSLImpl() */

Sha256HMACOpenSSLImpl * __thiscall
Aws::Utils::Crypto::Sha256HMACOpenSSLImpl::~Sha256HMACOpenSSLImpl(Sha256HMACOpenSSLImpl *this)

{
  ~Sha256HMACOpenSSLImpl(this);
  operator_delete(this);
  return this;
}
