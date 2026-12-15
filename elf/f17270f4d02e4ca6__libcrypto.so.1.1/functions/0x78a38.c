// 功能：实现 BIO_ADDRINFO_free：清理、释放相关资源或注销对象；调用 freeaddrinfo、CRYPTO_free，根据条件分支处理，包含循环遍历。
// 名称：BIO_ADDRINFO_free
// 地址：0x78a38
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void BIO_ADDRINFO_free(addrinfo *param_1)

{
  addrinfo *paVar1;

  if (param_1 == (addrinfo *)0x0) {
    return;
  }
  if (param_1->ai_family != 1) {
    freeaddrinfo(param_1);
    return;
  }
  do {
    paVar1 = param_1->ai_next;
    CRYPTO_free(param_1->ai_addr);
    CRYPTO_free(param_1);
    param_1 = paVar1;
  } while (paVar1 != (addrinfo *)0x0);
  return;
}
