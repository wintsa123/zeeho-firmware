// 功能：析构 Sha1OpenSSLImpl 对象。
// 名称：~Sha1OpenSSLImpl
// 地址：0x38cc64
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::Sha1OpenSSLImpl::~Sha1OpenSSLImpl() */

Sha1OpenSSLImpl * __thiscall
Aws::Utils::Crypto::Sha1OpenSSLImpl::~Sha1OpenSSLImpl(Sha1OpenSSLImpl *this)

{
  ~Sha1OpenSSLImpl(this);
  operator_delete(this);
  return this;
}
