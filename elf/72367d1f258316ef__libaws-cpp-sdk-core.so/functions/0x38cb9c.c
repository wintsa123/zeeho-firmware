// 功能：构造 Sha1OpenSSLImpl 对象。
// 名称：Sha1OpenSSLImpl
// 地址：0x38cb9c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::Sha1OpenSSLImpl::Sha1OpenSSLImpl() */

Sha1OpenSSLImpl * __thiscall
Aws::Utils::Crypto::Sha1OpenSSLImpl::Sha1OpenSSLImpl(Sha1OpenSSLImpl *this)

{
  undefined4 uVar1;
  EVP_MD *type;
  EVP_MD_CTX *ctx;

  Hash::Hash((Hash *)this);
  *(undefined ***)this = &PTR__Sha1OpenSSLImpl_0065e6c0;
  uVar1 = EVP_MD_CTX_new();
  *(undefined4 *)(this + 4) = uVar1;
  if (*(int *)(this + 4) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m_ctx != nullptr",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/crypto/openssl/CryptoImpl.cpp"
                  ,0x10b,"Aws::Utils::Crypto::Sha1OpenSSLImpl::Sha1OpenSSLImpl()");
  }
  EVP_MD_CTX_set_flags(*(EVP_MD_CTX **)(this + 4),8);
  ctx = *(EVP_MD_CTX **)(this + 4);
  type = EVP_sha1();
  EVP_DigestInit_ex(ctx,type,(ENGINE *)0x0);
  return this;
}
