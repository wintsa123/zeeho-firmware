// 功能：实现 CRYPTO_strndup：处理相关业务逻辑；调用 OPENSSL_strnlen、CRYPTO_malloc、memcpy，根据条件分支处理，返回处理结果。
// 名称：CRYPTO_strndup
// 地址：0x12027c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void * CRYPTO_strndup(void *param_1,undefined4 param_2,char *param_3,int param_4)

{
  size_t __n;
  void *__dest;

  __dest = (void *)0x0;
  if (param_1 != (void *)0x0) {
    __n = OPENSSL_strnlen();
    __dest = CRYPTO_malloc(__n + 1,param_3,param_4);
    if (__dest != (void *)0x0) {
      memcpy(__dest,param_1,__n);
      *(undefined1 *)((int)__dest + __n) = 0;
    }
  }
  return __dest;
}
