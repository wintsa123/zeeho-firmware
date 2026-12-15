// 功能：析构 Sha1OpenSSLImpl 对象。
// 名称：~Sha1OpenSSLImpl
// 地址：0x38cc20
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::Sha1OpenSSLImpl::~Sha1OpenSSLImpl() */

Sha1OpenSSLImpl * __thiscall
Aws::Utils::Crypto::Sha1OpenSSLImpl::~Sha1OpenSSLImpl(Sha1OpenSSLImpl *this)

{
  *(undefined ***)this = &PTR__Sha1OpenSSLImpl_0065e6c0;
  EVP_MD_CTX_free(*(undefined4 *)(this + 4));
  *(undefined4 *)(this + 4) = 0;
  Hash::~Hash((Hash *)this);
  return this;
}
