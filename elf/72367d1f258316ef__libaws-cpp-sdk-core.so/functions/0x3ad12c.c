// 功能：析构 OpensslCtxRAIIGuard 对象。
// 名称：~OpensslCtxRAIIGuard
// 地址：0x3ad12c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::OpensslCtxRAIIGuard::~OpensslCtxRAIIGuard() */

OpensslCtxRAIIGuard * __thiscall
Aws::Utils::Crypto::OpensslCtxRAIIGuard::~OpensslCtxRAIIGuard(OpensslCtxRAIIGuard *this)

{
  EVP_MD_CTX_free(*(undefined4 *)this);
  *(undefined4 *)this = 0;
  return this;
}
