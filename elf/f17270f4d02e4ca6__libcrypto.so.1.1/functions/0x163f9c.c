// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OBJ_dup、CRYPTO_zalloc、OPENSSL_sk_new_null、CRYPTO_free、ASN1_OBJECT_free，使用字符串 "crypto/x509v3/pcy_data.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00163f9c
// 地址：0x163f9c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 * FUN_00163f9c(undefined4 *param_1,ASN1_OBJECT *param_2,int param_3)

{
  ASN1_OBJECT *a;
  undefined4 *ptr;
  int iVar1;

  if ((param_1 == (undefined4 *)0x0 && param_2 == (ASN1_OBJECT *)0x0) ||
     ((a = (ASN1_OBJECT *)0x0, param_2 != (ASN1_OBJECT *)0x0 &&
      (a = OBJ_dup(param_2), a == (ASN1_OBJECT *)0x0)))) {
    return (undefined4 *)0x0;
  }
  ptr = (undefined4 *)CRYPTO_zalloc(0x10,"crypto/x509v3/pcy_data.c",0x34);
  iVar1 = 0x36;
  if (ptr != (undefined4 *)0x0) {
    iVar1 = OPENSSL_sk_new_null();
    ptr[3] = iVar1;
    if (iVar1 != 0) {
      if (param_3 != 0) {
        *ptr = 0x10;
      }
      if (a == (ASN1_OBJECT *)0x0) {
        ptr[1] = *param_1;
        *param_1 = 0;
      }
      else {
        ptr[1] = a;
        if (param_1 == (undefined4 *)0x0) {
          return ptr;
        }
      }
      ptr[2] = param_1[1];
      param_1[1] = 0;
      return ptr;
    }
    CRYPTO_free(ptr);
    ASN1_OBJECT_free(a);
    iVar1 = 0x3d;
  }
  ERR_put_error(0x22,0xab,0x41,"crypto/x509v3/pcy_data.c",iVar1);
  return (undefined4 *)0x0;
}
