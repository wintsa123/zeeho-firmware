// 功能：实现 EVP_CIPHER_CTX_cleanup：清理、释放相关资源或注销对象；调用 OPENSSL_cleanse、CRYPTO_free、ENGINE_finish、memset，操作全局量 LAB_001d2b8c，根据条件分支处理，返回处理结果。
// 名称：EVP_CIPHER_CTX_cleanup
// 地址：0x1d2b68
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_CIPHER_CTX_cleanup(EVP_CIPHER_CTX *a)

{
  int iVar1;
  _func_1233 *p_Var2;

  if (a->cipher != (EVP_CIPHER *)0x0) {
    p_Var2 = a->cipher->cleanup;
    if ((p_Var2 != (_func_1233 *)0x0) && (iVar1 = (*p_Var2)(a), iVar1 == 0)) {
      return 0;
    }
    if (a->cipher_data == (void *)0x0) goto LAB_001d2b8c;
    OPENSSL_cleanse(a->cipher_data,a->cipher->ctx_size);
  }
  if (a->cipher_data != (void *)0x0) {
    CRYPTO_free(a->cipher_data);
  }
LAB_001d2b8c:
  if (a->engine != (ENGINE *)0x0) {
    ENGINE_finish(a->engine);
  }
  memset(a,0,0x8c);
  return 1;
}
