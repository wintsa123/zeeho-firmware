// 功能：构造 OpensslCtxRAIIGuard 对象。
// 名称：OpensslCtxRAIIGuard
// 地址：0x3ad0e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::OpensslCtxRAIIGuard::OpensslCtxRAIIGuard() */

OpensslCtxRAIIGuard * __thiscall
Aws::Utils::Crypto::OpensslCtxRAIIGuard::OpensslCtxRAIIGuard(OpensslCtxRAIIGuard *this)

{
  undefined4 uVar1;

  uVar1 = EVP_MD_CTX_new();
  *(undefined4 *)this = uVar1;
  if (*(int *)this == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m_ctx != nullptr",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/crypto/openssl/CryptoImpl.cpp"
                  ,0xa5,"Aws::Utils::Crypto::OpensslCtxRAIIGuard::OpensslCtxRAIIGuard()");
  }
  return this;
}
