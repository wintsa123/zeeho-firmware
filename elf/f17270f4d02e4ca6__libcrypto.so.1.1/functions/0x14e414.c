// 功能：实现 OPENSSL_sk_reserve：处理相关业务逻辑；调用 CRYPTO_zalloc、ERR_put_error、CRYPTO_realloc，使用字符串 "crypto/stack/stack.c"，根据条件分支处理，读写参数对象字段。
// 名称：OPENSSL_sk_reserve
// 地址：0x14e414
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 OPENSSL_sk_reserve(int *param_1,int param_2)

{
  void *pvVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (param_2 < 0) {
    return 1;
  }
  if (param_2 <= 0x3fffffff - *param_1) {
    param_2 = *param_1 + param_2;
    if (param_2 < 4) {
      param_2 = 4;
    }
    if ((void *)param_1[1] == (void *)0x0) {
      iVar2 = CRYPTO_zalloc(param_2 << 2,"crypto/stack/stack.c",0xb4);
      param_1[1] = iVar2;
      if (iVar2 == 0) {
        ERR_put_error(0xf,0x81,0x41,"crypto/stack/stack.c",0xb5);
        return 0;
      }
      param_1[3] = param_2;
      return 1;
    }
    if (param_2 == param_1[3]) {
      return 1;
    }
    pvVar1 = CRYPTO_realloc((void *)param_1[1],param_2 << 2,"crypto/stack/stack.c",0xc6);
    if (pvVar1 != (void *)0x0) {
      param_1[1] = (int)pvVar1;
      param_1[3] = param_2;
      return 1;
    }
  }
  return 0;
}
