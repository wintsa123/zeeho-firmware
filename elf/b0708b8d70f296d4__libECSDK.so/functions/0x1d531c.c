// 功能：实现 EVP_PKEY_CTX_free：清理、释放相关资源或注销对象；调用 EVP_PKEY_free、ENGINE_finish、CRYPTO_free，根据条件分支处理。
// 名称：EVP_PKEY_CTX_free
// 地址：0x1d531c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EVP_PKEY_CTX_free(EVP_PKEY_CTX *ctx)

{
  code *pcVar1;

  if (ctx == (EVP_PKEY_CTX *)0x0) {
    return;
  }
  if ((*(int *)ctx != 0) && (pcVar1 = *(code **)(*(int *)ctx + 0x10), pcVar1 != (code *)0x0)) {
    (*pcVar1)();
  }
  if (*(EVP_PKEY **)(ctx + 8) != (EVP_PKEY *)0x0) {
    EVP_PKEY_free(*(EVP_PKEY **)(ctx + 8));
  }
  if (*(EVP_PKEY **)(ctx + 0xc) != (EVP_PKEY *)0x0) {
    EVP_PKEY_free(*(EVP_PKEY **)(ctx + 0xc));
  }
  if (*(ENGINE **)(ctx + 4) != (ENGINE *)0x0) {
    ENGINE_finish(*(ENGINE **)(ctx + 4));
  }
  CRYPTO_free(ctx);
  return;
}
