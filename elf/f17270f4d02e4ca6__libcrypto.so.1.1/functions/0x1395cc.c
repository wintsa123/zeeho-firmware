// 功能：实现 RSA_meth_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_zalloc、CRYPTO_strdup、CRYPTO_free、ERR_put_error，使用字符串 "crypto/rsa/rsa_meth.c"，根据条件分支处理，返回处理结果。
// 名称：RSA_meth_new
// 地址：0x1395cc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 * RSA_meth_new(char *param_1,undefined4 param_2)

{
  undefined4 *ptr;
  char *pcVar1;

  ptr = (undefined4 *)CRYPTO_zalloc(0x3c,"crypto/rsa/rsa_meth.c",0x10);
  if (ptr != (undefined4 *)0x0) {
    ptr[9] = param_2;
    pcVar1 = CRYPTO_strdup(param_1,"crypto/rsa/rsa_meth.c",0x15);
    *ptr = pcVar1;
    if (pcVar1 != (char *)0x0) {
      return ptr;
    }
    CRYPTO_free(ptr);
  }
  ERR_put_error(4,0xa2,0x41,"crypto/rsa/rsa_meth.c",0x1c);
  return (undefined4 *)0x0;
}
