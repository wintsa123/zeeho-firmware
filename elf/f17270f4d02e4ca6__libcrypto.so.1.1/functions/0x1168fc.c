// 功能：实现 CRYPTO_zalloc：处理相关业务逻辑；调用 CRYPTO_malloc、memset，根据条件分支处理，返回处理结果。
// 名称：CRYPTO_zalloc
// 地址：0x1168fc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void * CRYPTO_zalloc(size_t param_1,char *param_2,int param_3)

{
  void *__s;

  __s = CRYPTO_malloc(param_1,param_2,param_3);
  if (__s != (void *)0x0) {
    memset(__s,0,param_1);
  }
  return __s;
}
