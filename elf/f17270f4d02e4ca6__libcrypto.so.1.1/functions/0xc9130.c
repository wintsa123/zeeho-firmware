// 功能：实现 EC_KEY_priv2buf：处理相关业务逻辑；调用 EC_KEY_priv2oct、CRYPTO_malloc、ERR_put_error、CRYPTO_free，使用字符串 "crypto/ec/ec_key.c"，根据条件分支处理，读写参数对象字段。
// 名称：EC_KEY_priv2buf
// 地址：0xc9130
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EC_KEY_priv2buf(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  void *ptr;

  iVar1 = EC_KEY_priv2oct(param_1,0);
  if (iVar1 != 0) {
    ptr = CRYPTO_malloc(iVar1,"crypto/ec/ec_key.c",599);
    if (ptr == (void *)0x0) {
      ERR_put_error(0x10,0x117,0x41,"crypto/ec/ec_key.c",600);
    }
    else {
      iVar1 = EC_KEY_priv2oct(param_1,ptr,iVar1);
      if (iVar1 != 0) {
        *param_2 = ptr;
        return iVar1;
      }
      CRYPTO_free(ptr);
    }
  }
  return 0;
}
